/*
 * XREFs of IppGetNextProxyNeighborOnInterface @ 0x1401842DC
 * Callers:
 *     IpGetAllProxyNeighborParameters @ 0x140183E00 (IpGetAllProxyNeighborParameters.c)
 *     IppGetNextProxyNeighbor @ 0x140184224 (IppGetNextProxyNeighbor.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall IppGetNextProxyNeighborOnInterface(__int64 *a1, const void *a2, _QWORD *a3, _BYTE *a4)
{
  __int64 v4; // rax
  _QWORD *v5; // r13
  _QWORD *v9; // rbx
  size_t v10; // rbp
  _QWORD *v11; // rsi
  _QWORD *v12; // rcx
  KIRQL v14; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v15; // [rsp+70h] [rbp+18h]

  v15 = a3;
  v4 = *a1;
  v5 = a1 + 71;
  v14 = 0;
  v9 = 0LL;
  v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v4 + 40) + 16LL) + 6LL);
  RtlAcquireReadLock((volatile signed __int32 *)a1 + 94, &v14);
  v11 = (_QWORD *)*v5;
  if ( (_QWORD *)*v5 != v5 )
  {
    do
    {
      if ( (!a2 || memcmp(v11 + 3, a2, v10) > 0) && (!v9 || memcmp(v11 + 3, v9 + 3, v10) < 0) )
        v9 = v11;
      v11 = (_QWORD *)*v11;
    }
    while ( v11 != v5 );
    if ( v9 )
    {
      v12 = v15;
      *v15 = a1[2];
      memmove(v12 + 1, v9 + 3, v10);
      if ( a4 )
        *a4 = *((_BYTE *)v9 + 16);
    }
  }
  RtlReleaseReadLock((__int64)(a1 + 47), v14);
  return v9 == 0LL ? 0xC0000225 : 0;
}
