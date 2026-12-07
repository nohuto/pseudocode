/*
 * XREFs of AleInspectTcpDatagram
 * Callers:
 *     InetInspectReceiveTcpDatagram
 *     IppInspectLocalDatagramsOut
 * Callees:
 *     __security_check_cookie
 *     AleEdgeIFsCacheAction
 *     AleEdgeIFsFlushCache
 *     AleRequestTcpConnectionAbort
 *     TlShimCachedActionToInetAction
 *     TlShimGetRemoteScopeIdForSend
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleReauthorizeConnection
 */

__int64 __fastcall AleInspectTcpDatagram(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        unsigned int a9,
        char a10,
        unsigned int a11,
        int a12)
{
  __int64 *v12; // r12
  unsigned int v13; // esi
  char v15; // r15
  __int16 v16; // dx
  _OWORD *v17; // rax
  __int64 *v18; // r9
  __int64 v19; // r11
  unsigned int *v20; // r10
  int v21; // r8d
  int v22; // eax
  char v24; // r14
  __int64 v25; // rax
  int v26; // r8d
  __int64 v27; // rax
  _DWORD *v29; // r9
  int v30; // [rsp+50h] [rbp-E8h]
  int v34; // [rsp+C0h] [rbp-78h]
  int v35; // [rsp+C4h] [rbp-74h]
  __int64 v36; // [rsp+C8h] [rbp-70h]
  __int64 v37; // [rsp+D0h] [rbp-68h]
  __int128 v38; // [rsp+D8h] [rbp-60h] BYREF
  __int128 v39; // [rsp+E8h] [rbp-50h]
  int v40; // [rsp+F8h] [rbp-40h]
  _OWORD v41[3]; // [rsp+100h] [rbp-38h] BYREF
  __int64 v42; // [rsp+130h] [rbp-8h]

  v12 = (__int64 *)a6;
  v13 = 0;
  v15 = 1;
  v40 = 0;
  v38 = 0LL;
  v42 = 0LL;
  v39 = 0LL;
  memset(v41, 0, sizeof(v41));
  if ( a12 )
  {
    LODWORD(v38) = 4097;
    v13 = TlShimCachedActionToInetAction(a10);
    v17 = 0LL;
  }
  else
  {
    if ( (a9 & 1) != 0 )
    {
      AleEdgeIFsFlushCache(a1, a8);
    }
    *(_QWORD *)&v41[0] = WfpAleQueryOrInsertEndpointHandle(a1);
    if ( a6 )
    {
      DWORD2(v41[0]) = TlShimGetRemoteScopeIdForSend(a2, a6);
    }
    v16 = a2;
    v17 = v41;
  }
  if ( a5 )
  {
    v18 = (__int64 *)(a5 + 32);
    v19 = *(_QWORD *)(a5 + 56);
    v20 = *(unsigned int **)(a5 + 24);
    v36 = *(_QWORD *)(a5 + 8);
    v35 = *(_DWORD *)(a5 + 64);
    v21 = *(_DWORD *)(a5 + 48) - a7;
    v34 = 1;
    v37 = 0LL;
  }
  else
  {
    v18 = (__int64 *)a6;
    v34 = 0;
    v19 = *(_QWORD *)(a6 + 32);
    v20 = *(unsigned int **)(a6 + 8);
    v36 = *(_QWORD *)(a6 + 48);
    v37 = *(_QWORD *)(a6 + 24);
    v35 = *(_DWORD *)(a6 + 40);
    v21 = 0;
  }
  v22 = WfpAleReauthorizeConnection(
          a1,
          v16,
          a1,
          a12,
          *v18,
          a3,
          6,
          v20,
          a4,
          v30,
          0LL,
          v21,
          a7,
          v19,
          v35,
          a9,
          v34,
          v37,
          v36,
          v17,
          0LL,
          (__int64)&v38);
  if ( !a12 )
  {
    if ( (a9 & 1) != 0 )
    {
      *(_DWORD *)(a1 + 408) = a8;
    }
    if ( v22 < 0 )
    {
      if ( (v40 & 0x20000000) != 0 && a5 )
      {
        v13 = 3;
      }
      else
      {
        v13 = 0;
      }
      if ( (BYTE12(v39) & 1) != 0 )
      {
        v13 = 2;
      }
    }
    else
    {
      v13 = 1;
    }
    if ( gCachePerInterfaceProfileCrossing )
    {
      v24 = a9 & 8;
    }
    else
    {
      v24 = (a9 & 0xE) == 8;
    }
    if ( v13 != 2 )
    {
      if ( !gCachePerInterfaceProfileCrossing && v24 )
      {
LABEL_25:
        if ( (!v13 || v13 == 3)
          && (*(_DWORD *)(a1 + 48) & 0x800) == 0
          && (*(_DWORD *)(a1 + 48) & 0x20) != 0
          && (*(_DWORD *)(a1 + 48) & 0x8000) == 0 )
        {
          v27 = a5 + 56;
          if ( a5 ? *(_QWORD *)v27 : *(_QWORD *)(a6 + 32) )
          {
            if ( !a5 )
            {
              v27 = a6 + 32;
            }
            if ( *(_DWORD *)(*(_QWORD *)v27 + 40LL) )
            {
              _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x800u);
              if ( a5 )
              {
                v29 = *(_DWORD **)(a5 + 24);
                v12 = (__int64 *)(a5 + 32);
              }
              else
              {
                v29 = *(_DWORD **)(a6 + 8);
              }
              AleRequestTcpConnectionAbort(a2, *v12, a3, v29, *(_DWORD *)(a1 + 44), a4);
            }
          }
        }
        return v13;
      }
      if ( a5 )
      {
        v25 = *(_QWORD *)(a5 + 56);
        v26 = 1;
      }
      else
      {
        v25 = *(_QWORD *)(a6 + 32);
        v26 = 0;
      }
      if ( v13 != 1 )
      {
        v15 = (v13 != 0) + 2;
      }
      AleEdgeIFsCacheAction(a1, *(_QWORD *)(v25 + 16), v26, ((*(_DWORD *)(a1 + 48) >> 20) & 1) == 0, v15, a8, a11);
    }
    if ( !v24 )
    {
      return v13;
    }
    goto LABEL_25;
  }
  return v13;
}
