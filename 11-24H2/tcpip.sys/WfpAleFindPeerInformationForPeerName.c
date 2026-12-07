/*
 * XREFs of WfpAleFindPeerInformationForPeerName
 * Callers:
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeSend
 * Callees:
 *     WfpAleAcquirePeerInformation
 *     WfpAleCreatePeerInformation
 *     WfpAleDerefPeerInformationFromEndpoint
 *     WfpDetermineShortnameExpansion
 *     WfpFindPeerNameFromCache
 *     WfpIsShortnameExpansionValid
 *     WfpReportError
 */

__int64 __fastcall WfpAleFindPeerInformationForPeerName(
        __int64 a1,
        __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        const void ***a5)
{
  __int64 *v5; // rsi
  bool v9; // zf
  __int64 v10; // rbx
  int v11; // r13d
  __int16 v12; // dx
  __int64 PeerNameFromCache; // rdi
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  PVOID *v19; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+90h] [rbp+40h] BYREF
  int v21; // [rsp+98h] [rbp+48h] BYREF

  v5 = (__int64 *)a5;
  v9 = a2 == 48;
  v19 = 0LL;
  v21 = 0;
  v10 = 0LL;
  v17 = 0;
  v11 = 0;
  v12 = 2;
  v18 = 0LL;
  v20 = 0;
  if ( !v9 )
  {
    v12 = 23;
  }
  if ( *(_DWORD *)(a1 + 40) == 6 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
    {
      v15 = *(_QWORD *)(a1 + 256);
      if ( v15 && *(_QWORD *)(v15 + 64) )
      {
        *a5 = (const void **)v15;
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 24));
      }
      v10 = v18;
      goto LABEL_15;
    }
    v10 = v18;
  }
  PeerNameFromCache = WfpAleAcquirePeerInformation((_LIST_ENTRY *)a1, v12, a3, a4, a5);
  if ( PeerNameFromCache )
  {
LABEL_5:
    if ( *v5 )
    {
      WfpAleDerefPeerInformationFromEndpoint(a1, *v5);
      *v5 = 0LL;
    }
    if ( v10 )
    {
      WfpAleDerefPeerInformationFromEndpoint(a1, v10);
    }
    if ( PeerNameFromCache )
    {
      WfpReportError(PeerNameFromCache, "WfpAleFindPeerInformationForPeerName");
    }
    return PeerNameFromCache;
  }
LABEL_15:
  if ( !*v5 )
  {
    goto LABEL_16;
  }
  PeerNameFromCache = WfpDetermineShortnameExpansion(*v5, &v21, &v17);
  if ( PeerNameFromCache )
  {
    goto LABEL_5;
  }
  if ( !*v5 || v21 )
  {
LABEL_16:
    PeerNameFromCache = WfpFindPeerNameFromCache(a1, a2, (unsigned int *)a3, &v19);
    if ( PeerNameFromCache )
    {
      goto LABEL_5;
    }
    if ( !v19 )
    {
      goto LABEL_18;
    }
    v16 = WfpAleCreatePeerInformation((__int64)v19, &v18);
    v10 = v18;
    PeerNameFromCache = v16;
    if ( v16 )
    {
      goto LABEL_5;
    }
    if ( v21 )
    {
      PeerNameFromCache = WfpIsShortnameExpansionValid(*v5, v18, &v20);
      if ( PeerNameFromCache )
      {
        goto LABEL_5;
      }
LABEL_18:
      if ( v21 && v20 )
      {
        WfpAleDerefPeerInformationFromEndpoint(a1, *v5);
        *v5 = v10;
        v10 = 0LL;
        v11 = 1;
      }
    }
  }
  if ( *v5 )
  {
    *(_BYTE *)(*v5 + 2) = 1;
  }
  else
  {
    *v5 = v10;
  }
  if ( !v17 && *v5 && (!v21 || v11) )
  {
    *(_BYTE *)(*v5 + 1) = 1;
  }
  return PeerNameFromCache;
}
