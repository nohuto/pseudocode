/*
 * XREFs of HalpBuddyAllocatorBltFindAndPop
 * Callers:
 *     HalpBuddyAllocatorAllocateLogicalAddress
 * Callees:
 *     HalpBuddyAllocatorBltRemoveInternal
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

_QWORD *__fastcall HalpBuddyAllocatorBltFindAndPop(unsigned __int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v9; // rsi
  __int64 v10; // rdi
  KIRQL v11; // r9
  _QWORD **v12; // rdx
  _QWORD *i; // rbx
  unsigned __int64 v14; // r8

  v4 = a2[5];
  if ( v4 == -1 )
  {
    LODWORD(v9) = 63;
  }
  else
  {
    _BitScanForward64((unsigned __int64 *)&v9, v4 + 1);
  }
  _BitScanForward64((unsigned __int64 *)&v10, a1);
  v11 = KeAcquireSpinLockRaiseToDpc(a2 + 13);
LABEL_4:
  if ( (unsigned int)v10 > (unsigned int)v9 )
  {
    i = 0LL;
  }
  else
  {
    v12 = (_QWORD **)(a2[12] + 16LL * (unsigned int)(v10 - 12));
    for ( i = *v12; ; i = (_QWORD *)*i )
    {
      if ( i == v12 )
      {
        LODWORD(v10) = v10 + 1;
        goto LABEL_4;
      }
      v14 = i[6];
      if ( v14 + i[7] - 1LL >= a1 + a3 - 1 && v14 <= a4 - a1 + 1 )
      {
        break;
      }
    }
    HalpBuddyAllocatorBltRemoveInternal(i);
  }
  KeReleaseSpinLock(a2 + 13, v11);
  return i;
}
