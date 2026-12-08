/*
 * XREFs of ?hSetupFast@ENTRYOBJ@@SAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EGI@Z
 * Callers:
 *     HmgAllocFast
 * Callees:
 *     ?GetEntrySkipInUseValidation@GdiHandleManager@@QEAAPEAU_ENTRY@@I@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?SetEntryObject@GdiHandleManager@@QEAAXIPEAVOBJECT@@@Z
 *     _guard_dispatch_icall
 *     UMPDGetThreadClientPID
 */

struct HOBJ__ *__fastcall ENTRYOBJ::hSetupFast(
        GdiHandleManager **a1,
        struct OBJECT *a2,
        char a3,
        unsigned __int16 a4,
        unsigned int a5)
{
  unsigned int v6; // r15d
  struct _ENTRY *EntrySkipInUseValidation; // rbx
  __int64 v9; // rcx
  struct _GRETHREAD *CurrentThread; // r14
  __int64 v11; // rbp
  unsigned __int64 v12; // rsi
  __int64 (__fastcall *v13)(struct _GRETHREAD *); // rax
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int16 v16; // ax
  struct HOBJ__ *v17; // rbx
  signed __int32 v19[8]; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int16 v21; // [rsp+80h] [rbp+18h]

  LOBYTE(v21) = a3;
  v6 = a4;
  EntrySkipInUseValidation = GdiHandleManager::GetEntrySkipInUseValidation(a1[709], a5);
  CurrentThread = GreGetCurrentThread();
  if ( !CurrentThread || (v6 & 0x10) != 0 )
  {
    v11 = 0LL;
  }
  else
  {
    v11 = *((_QWORD *)CurrentThread + 8);
  }
  *((_BYTE *)EntrySkipInUseValidation + 14) = a3;
  *((_BYTE *)EntrySkipInUseValidation + 15) = 0;
  *((_QWORD *)EntrySkipInUseValidation + 2) = 0LL;
  if ( (v6 & 8) != 0 )
  {
    LODWORD(v12) = 0;
  }
  else if ( v11 )
  {
    v12 = (unsigned __int64)UMPDGetThreadClientPID((__int64)CurrentThread) & 0xFFFFFFFE;
  }
  else
  {
    v12 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
  }
  if ( (v6 & 1) != 0 )
  {
    if ( v11 )
    {
      v13 = *(__int64 (__fastcall **)(struct _GRETHREAD *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9) + 24) + 1568LL);
      if ( v13 )
      {
        v14 = v13(CurrentThread);
      }
      else
      {
        v14 = 0LL;
      }
      *((_QWORD *)a2 + 2) = v14;
    }
    else
    {
      *((_QWORD *)a2 + 2) = KeGetCurrentThread();
    }
  }
  *((_WORD *)a2 + 6) = v6 & 1;
  *((_DWORD *)a2 + 2) = (v6 >> 1) & 1;
  if ( CurrentThread )
  {
    v15 = *((_QWORD *)CurrentThread + 42);
    if ( v15 )
    {
      if ( *(_BYTE *)(v15 + 80) )
      {
        if ( (v6 & 1) != 0 )
        {
          *((_WORD *)a2 + 7) |= 0x20u;
        }
        else
        {
          GrepCaptureLiveMemoryDump(0x190u, 52LL, 3LL, (__int64)a2, 0LL, 0);
        }
      }
    }
  }
  HIBYTE(v21) = BYTE2(a5);
  v16 = v21;
  *((_WORD *)EntrySkipInUseValidation + 6) = v21;
  *((_QWORD *)EntrySkipInUseValidation + 2) = 0LL;
  *((_DWORD *)EntrySkipInUseValidation + 2) = v12;
  if ( (v6 & 0x40) != 0 )
  {
    v16 = v21 | 0x80;
    *((_WORD *)EntrySkipInUseValidation + 6) = v21 | 0x80;
  }
  if ( (v6 & 0x80) != 0 )
  {
    *((_BYTE *)EntrySkipInUseValidation + 15) |= 1u;
  }
  *((_BYTE *)EntrySkipInUseValidation + 7) = -1;
  *(_DWORD *)EntrySkipInUseValidation = a5;
  v17 = (struct HOBJ__ *)((unsigned __int16)a5 | (unsigned __int64)(v16 << 16));
  *(_QWORD *)a2 = v17;
  _InterlockedOr(v19, 0);
  GdiHandleManager::SetEntryObject(a1[709], a5, a2);
  return v17;
}
