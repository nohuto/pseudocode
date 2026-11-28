/*
 * XREFs of WfpTlShimInspectOutboundNetworkConnection @ 0x14011E738
 * Callers:
 *     IppInspectOutboundNetworkConnection @ 0x14011E620 (IppInspectOutboundNetworkConnection.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 *     WfpMarshalIncomingValues @ 0x14005A920 (WfpMarshalIncomingValues.c)
 *     WfpAleMarshalFqbnValue @ 0x14008A834 (WfpAleMarshalFqbnValue.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1400EB590 (WfpAleFreeMarshaledFqbnValue.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x140106B74 (IsUdpPacketGoingToConnectedPeer.c)
 *     AleGetOriginalAppId @ 0x14012EFF4 (AleGetOriginalAppId.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     AlepCacheConnectionPolicyRecord @ 0x14015A2A0 (AlepCacheConnectionPolicyRecord.c)
 *     AlepGetCachedConnectionPolicy @ 0x14015A5EC (AlepGetCachedConnectionPolicy.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpTlShimInspectOutboundNetworkConnection(
        PKSPIN_LOCK SpinLock,
        int a2,
        __int16 a3,
        __int64 a4,
        unsigned __int16 a5,
        const void *a6,
        unsigned __int16 a7,
        __int64 a8,
        void *a9)
{
  int v11; // esi
  __int64 v12; // rdi
  int LayerCacheEpoch; // eax
  int v15; // eax
  KSPIN_LOCK v16; // rdx
  void *v17; // r8
  int v18; // ecx
  KSPIN_LOCK v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  KSPIN_LOCK v23; // rcx
  __int64 OriginalAppId; // rax
  void *v25; // r14
  bool v27; // [rsp+30h] [rbp-D0h]
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  int v29; // [rsp+38h] [rbp-C8h]
  __int64 v30; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v31; // [rsp+48h] [rbp-B8h]
  void *v32; // [rsp+50h] [rbp-B0h]
  __int64 v33; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h]
  __int64 v35; // [rsp+68h] [rbp-98h] BYREF
  KSPIN_LOCK v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h] BYREF
  __int64 v38; // [rsp+80h] [rbp-80h]
  void *v39; // [rsp+88h] [rbp-78h]
  __int64 v40; // [rsp+90h] [rbp-70h]
  unsigned int v41[6]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v42[16]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v43[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v44; // [rsp+150h] [rbp+50h]
  _QWORD v45[86]; // [rsp+160h] [rbp+60h] BYREF
  int v46; // [rsp+410h] [rbp+310h] BYREF
  __int64 *v47; // [rsp+418h] [rbp+318h]
  int v48; // [rsp+420h] [rbp+320h]
  __int64 *v49; // [rsp+428h] [rbp+328h]
  int v50; // [rsp+430h] [rbp+330h]
  __int64 v51; // [rsp+438h] [rbp+338h]
  int v52; // [rsp+440h] [rbp+340h]
  __int64 v53; // [rsp+448h] [rbp+348h]
  int v54; // [rsp+450h] [rbp+350h]
  __int64 v55; // [rsp+458h] [rbp+358h]
  int v56; // [rsp+460h] [rbp+360h]
  __int64 v57; // [rsp+468h] [rbp+368h]
  int v58; // [rsp+470h] [rbp+370h]
  const void *v59; // [rsp+478h] [rbp+378h]
  int v60; // [rsp+480h] [rbp+380h]
  __int64 v61; // [rsp+488h] [rbp+388h]
  int v62; // [rsp+490h] [rbp+390h]
  __int64 v63; // [rsp+498h] [rbp+398h]
  int v64; // [rsp+4A0h] [rbp+3A0h]
  __int64 v65; // [rsp+4A8h] [rbp+3A8h]
  int v66; // [rsp+4B0h] [rbp+3B0h]
  __int64 *v67; // [rsp+4B8h] [rbp+3B8h]
  int v68; // [rsp+4C0h] [rbp+3C0h]
  void *v69; // [rsp+4C8h] [rbp+3C8h]
  int v70; // [rsp+4D0h] [rbp+3D0h]
  unsigned int *v71; // [rsp+4D8h] [rbp+3D8h]
  int v72; // [rsp+4E0h] [rbp+3E0h]
  __int64 v73; // [rsp+4E8h] [rbp+3E8h]
  _BYTE v74[224]; // [rsp+4F0h] [rbp+3F0h] BYREF

  LODWORD(v34) = 0;
  LODWORD(v36) = 0;
  LODWORD(v38) = 0;
  v11 = 0;
  v28 = 0;
  v33 = 0LL;
  v12 = 0LL;
  v35 = 0LL;
  v37 = 0LL;
  v30 = 0LL;
  LODWORD(v31) = 0;
  WORD2(v31) = 0;
  v27 = 0;
  DWORD1(v43[0]) = 0;
  v40 = a4;
  v32 = a9;
  *(_OWORD *)v41 = 0LL;
  memset(a9, 0, 0x108uLL);
  v29 = (unsigned __int16)((a3 != 2) + 85);
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)((a3 != 2) + 85)) )
    return 0LL;
  if ( a2 == 17 && (SpinLock[6] & 0x10) == 0 )
  {
    v27 = IsUdpPacketGoingToConnectedPeer(SpinLock[44], a6, a3, a7);
    if ( !v27 )
    {
      LayerCacheEpoch = KfdGetLayerCacheEpoch((unsigned __int16)v29, &v28);
      if ( LayerCacheEpoch )
        LayerCacheEpoch = v28;
      else
        v28 = 0;
      if ( (unsigned int)AlepGetCachedConnectionPolicy(SpinLock, LayerCacheEpoch, v32) )
        return 0LL;
    }
  }
  memset(v45, 0, 0x2A8uLL);
  memset(v42, 0, 0x78uLL);
  v44 = 0LL;
  v15 = *((_DWORD *)SpinLock + 12);
  memset(v43, 0, sizeof(v43));
  if ( (v15 & 0x200) != 0 || (v12 = InitializeEndpointContextFromParentContext((__int64)SpinLock)) == 0 )
  {
    v16 = SpinLock[60];
    v17 = &gAleNullSid;
    v34 = *(_QWORD *)(v16 + 16);
    v18 = *(unsigned __int16 *)(v16 + 10);
    v19 = SpinLock[61];
    LODWORD(v33) = v18;
    v36 = v19 + 224;
    LODWORD(v35) = *(_DWORD *)(v19 + 72);
    if ( *(_QWORD *)(v19 + 280) )
      v17 = *(void **)(v19 + 280);
    v20 = *(_QWORD *)(v19 + 144);
    v39 = v17;
    if ( !v20 )
      goto LABEL_16;
    v12 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 32LL), v41);
    if ( !v12 )
    {
      v17 = v39;
LABEL_16:
      v50 = 0;
      v47 = &v33;
      v49 = &v35;
      v51 = v40;
      v46 = 37;
      v48 = 38;
      v52 = 7;
      v53 = 1LL;
      if ( a2 == 1 || a2 == 58 )
      {
        v21 = *(unsigned __int8 *)(a8 + 4);
        v54 = 5;
      }
      else
      {
        v21 = a5;
        v54 = 3;
      }
      v55 = v21;
      v57 = (unsigned __int8)a2;
      v56 = 2;
      v58 = 1;
      v59 = a6;
      v60 = 8;
      v61 = 1LL;
      if ( a2 == 1 || a2 == 58 )
      {
        v22 = *(unsigned __int8 *)(a8 + 5);
        v62 = 6;
      }
      else
      {
        v22 = a7;
        v62 = 4;
      }
      v65 = 0LL;
      v23 = SpinLock[56];
      v63 = v22;
      v64 = 35;
      v66 = 37;
      if ( v23 && (OriginalAppId = AleGetOriginalAppId(v23)) != 0 )
      {
        v38 = *(_QWORD *)(OriginalAppId + 8);
        LODWORD(v37) = *(unsigned __int16 *)(OriginalAppId + 2);
        v67 = &v37;
      }
      else
      {
        v67 = 0LL;
      }
      v69 = v17;
      v71 = v41;
      v73 = *((unsigned int *)SpinLock + 153);
      v68 = 44;
      v70 = 45;
      v72 = 47;
      WfpMarshalIncomingValues(a3, (__int64)&v46, 0xEu, (__int64)v74);
      v25 = v32;
      v31 = v74;
      LOWORD(v30) = v29;
      v42[6] = AlepAllocateCloneConnectionPolicyLayerData;
      HIDWORD(v30) = 14;
      v42[7] = AlepFreeCloneConnectionPolicyLayerData;
      v45[70] = SpinLock;
      v11 = KfdClassify((unsigned __int16)v29, &v30, v45, v32, v42, v43);
      if ( v11 >= 0 && !v27 )
      {
        v11 = AlepCacheConnectionPolicyRecord(SpinLock, (__int64)v25, v28);
        if ( v11 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              16LL,
              &WPP_b2cbf6cc891b318ce4a61683de826d21_Traceguids,
              (unsigned int)v11);
          }
          v11 = 0;
        }
      }
    }
  }
  WfpAleFreeMarshaledFqbnValue((__int64)v41);
  if ( !v12 )
    LODWORD(v12) = v11;
  FeReleaseCalloutContextList(v42[10]);
  return (unsigned int)v12;
}
