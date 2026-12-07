/*
 * XREFs of MiRelocateImageAgain
 * Callers:
 *     MiValidateExistingImage
 * Callees:
 *     MI_LOCK_RELOCATIONS_EXCLUSIVE
 *     MI_UNLOCK_RELOCATIONS_EXCLUSIVE
 *     MiGetControlAreaLoadConfig
 *     MiImageUnused
 *     MiReleasePtes
 *     MiReservePtes
 *     MiReturnImageBase
 *     MiSelectImageBase
 *     MiSwitchBaseAddress
 *     MiUpdateImageSystemWideBitmaps
 *     PsGetSessionIdEx
 *     SeSetImageBaseAddress
 */

__int64 __fastcall MiRelocateImageAgain(__int64 a1, int a2, int a3)
{
  __int64 v3; // rbp
  unsigned __int64 v5; // rbp
  __int64 v8; // r15
  __int64 v10; // r13
  __int64 v11; // rdx
  ULONG_PTR v12; // r14
  int updated; // edi
  unsigned __int64 ControlAreaLoadConfig; // rax
  __int64 v15; // rsi
  unsigned int SessionId; // eax
  struct _KTHREAD *CurrentThread; // [rsp+30h] [rbp-58h]
  __int64 v18; // [rsp+38h] [rbp-50h] BYREF
  __int128 v19; // [rsp+40h] [rbp-48h]
  unsigned __int64 v20; // [rsp+90h] [rbp+8h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 96);
  v20 = 0LL;
  v5 = v3 & 0xFFFFFFFFFFFFFFF8uLL;
  v8 = *(_QWORD *)(v5 + 32);
  if ( !v8 )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)a1;
  v11 = *(_QWORD *)(v5 + 32);
  v18 = -1LL;
  v12 = 0LL;
  CurrentThread = KeGetCurrentThread();
  updated = 0;
  v19 = 0LL;
  MI_LOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, v11);
  if ( (*(_DWORD *)(a1 + 92) & 0x400000) == 0 )
  {
    v21 = *(_QWORD *)(v10 + 32);
    v12 = MiReservePtes(&qword_140E376E8, 1LL);
    if ( !v12 )
    {
      *(_DWORD *)(a1 + 92) |= 0x400000u;
      goto LABEL_9;
    }
    updated = MiSelectImageBase(v10, v8, a2, a3 != 0 ? 2 : 0, (__int64 *)&v20);
    if ( updated >= 0 )
    {
      *(_DWORD *)(a1 + 92) |= 0x400000u;
      ControlAreaLoadConfig = MiGetControlAreaLoadConfig(a1);
      v15 = v20;
      updated = MiUpdateImageSystemWideBitmaps(a1, v20, ControlAreaLoadConfig);
      if ( updated >= 0 )
      {
        if ( v15 == v21 )
        {
LABEL_8:
          updated = 0;
          goto LABEL_9;
        }
        if ( (MiFlags & 0x2000) == 0
          || (*(_DWORD *)(a1 + 92) & 0xC0000) == 0
          || (v15 = v20, updated = SeSetImageBaseAddress(*(_QWORD *)(v5 + 40) & 0xFFFFFFFFFFFFFFF8uLL, v20),
                         updated >= 0) )
        {
          if ( a2 )
          {
            SessionId = -1;
          }
          else
          {
            SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
            v15 = v20;
          }
          MiSwitchBaseAddress((_QWORD *)a1, v15, v12, SessionId);
          goto LABEL_8;
        }
      }
      MiImageUnused(a1, 0, (__int64)&v18);
    }
  }
LABEL_9:
  MI_UNLOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, v8);
  if ( v12 )
  {
    MiReleasePtes((__int64)&qword_140E376E8, v12, 1u);
  }
  MiReturnImageBase((__int64)&v18);
  return (unsigned int)updated;
}
