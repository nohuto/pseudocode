/*
 * XREFs of IppFindInterfaceInCompartmentByLuid @ 0x140132724
 * Callers:
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 */

_QWORD *__fastcall IppFindInterfaceInCompartmentByLuid(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *v5; // r9
  _QWORD *i; // r8
  _QWORD *v7; // rbx
  KIRQL v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 152;
  v9 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 152), &v9);
  v5 = (_QWORD *)(a1 + 168);
  for ( i = *(_QWORD **)(a1 + 168); ; i = (_QWORD *)*i )
  {
    if ( i == v5 )
    {
      v7 = 0LL;
      goto LABEL_8;
    }
    v7 = i - 22;
    if ( *a2 == *(i - 20) )
      break;
  }
  if ( _InterlockedIncrement64(v7 + 19) <= 1 )
    __fastfail(0xEu);
LABEL_8:
  RtlReleaseReadLock(v2, v9);
  return v7;
}
