/*
 * XREFs of TlShimOptionalReauthorizeConnection @ 0x14006A780
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1400555BC (ProcessALEForTransportPacket.c)
 *     IppInspectLocalDatagramsOut @ 0x1400571E0 (IppInspectLocalDatagramsOut.c)
 *     ProcessAleForTcpFastPath @ 0x140128180 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     AleEdgeIFsLookupCachedAction @ 0x140056F58 (AleEdgeIFsLookupCachedAction.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x140057040 (AleEdgeIFsIsProfileCrossing.c)
 *     WfpReportInetAction @ 0x140069510 (WfpReportInetAction.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AEF0 (WfpGetProfileIdFromInterface.c)
 *     TlShimCachedActionToInetAction @ 0x14006BB50 (TlShimCachedActionToInetAction.c)
 *     WfpAleReauthorizeConnection @ 0x140074F50 (WfpAleReauthorizeConnection.c)
 *     AleEdgeIFsCacheAction @ 0x14011BBD4 (AleEdgeIFsCacheAction.c)
 *     AleEdgeIFsFlushCache @ 0x140128DD4 (AleEdgeIFsFlushCache.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x140134784 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     AleRequestTcpConnectionAbort @ 0x14016054C (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x140163828 (WfpAleCloseRemoteEndpointConnection.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TlShimOptionalReauthorizeConnection(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        unsigned __int16 a7,
        __int16 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        int a16)
{
  int v16; // eax
  int v18; // ebx
  unsigned int v20; // esi
  __int64 v21; // rax
  int ProfileIdFromInterface; // eax
  __int64 v24; // r8
  char IsProfileCrossing; // r15
  unsigned int v26; // ecx
  unsigned int v27; // r15d
  __int64 v28; // rcx
  int v29; // r9d
  int v31; // eax
  char v32; // bl
  char v33; // al
  char updated; // al
  char v35[2]; // [rsp+B8h] [rbp-39h] BYREF
  unsigned __int16 v36; // [rsp+BAh] [rbp-37h]
  unsigned int v37; // [rsp+BCh] [rbp-35h]
  unsigned int v38; // [rsp+C0h] [rbp-31h]
  unsigned int v39; // [rsp+C4h] [rbp-2Dh] BYREF
  __int128 v40; // [rsp+C8h] [rbp-29h]
  __int128 v41; // [rsp+D8h] [rbp-19h]
  int v42; // [rsp+E8h] [rbp-9h]

  v42 = 0;
  v16 = *(_DWORD *)(a3 + 52);
  v36 = a2;
  v38 = 0;
  v18 = a4;
  v20 = 1;
  v40 = 0LL;
  v41 = 0LL;
  if ( (v16 & 0x80000) != 0 )
  {
    v18 = a4 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFFF7FFFF);
  }
  v39 = 0;
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 56), &v39)
      || (v38 = v39, v39 != *(_DWORD *)(a5 + 48)) )
    {
      v18 |= 1u;
    }
  }
  if ( a16 == 1 || (v21 = 0LL, a16) )
  {
    v21 = a13;
    a12 = 0LL;
    if ( a16 != 1 )
      v21 = 0LL;
  }
  ProfileIdFromInterface = WfpGetProfileIdFromInterface(a14, a2, a10, a12, v21);
  v24 = *(_QWORD *)(a14 + 16);
  v37 = ProfileIdFromInterface;
  IsProfileCrossing = AleEdgeIFsIsProfileCrossing((PKSPIN_LOCK)a3, ProfileIdFromInterface, v24);
  v26 = v37;
  if ( (*(_DWORD *)(a3 + 52) & 0x8000) != 0 )
  {
    if ( v37 )
    {
      updated = AleEdgeIFsUpdateOriginalProfileId(a3, v37);
      v26 = v37;
      if ( updated )
        _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFFFF7FFF);
    }
  }
  if ( IsProfileCrossing )
  {
    v18 |= 8u;
    if ( gDbgBreakProfile )
    {
      if ( !v26 )
        __debugbreak();
    }
  }
  if ( (*(_DWORD *)(a3 + 48) & 0x100000) == 0 && (*(_DWORD *)(a1 + 52) & 0x800) != 0 )
  {
    v18 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFFF7FF);
  }
  if ( (*(_DWORD *)(a3 + 52) & 0x800000) != 0 )
  {
    v18 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFF7FFFFF);
  }
  v27 = v38;
  if ( v18 )
  {
    if ( (v18 & 1) != 0 )
      AleEdgeIFsFlushCache(a3, v38);
  }
  else
  {
    v35[0] = 0;
    if ( AleEdgeIFsLookupCachedAction(a3, *(_QWORD *)(a14 + 16), a16, v38, v35) )
    {
      if ( v35[0] != 1 )
      {
        LOBYTE(v29) = 1;
        LODWORD(v40) = 4097;
        WfpAleReauthorizeConnection(a1, v36, a3, v29, a10, a7, a6, a11, a8);
      }
      LOBYTE(v28) = v35[0];
      return TlShimCachedActionToInetAction(v28);
    }
    LOBYTE(v18) = 2;
    if ( a16 != 1 )
      LOBYTE(v18) = 4;
  }
  v31 = WfpAleReauthorizeConnection(a1, v36, a3, 0, a10, a7, a6, a11, a8);
  if ( (v18 & 1) != 0 )
    *(_DWORD *)(a3 + 408) = v27;
  if ( v31 < 0 )
  {
    v20 = (v42 & 0x20000000) != 0 && a16 == 1 ? 3 : 0;
    WfpReportInetAction(v20, (int)"TlShimOptionalReauthorizeConnection", 2825);
    if ( (BYTE12(v41) & 1) != 0 )
      v20 = 2;
  }
  if ( gCachePerInterfaceProfileCrossing )
    v32 = v18 & 8;
  else
    v32 = (v18 & 0xE) == 8;
  if ( v20 != 2 )
  {
    if ( !gCachePerInterfaceProfileCrossing && v32 )
    {
LABEL_55:
      if ( !v20 || v20 == 3 )
      {
        if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(a3 + 48) & 0x800) == 0 && (*(_DWORD *)(a3 + 48) & 0x8000) == 0 )
            WfpAleCloseRemoteEndpointConnection(a3);
        }
        else if ( (*(_DWORD *)(a1 + 48) & 0x800) == 0
               && (*(_DWORD *)(a1 + 48) & 0x20) != 0
               && (*(_DWORD *)(a1 + 48) & 0x8000) == 0
               && *(_DWORD *)(a14 + 40) )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x800u);
          AleRequestTcpConnectionAbort(v36, a10, a7, a11, *(_DWORD *)(a1 + 44), a8);
        }
      }
      goto LABEL_37;
    }
    if ( v20 == 1 )
      v33 = 1;
    else
      v33 = (v20 != 0) + 2;
    AleEdgeIFsCacheAction(a3, *(_QWORD *)(a14 + 16), a16, (*(_DWORD *)(a3 + 48) & 0x100000) == 0, v33, v27, v37);
  }
  if ( v32 )
    goto LABEL_55;
LABEL_37:
  if ( v20 != 1 )
    WfpReportInetAction(v20, (int)"TlShimOptionalReauthorizeConnection", 2915);
  return v20;
}
