/*
 * XREFs of FlpGetNextInterface @ 0x1401000C4
 * Callers:
 *     FlpInterfaceRundown @ 0x1400FFE98 (FlpInterfaceRundown.c)
 *     FlpGetFirstInterface @ 0x140141B98 (FlpGetFirstInterface.c)
 *     FlpFindClientInterfaceInIfList @ 0x14019B48C (FlpFindClientInterfaceInIfList.c)
 *     FlEnumerateAllVirtualInterfaces @ 0x14019C520 (FlEnumerateAllVirtualInterfaces.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

volatile signed __int32 *__fastcall FlpGetNextInterface(volatile signed __int32 *a1, __int64 a2)
{
  _QWORD *v3; // r14
  volatile signed __int32 *v4; // rbx
  _QWORD *v5; // rdi
  KIRQL v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 Buf2; // [rsp+58h] [rbp+10h] BYREF

  Buf2 = a2;
  v7 = 0;
  v3 = a1 + 6;
  v4 = 0LL;
  RtlAcquireReadLock(a1, &v7);
  v5 = (_QWORD *)*v3;
  if ( (_QWORD *)*v3 != v3 )
  {
    do
    {
      if ( memcmp(v5 + 134, &Buf2, 8uLL) > 0 && (!v4 || memcmp((const void *)(v4 + 272), v5 + 134, 8uLL) > 0) )
        v4 = (volatile signed __int32 *)(v5 - 2);
      v5 = (_QWORD *)*v5;
    }
    while ( v5 != v3 );
    if ( v4 )
      _InterlockedIncrement(v4 + 12);
  }
  RtlReleaseReadLock((__int64)a1, v7);
  return v4;
}
