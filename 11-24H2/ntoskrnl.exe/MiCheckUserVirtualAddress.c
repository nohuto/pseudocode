/*
 * XREFs of MiCheckUserVirtualAddress
 * Callers:
 *     MiActOnPte
 *     MiResolveDemandZeroFault
 * Callees:
 *     MiGetProtoPteAddress
 *     MiIsVadLargePrivate
 *     MiLocateLockedVadEvent
 *     MiLockVadCore
 *     MiUnlockVadCore
 *     MiVadExtentCommitted
 */

__int64 __fastcall MiCheckUserVirtualAddress(unsigned __int64 a1, __int64 a2, __int64 a3, int *a4)
{
  unsigned __int64 v7; // rax
  int v8; // eax
  char v9; // al
  int v10; // ecx
  int v11; // r10d
  __int64 v12; // r11
  __int64 result; // rax
  BOOL v14; // esi
  unsigned __int64 LockedVadEvent; // rax
  int v16; // eax
  unsigned int v17; // r10d
  int v18; // r10d
  __int64 v19[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
  {
    v7 = a1 & 0xFFFFFFFFFFFFF000uLL;
    if ( (a1 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
    {
      result = qword_140E2DBE8;
LABEL_32:
      *a4 = 1;
      return result;
    }
    if ( v7 == qword_140E2DBF8 && v7 )
    {
      result = qword_140E2DBF0;
      goto LABEL_32;
    }
  }
  v8 = *(_DWORD *)(a2 + 48);
  if ( (v8 & 4) != 0 )
  {
    goto LABEL_30;
  }
  if ( (v8 & 0x70) == 0x20 && (*(_DWORD *)(a2 + 64) & 0x10) != 0 )
  {
    v14 = 0;
    MiLockVadCore(a2, 1);
    LockedVadEvent = MiLocateLockedVadEvent(a2, 32);
    if ( LockedVadEvent )
    {
      v14 = *(_QWORD *)(LockedVadEvent + 8) != (_QWORD)KeGetCurrentThread();
    }
    MiUnlockVadCore(a2, 0x11u);
    if ( v14 )
    {
      goto LABEL_30;
    }
  }
  if ( (*(_DWORD *)(a2 + 48) & 0x200000) != 0 )
  {
    v16 = *(_DWORD *)(a2 + 48) & 0x70;
    if ( v16 == 16 || v16 == 48 || MiIsVadLargePrivate(a2) || (v17 = *(_DWORD *)(a2 + 48), (v17 & 0x2000000) == 0) )
    {
      v18 = 24;
    }
    else
    {
      v18 = (v17 >> 7) & 0x1F;
    }
    *a4 = v18;
    return 0LL;
  }
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 && (*(_BYTE *)(a2 + 48) & 0x70) != 0x50 )
  {
LABEL_30:
    *a4 = 24;
    return 0LL;
  }
  if ( MiGetProtoPteAddress(a2, a1 >> 12, 12, v19) )
  {
    v9 = *(_DWORD *)(a2 + 48) & 0x70;
    v10 = (*(_DWORD *)(a2 + 48) >> 7) & 0x1F;
    *a4 = v10;
    if ( v9 == 32 && v10 == 7 )
    {
      *a4 = 256;
    }
  }
  else
  {
    *a4 = 24;
  }
  if ( !MiVadExtentCommitted(a2, a1) )
  {
    *a4 = v11;
  }
  return v12;
}
