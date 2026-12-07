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
  char *v8; // rsi
  unsigned __int8 v9; // al
  unsigned __int64 v10; // rdx
  unsigned __int8 v11; // r12
  unsigned __int64 *v12; // r15
  unsigned __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rbx
  unsigned int v16; // ebp
  unsigned __int64 *v17; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx

  v5 = a1;
  v6 = 0LL;
  LeafVa = MiGetLeafVa(a1);
  v8 = MiVaToFlushVm(LeafVa);
  v9 = MiLockWorkingSetShared((__int64)v8);
  v10 = 0xFFFFF68000000000uLL;
  v11 = v9;
  v12 = (unsigned __int64 *)(((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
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
      if ( v11 < 2u )
      {
        LOBYTE(v20) = v11;
        MiUnlockWorkingSetShared(v8, v20);
        MiLockWorkingSetShared((__int64)v8);
      }
    }
    v19 = (unsigned __int64)v12;
    if ( !a3 )
    {
      v19 = v5;
    }
    v6 = ((v19 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockNestedPageTable((__int64)v8, v6);
LABEL_4:
    if ( a3 )
    {
      v13 = *v12;
    }
    else
    {
      v13 = *(_QWORD *)v5;
    }
    v14 = (v13 >> 12) & 0xFFFFFFFFFFLL;
    if ( a3 )
    {
      v14 += (v5 >> 3) & 0x1FF;
    }
    v15 = 48 * v14 - 0x220000000000LL;
    v16 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v16 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v16);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v15 + 24) < 0 );
    }
    MiRemoveLockedPageChargeAndDecRef(v15);
    _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v5 += 8LL;
    v10 = 0xFFFFF68000000000uLL;
    v17 = v12 + 1;
    if ( (v5 & 0xFFF) != 0 )
    {
      v17 = v12;
    }
    v12 = v17;
  }
  while ( v5 <= a2 );
  if ( v6 )
  {
    MiUnlockPageTable((__int64)v8, v6);
  }
LABEL_15:
  LOBYTE(v10) = v11;
  return MiUnlockWorkingSetShared(v8, v10);
}
