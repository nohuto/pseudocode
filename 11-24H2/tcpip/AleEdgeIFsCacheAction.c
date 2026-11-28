/*
 * XREFs of AleEdgeIFsCacheAction @ 0x14011BBD4
 * Callers:
 *     AleInspectTcpDatagram @ 0x1400595F8 (AleInspectTcpDatagram.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14006A780 (TlShimOptionalReauthorizeConnection.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     AlepEdgeIFCacheAction @ 0x14011BCC8 (AlepEdgeIFCacheAction.c)
 */

char __fastcall AleEdgeIFsCacheAction(__int64 a1, __int64 a2, int a3, int a4, char a5, int a6, int a7)
{
  char v7; // di
  __int64 v8; // rbx
  char result; // al
  bool v10; // zf
  int v15; // r8d
  int v16; // r9d
  _OWORD *v17; // rcx
  _QWORD *i; // rax
  int v20; // r8d
  int v21; // r9d
  _QWORD *v22; // rcx
  _QWORD *v23; // rcx
  int v24; // [rsp+20h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE v25; // [rsp+30h] [rbp-48h] BYREF
  _OWORD *v26; // [rsp+80h] [rbp+8h] BYREF

  v7 = 0;
  v8 = a1 + 304;
  result = 0;
  v26 = 0LL;
  v10 = (*(_BYTE *)(a1 + 328) & 1) == 0;
  memset(&v25, 0, sizeof(v25));
  if ( !v10 )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v25, (__int64)"AleEdgeIFsCacheAction");
    if ( *(_DWORD *)(v8 + 32) != a6 )
    {
LABEL_7:
      AleReleaseEndpointLock(a1, &v25);
      return v7;
    }
    if ( *(_QWORD *)v8 )
    {
      if ( *(_QWORD *)v8 == a2 )
      {
        v17 = (_OWORD *)v8;
      }
      else
      {
        for ( i = *(_QWORD **)(v8 + 8); i; i = (_QWORD *)*i )
        {
          v17 = i - 1;
          if ( *(i - 1) == a2 )
            goto LABEL_11;
        }
        v17 = 0LL;
      }
LABEL_11:
      v26 = v17;
      if ( !v17 )
      {
        if ( WfpAllocateFromPerProcessorLookasideList((__int64)gEdgeIFPPLookasideList, &v26) )
          goto LABEL_7;
        v22 = v26;
        if ( !v26 )
          goto LABEL_7;
        LOBYTE(v20) = a5;
        *v26 = 0LL;
        v22[2] = 0LL;
        LOBYTE(v21) = a3 == a4;
        v24 = a7;
        *v22 = a2;
        AlepEdgeIFCacheAction((_DWORD)v22, a3, v20, v21, v24);
        *++v23 = *(_QWORD *)(v8 + 8);
        *(_QWORD *)(v8 + 8) = v23;
        goto LABEL_6;
      }
    }
    else
    {
      *(_QWORD *)v8 = a2;
      LODWORD(v17) = v8;
    }
    LOBYTE(v16) = a3 == a4;
    LOBYTE(v15) = a5;
    AlepEdgeIFCacheAction((_DWORD)v17, a3, v15, v16, a7);
LABEL_6:
    v7 = 1;
    goto LABEL_7;
  }
  return result;
}
