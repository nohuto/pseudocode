/*
 * XREFs of TlShimOptionalReauthorizeConnection
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     ProcessAleForTcpFastPath
 *     ProcessALEForTransportPacket
 * Callees:
 *     __security_check_cookie
 *     AleEdgeIFsCacheAction
 *     AleEdgeIFsFlushCache
 *     AleEdgeIFsIsProfileCrossing
 *     AleEdgeIFsLookupCachedAction
 *     AleEdgeIFsUpdateOriginalProfileId
 *     AleRequestTcpConnectionAbort
 *     TlShimCachedActionToInetAction
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleReauthorizeConnection
 *     WfpGetProfileIdFromInterface
 *     WfpReportInetAction
 */

__int64 __fastcall TlShimOptionalReauthorizeConnection(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int16 a7,
        __int16 a8,
        __int64 a9,
        __int64 a10,
        unsigned int *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        int a18,
        _OWORD *a19,
        __int64 a20)
{
  int v20; // eax
  unsigned int v22; // ebx
  unsigned int v24; // esi
  __int64 v25; // rax
  char *v26; // r9
  int ProfileIdFromInterface; // eax
  __int64 v28; // r8
  char IsProfileCrossing; // r15
  unsigned int v30; // ecx
  int v31; // r15d
  int v33; // eax
  char v34; // bl
  char v35; // al
  char updated; // al
  int v37; // [rsp+50h] [rbp-A1h]
  char v38[2]; // [rsp+B8h] [rbp-39h] BYREF
  __int16 v39; // [rsp+BAh] [rbp-37h]
  unsigned int v40; // [rsp+BCh] [rbp-35h]
  int v41; // [rsp+C0h] [rbp-31h]
  int v42; // [rsp+C4h] [rbp-2Dh] BYREF
  __int128 v43; // [rsp+C8h] [rbp-29h] BYREF
  __int128 v44; // [rsp+D8h] [rbp-19h]
  int v45; // [rsp+E8h] [rbp-9h]

  v45 = 0;
  v20 = *(_DWORD *)(a3 + 52);
  v39 = a2;
  v41 = 0;
  v22 = a4;
  v24 = 1;
  v43 = 0LL;
  v44 = 0LL;
  if ( (v20 & 0x80000) != 0 )
  {
    v22 = a4 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFFF7FFFF);
  }
  v42 = 0;
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 56), (__int64)&v42)
      || (v41 = v42, v42 != *(_DWORD *)(a5 + 48)) )
    {
      v22 |= 1u;
    }
  }
  if ( a16 == 1 || (v25 = 0LL, a16) )
  {
    v25 = a13;
    v26 = 0LL;
    if ( a16 != 1 )
    {
      v25 = 0LL;
    }
  }
  else
  {
    v26 = (char *)a12;
  }
  ProfileIdFromInterface = WfpGetProfileIdFromInterface((int **)a14, a2, a10, v26, v25);
  v28 = *(_QWORD *)(a14 + 16);
  v40 = ProfileIdFromInterface;
  IsProfileCrossing = AleEdgeIFsIsProfileCrossing((PKSPIN_LOCK)a3, ProfileIdFromInterface, v28);
  v30 = v40;
  if ( (*(_DWORD *)(a3 + 52) & 0x8000) != 0 )
  {
    if ( v40 )
    {
      updated = AleEdgeIFsUpdateOriginalProfileId(a3, v40);
      v30 = v40;
      if ( updated )
      {
        _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFFFF7FFF);
      }
    }
  }
  if ( IsProfileCrossing )
  {
    v22 |= 8u;
    if ( gDbgBreakProfile )
    {
      if ( !v30 )
      {
        __debugbreak();
      }
    }
  }
  if ( (*(_DWORD *)(a3 + 48) & 0x100000) == 0 && (*(_DWORD *)(a1 + 52) & 0x800) != 0 )
  {
    v22 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFFF7FF);
  }
  if ( (*(_DWORD *)(a3 + 52) & 0x800000) != 0 )
  {
    v22 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFF7FFFFF);
  }
  v31 = v41;
  if ( v22 )
  {
    if ( (v22 & 1) != 0 )
    {
      AleEdgeIFsFlushCache(a3, v41);
    }
  }
  else
  {
    v38[0] = 0;
    if ( AleEdgeIFsLookupCachedAction(a3, *(_QWORD *)(a14 + 16), a16, v41, v38) )
    {
      if ( v38[0] != 1 )
      {
        LODWORD(v43) = 4097;
        WfpAleReauthorizeConnection(
          a1,
          v39,
          a3,
          1,
          a10,
          a7,
          a6,
          a11,
          a8,
          v37,
          a9,
          a17,
          a18,
          a14,
          a15,
          0,
          a16,
          a12,
          a13,
          a19,
          0LL,
          (__int64)&v43);
      }
      return TlShimCachedActionToInetAction(v38[0]);
    }
    v22 = 2;
    if ( a16 != 1 )
    {
      v22 = 4;
    }
  }
  v33 = WfpAleReauthorizeConnection(
          a1,
          v39,
          a3,
          0,
          a10,
          a7,
          a6,
          a11,
          a8,
          v37,
          a9,
          a17,
          a18,
          a14,
          a15,
          v22,
          a16,
          a12,
          a13,
          a19,
          a20,
          (__int64)&v43);
  if ( (v22 & 1) != 0 )
  {
    *(_DWORD *)(a3 + 408) = v31;
  }
  if ( v33 < 0 )
  {
    v24 = (v45 & 0x20000000) != 0 && a16 == 1 ? 3 : 0;
    WfpReportInetAction(v24, "TlShimOptionalReauthorizeConnection", 2825LL);
    if ( (BYTE12(v44) & 1) != 0 )
    {
      v24 = 2;
    }
  }
  if ( gCachePerInterfaceProfileCrossing )
  {
    v34 = v22 & 8;
  }
  else
  {
    v34 = (v22 & 0xE) == 8;
  }
  if ( v24 != 2 )
  {
    if ( !gCachePerInterfaceProfileCrossing && v34 )
    {
LABEL_56:
      if ( !v24 || v24 == 3 )
      {
        if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(a3 + 48) & 0x800) == 0 && (*(_DWORD *)(a3 + 48) & 0x8000) == 0 )
          {
            WfpAleCloseRemoteEndpointConnection(a3);
          }
        }
        else if ( (*(_DWORD *)(a1 + 48) & 0x800) == 0
               && (*(_DWORD *)(a1 + 48) & 0x20) != 0
               && (*(_DWORD *)(a1 + 48) & 0x8000) == 0
               && *(_DWORD *)(a14 + 40) )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x800u);
          AleRequestTcpConnectionAbort(v39, a10, a7, a11, *(_DWORD *)(a1 + 44), a8);
        }
      }
      goto LABEL_38;
    }
    if ( v24 == 1 )
    {
      v35 = 1;
    }
    else
    {
      v35 = (v24 != 0) + 2;
    }
    AleEdgeIFsCacheAction(a3, *(_QWORD *)(a14 + 16), a16, (*(_DWORD *)(a3 + 48) & 0x100000) == 0, v35, v31, v40);
  }
  if ( v34 )
  {
    goto LABEL_56;
  }
LABEL_38:
  if ( v24 != 1 )
  {
    WfpReportInetAction(v24, "TlShimOptionalReauthorizeConnection", 2915LL);
  }
  return v24;
}
