/*
 * XREFs of MiUnlockCodePage
 * Callers:
 *     MiHandleDriverNonPagedSections
 *     MiUnlockDriverCode
 *     MiUnlockDriverPages
 *     MiUnlockImageSection
 *     MmUnlockPreChargedPagedPool
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiGetLeafVa
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiVaToFlushVm
 */

__int64 __fastcall MiUnlockCodePage(unsigned __int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rdi
  unsigned __int64 LeafVa; // rax
  _KPROCESS *v8; // rsi
  unsigned __int8 v9; // r12
  unsigned __int64 *v10; // r15
  unsigned __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rbx
  unsigned int v14; // ebp
  unsigned __int64 *v15; // rax
  __int64 result; // rax
  unsigned __int64 v17; // rcx

  v5 = a1;
  v6 = 0LL;
  LeafVa = MiGetLeafVa(a1);
  v8 = (_KPROCESS *)MiVaToFlushVm(LeafVa);
  v9 = MiLockWorkingSetShared(v8);
  v10 = (unsigned __int64 *)(((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( v5 > a2 )
  {
    goto LABEL_15;
  }
  do
  {
    if ( v6 )
    {
      if ( (v5 & 0xFFF) != 0 )
      {
        goto LABEL_4;
      }
      MiUnlockPageTable((__int64)v8, v6);
      if ( v9 < 2u )
      {
        MiUnlockWorkingSetShared((__int64)v8, v9);
        MiLockWorkingSetShared(v8);
      }
    }
    v17 = (unsigned __int64)v10;
    if ( !a3 )
    {
      v17 = v5;
    }
    v6 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockNestedPageTable((__int64)v8, v6);
LABEL_4:
    if ( a3 )
    {
      v11 = *v10;
    }
    else
    {
      v11 = *(_QWORD *)v5;
    }
    v12 = (v11 >> 12) & 0xFFFFFFFFFFLL;
    if ( a3 )
    {
      v12 += (v5 >> 3) & 0x1FF;
    }
    v13 = 48 * v12 - 0x220000000000LL;
    v14 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v14 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v14);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v13 + 24) < 0 );
    }
    MiRemoveLockedPageChargeAndDecRef(v13);
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v5 += 8LL;
    v15 = v10 + 1;
    if ( (v5 & 0xFFF) != 0 )
    {
      v15 = v10;
    }
    v10 = v15;
  }
  while ( v5 <= a2 );
  if ( v6 )
  {
    MiUnlockPageTable((__int64)v8, v6);
  }
LABEL_15:
  LOBYTE(result) = MiUnlockWorkingSetShared((__int64)v8, v9);
  return result;
}
