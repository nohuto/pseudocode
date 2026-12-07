/*
 * XREFs of MiStopHugePageAccessor
 * Callers:
 *     MiPageFreeToZero
 *     MiStopPageAccessor
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeBugCheckEx
 *     MiLocatePageCollisionByPfn
 *     MiLockHugeRangeColorHeadAtDpc
 */

_QWORD *__fastcall MiStopHugePageAccessor(__int64 *BugCheckParameter2, int a2)
{
  volatile signed __int32 *v2; // rbp
  __int64 v4; // rbx
  _QWORD *v5; // rcx
  _QWORD *i; // rdi
  _QWORD *v7; // rcx
  _QWORD **v8; // rax
  _QWORD *v9; // rcx

  v2 = 0LL;
  v4 = ((__int64)BugCheckParameter2 - qword_140E30140) >> 3;
  if ( !a2 && (*BugCheckParameter2 & 7uLL) - 1 <= 1 )
  {
    v2 = MiLockHugeRangeColorHeadAtDpc(BugCheckParameter2);
  }
  ExAcquireSpinLockSharedAtDpcLevel(&dword_140E2FFB0);
  v5 = (_QWORD *)qword_140E2FFB8;
  i = 0LL;
  while ( v5 )
  {
    i = v5;
    v5 = (_QWORD *)*v5;
  }
  if ( !i )
  {
LABEL_17:
    KeBugCheckEx(0x1Au, 0x1502uLL, (ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, v4 & 0x3FFFFF);
  }
  while ( !MiLocatePageCollisionByPfn((__int64)i, v4 & 0x3FFFFF) )
  {
    v8 = (_QWORD **)i[1];
    if ( v8 )
    {
      v9 = *v8;
      for ( i = (_QWORD *)i[1]; v9; v9 = (_QWORD *)*v9 )
      {
        i = v9;
      }
    }
    else
    {
      while ( 1 )
      {
        i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !i || (_QWORD *)*i == v7 )
        {
          break;
        }
        v7 = i;
      }
    }
    if ( !i )
    {
      goto LABEL_17;
    }
  }
  *BugCheckParameter2 &= ~0x800000000000000uLL;
  ExReleaseSpinLockSharedFromDpcLevel(&dword_140E2FFB0);
  if ( v2 )
  {
    _InterlockedAnd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFF7uLL);
  }
  return i;
}
