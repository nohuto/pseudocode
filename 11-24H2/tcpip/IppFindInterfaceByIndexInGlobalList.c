/*
 * XREFs of IppFindInterfaceByIndexInGlobalList @ 0x140177B6C
 * Callers:
 *     NlShimFillFwEdgeInfo @ 0x14005B920 (NlShimFillFwEdgeInfo.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 */

_QWORD *__fastcall IppFindInterfaceByIndexInGlobalList(__int64 a1, int a2)
{
  __int64 v2; // rsi
  _QWORD *v5; // rdi
  _QWORD **v6; // rbx
  _QWORD *i; // rcx
  KIRQL v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 19896;
  v5 = 0LL;
  v9 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 19896), &v9);
  v6 = (_QWORD **)(a1 + 19912);
  for ( i = *v6; i != v6; i = (_QWORD *)*i )
  {
    if ( a2 == *((_DWORD *)i - 38) )
    {
      v5 = i - 20;
      if ( _InterlockedIncrement64(i - 1) <= 1 )
        __fastfail(0xEu);
      break;
    }
  }
  RtlReleaseReadLock(v2, v9);
  return v5;
}
