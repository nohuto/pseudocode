/*
 * XREFs of AleEdgeIFsCacheAction
 * Callers:
 *     AleInspectTcpDatagram
 *     TlShimOptionalReauthorizeConnection
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AlepEdgeIFCacheAction
 *     AleReleaseEndpointLock
 *     WfpAllocateFromPerProcessorLookasideList
 */

char __fastcall AleEdgeIFsCacheAction(__int64 a1, __int64 a2, int a3, int a4, char a5, int a6, unsigned int a7)
{
  char v7; // di
  __int64 v8; // rbx
  char result; // al
  bool v10; // zf
  char v15; // r15
  __int64 v16; // rcx
  _QWORD *i; // rax
  _QWORD *v18; // rcx
  char v19; // r8
  _QWORD *v20; // rcx
  unsigned int v21; // [rsp+20h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE v22; // [rsp+30h] [rbp-48h] BYREF
  _OWORD *v23; // [rsp+80h] [rbp+8h] BYREF

  v7 = 0;
  v8 = a1 + 304;
  result = 0;
  v23 = 0LL;
  v10 = (*(_BYTE *)(a1 + 328) & 1) == 0;
  memset(&v22, 0, sizeof(v22));
  if ( !v10 )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v22, (__int64)"AleEdgeIFsCacheAction");
    if ( *(_DWORD *)(v8 + 32) != a6 )
    {
LABEL_7:
      AleReleaseEndpointLock(a1, &v22);
      return v7;
    }
    v15 = a3 == a4;
    if ( *(_QWORD *)v8 )
    {
      if ( *(_QWORD *)v8 == a2 )
      {
        v16 = v8;
      }
      else
      {
        for ( i = *(_QWORD **)(v8 + 8); i; i = (_QWORD *)*i )
        {
          v16 = (__int64)(i - 1);
          if ( *(i - 1) == a2 )
          {
            goto LABEL_11;
          }
        }
        v16 = 0LL;
      }
LABEL_11:
      v23 = (_OWORD *)v16;
      if ( !v16 )
      {
        if ( WfpAllocateFromPerProcessorLookasideList((__int64)gEdgeIFPPLookasideList, &v23) )
        {
          goto LABEL_7;
        }
        v18 = v23;
        if ( !v23 )
        {
          goto LABEL_7;
        }
        v19 = a5;
        *v23 = 0LL;
        v18[2] = 0LL;
        v21 = a7;
        *v18 = a2;
        AlepEdgeIFCacheAction((__int64)v18, a3, v19, v15, v21);
        *++v20 = *(_QWORD *)(v8 + 8);
        *(_QWORD *)(v8 + 8) = v20;
        goto LABEL_6;
      }
    }
    else
    {
      *(_QWORD *)v8 = a2;
      v16 = v8;
    }
    AlepEdgeIFCacheAction(v16, a3, a5, v15, a7);
LABEL_6:
    v7 = 1;
    goto LABEL_7;
  }
  return result;
}
