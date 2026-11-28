/*
 * XREFs of TcpPortPropertyEnumerateObjects @ 0x14014AAF4
 * Callers:
 *     TcpEnumerateAllPortPropertyObjects @ 0x140148500 (TcpEnumerateAllPortPropertyObjects.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 */

__int64 __fastcall TcpPortPropertyEnumerateObjects(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  unsigned int v4; // ebx
  __int64 v8; // rdi
  unsigned int v9; // eax
  KIRQL v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a1;
  v4 = 0;
  *a1 = 0;
  v11 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&qword_14022D520, &v11);
  v8 = qword_14022D530;
  if ( (__int64 *)qword_14022D530 != &qword_14022D530 )
  {
    v9 = *a1;
    do
    {
      if ( a2 )
      {
        *(_DWORD *)(a2 + 4LL * v9) = *(_DWORD *)(v8 + 16);
        v9 = *a1;
      }
      if ( a3 )
        *(_DWORD *)(a3 + 4LL * v9) = *(_DWORD *)(v8 + 20);
      v9 = *a1 + 1;
      *a1 = v9;
      if ( v3 && v9 >= v3 )
        break;
      v8 = *(_QWORD *)v8;
    }
    while ( (__int64 *)v8 != &qword_14022D530 );
  }
  RtlReleaseReadLock((__int64)&qword_14022D520, v11);
  if ( v3 && (__int64 *)v8 != &qword_14022D530 )
    return 261;
  return v4;
}
