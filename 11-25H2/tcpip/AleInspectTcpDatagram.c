/*
 * XREFs of AleInspectTcpDatagram @ 0x140059678
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140057260 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x140058520 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x140053290 (TlShimGetRemoteScopeIdForSend.c)
 *     TlShimCachedActionToInetAction @ 0x14006BB90 (TlShimCachedActionToInetAction.c)
 *     WfpAleReauthorizeConnection @ 0x140074F90 (WfpAleReauthorizeConnection.c)
 *     AleEdgeIFsCacheAction @ 0x14011BE74 (AleEdgeIFsCacheAction.c)
 *     AleEdgeIFsFlushCache @ 0x140129074 (AleEdgeIFsFlushCache.c)
 *     AleRequestTcpConnectionAbort @ 0x14016032C (AleRequestTcpConnectionAbort.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall AleInspectTcpDatagram(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        __int64 *a5,
        _QWORD *a6,
        int a7,
        unsigned int a8,
        char a9,
        char a10,
        int a11,
        int a12)
{
  _QWORD *v12; // r12
  unsigned int v13; // esi
  __int64 v14; // rbx
  char v15; // r15
  int v16; // edx
  __int64 *v17; // r9
  __int64 v18; // r10
  __int64 v19; // rax
  int v20; // eax
  char v22; // r14
  __int64 v23; // rax
  int v24; // r8d
  __int64 *v25; // rax
  __int64 v27; // r9

  v12 = a6;
  v13 = 0;
  v14 = a1;
  v15 = 1;
  if ( a12 )
  {
    LOBYTE(a1) = a10;
    v13 = TlShimCachedActionToInetAction(a1);
  }
  else
  {
    if ( (a9 & 1) != 0 )
      AleEdgeIFsFlushCache(a1, a8);
    WfpAleQueryOrInsertEndpointHandle(v14);
    if ( a6 )
      TlShimGetRemoteScopeIdForSend(a2, (__int64)a6);
    v16 = a2;
  }
  if ( a5 )
  {
    v17 = a5 + 4;
    v18 = a5[3];
  }
  else
  {
    v17 = a6;
    v18 = a6[1];
  }
  v19 = *v17;
  LOBYTE(v17) = a12;
  v20 = WfpAleReauthorizeConnection(v14, v16, v14, (_DWORD)v17, v19, a3, 6, v18, a4);
  if ( !a12 )
  {
    if ( (a9 & 1) != 0 )
      *(_DWORD *)(v14 + 408) = a8;
    v13 = v20 >= 0;
    if ( gCachePerInterfaceProfileCrossing )
      v22 = a9 & 8;
    else
      v22 = (a9 & 0xE) == 8;
    if ( !gCachePerInterfaceProfileCrossing && v22 )
      goto LABEL_35;
    if ( a5 )
    {
      v23 = a5[7];
      v24 = 1;
    }
    else
    {
      v23 = a6[4];
      v24 = 0;
    }
    if ( v13 != 1 )
      v15 = (v13 != 0) + 2;
    AleEdgeIFsCacheAction(v14, *(_QWORD *)(v23 + 16), v24, ((*(_DWORD *)(v14 + 48) >> 20) & 1) == 0, v15, a8, a11);
    if ( v22 )
    {
LABEL_35:
      if ( !v13
        && (*(_DWORD *)(v14 + 48) & 0x800) == 0
        && (*(_DWORD *)(v14 + 48) & 0x20) != 0
        && (*(_DWORD *)(v14 + 48) & 0x8000) == 0 )
      {
        v25 = a5 + 7;
        if ( a5 ? *v25 : a6[4] )
        {
          if ( !a5 )
            v25 = a6 + 4;
          if ( *(_DWORD *)(*v25 + 40) )
          {
            _InterlockedOr((volatile signed __int32 *)(v14 + 48), 0x800u);
            if ( a5 )
            {
              v27 = a5[3];
              v12 = a5 + 4;
            }
            else
            {
              v27 = a6[1];
            }
            AleRequestTcpConnectionAbort(a2, *v12, a3, v27, *(_DWORD *)(v14 + 44), a4);
          }
        }
      }
    }
  }
  return v13;
}
