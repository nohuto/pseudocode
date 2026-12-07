/*
 * XREFs of IPSecSACommonHashLookupComparisonCallback
 * Callers:
 *     IPSecSALarvalLookupComparisonCallbackV4
 *     IPSecSALarvalLookupComparisonCallbackV6
 *     IPSecSATrafficLookupComparisonCallbackV4
 *     IPSecSATrafficLookupComparisonCallbackV6
 * Callees:
 *     __security_check_cookie
 *     IPSecAreBlobsEqual
 *     IPsecCompareExplicitCred
 *     IPSecCompareKeyModuleBlobs
 *     IPsecComparePkt5TupleWithTrafficSelectors
 *     IPsecCompareSpecificTuples
 *     IPsecCompareTokens
 *     IPSecGetAssociatedInboundSa
 *     IPSecIsEncryptionSa
 *     IPSecIsSaNonRasTunnelMode
 *     IPSecIsSaSiteToSiteTunnelMode
 *     IPSecIsSaTSIPRangesOnly
 *     IPSecSaHasEmbeddedTS
 *     memset
 *     WfpBytesToString
 *     WfpTraceEnterFunction
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DDd
 *     WPP_SF_iDDDld
 *     WPP_SF_iiDii
 *     WPP_SF_SDS
 */

__int64 __fastcall IPSecSACommonHashLookupComparisonCallback(__int64 a1, __int64 a2)
{
  __int64 AssociatedInboundSa; // rbp
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned int v8; // esi
  __int64 v9; // rax
  __int64 v11; // r8
  int v12; // r9d
  int v13; // r10d
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // ecx
  __int64 v17; // r15
  unsigned int *v18; // r14
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned int v21; // edi
  unsigned int v22; // eax
  __int64 v23; // rcx
  int v24; // r9d
  __int64 v25; // rcx
  int IsSaTSIPRangesOnly; // eax
  __int64 v27; // [rsp+20h] [rbp-108h]
  __int64 v28; // [rsp+20h] [rbp-108h]
  __int64 v29; // [rsp+28h] [rbp-100h]
  __int64 v30; // [rsp+30h] [rbp-F8h]
  __int64 v31; // [rsp+38h] [rbp-F0h]
  __int64 v32; // [rsp+40h] [rbp-E8h]
  wchar_t v33[40]; // [rsp+50h] [rbp-D8h] BYREF
  wchar_t v34[40]; // [rsp+A0h] [rbp-88h] BYREF

  AssociatedInboundSa = IPSecGetAssociatedInboundSa(a1);
  WfpTraceEnterFunction("IPSecSACommonHashLookupComparisonCallback");
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    LODWORD(v32) = *(_DWORD *)(a2 + 256);
    LODWORD(v31) = *(_DWORD *)(a2 + 184);
    LODWORD(v30) = *(_DWORD *)(a2 + 188);
    LODWORD(v29) = *(_DWORD *)(a2 + 80);
    LODWORD(v27) = *(_DWORD *)(a2 + 76);
    WPP_SF_iDDDld(WPP_GLOBAL_Control->Logger, v5, v6, *(_QWORD *)(a2 + 152), v27, v29, v30, v31, v32);
  }
  v8 = IPsecCompareTokens(*(_DWORD *)(a2 + 144), a2 + 88, a1 + 224, *(_DWORD *)(a1 + 504), *(_DWORD *)(a1 + 508));
  if ( !v8 )
  {
    goto LABEL_9;
  }
  v9 = *(_QWORD *)(a2 + 152);
  if ( v9 && v9 != *(_QWORD *)(a1 + 320) )
  {
    goto LABEL_8;
  }
  v11 = *(unsigned int *)(a1 + 504);
  if ( ((v11 & 2) != 0 || !(unsigned int)IPSecIsSaNonRasTunnelMode(a1))
    && (*(_QWORD *)(a2 + 160) != *(_QWORD *)(a1 + 336) || *(_QWORD *)(a2 + 168) != *(_QWORD *)(a1 + 344)) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      LODWORD(v29) = *(_DWORD *)(a1 + 216);
      WPP_SF_iiDii(
        WPP_GLOBAL_Control->Logger,
        v7,
        v11,
        *(_QWORD *)(a1 + 336),
        *(_QWORD *)(a1 + 344),
        v29,
        *(_QWORD *)(a2 + 160),
        *(_QWORD *)(a2 + 168));
    }
    goto LABEL_27;
  }
  if ( (unsigned int)IPSecCompareKeyModuleBlobs(*(unsigned int **)(a2 + 88), *(int **)(a1 + 224), v11) )
  {
    v12 = *(_DWORD *)(a1 + 504);
    v13 = *(_DWORD *)(a2 + 76);
    if ( (v13 & 0x8000) != 0 )
    {
      if ( (v12 & 0x8000) == 0 && !(unsigned int)IPSecIsEncryptionSa(a1) )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 2u
          || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
        {
          goto LABEL_27;
        }
        v15 = 22;
LABEL_26:
        WPP_SF_(v14->Logger, v15, (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids);
LABEL_27:
        v8 = 0;
        goto LABEL_9;
      }
    }
    else if ( (v12 & 0x8000) != 0 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
      {
        goto LABEL_27;
      }
      v15 = 23;
      goto LABEL_26;
    }
    if ( (unsigned int)IPsecCompareExplicitCred(*(_QWORD *)(a2 + 128), *(_QWORD *)(a1 + 264), v13, v12) )
    {
      if ( !(unsigned int)IPsecCompareSpecificTuples(a1 + 1116, a2 + 52, *(_DWORD *)(a2 + 184)) )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 2u
          || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
        {
          goto LABEL_27;
        }
        v15 = 24;
        goto LABEL_26;
      }
      if ( *(_DWORD *)(a2 + 180) != *(_DWORD *)(AssociatedInboundSa + 216) )
      {
        v16 = *(_DWORD *)(a2 + 188);
        if ( ((v16 & 1) == 0 || (*(_DWORD *)(a1 + 504) & 1) != 0)
          && ((v16 & 2) == 0 || (*(_DWORD *)(a1 + 504) & 1) == 0) )
        {
          v17 = a2 + 240;
          v18 = (unsigned int *)(a1 + 352);
          if ( (unsigned int)IPSecAreBlobsEqual((const void **)(a2 + 240), a1 + 352) )
          {
            if ( !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1)
              || (v24 = *(_DWORD *)(a1 + 368), *(_DWORD *)(a2 + 256) == v24) )
            {
              if ( !(unsigned int)IPSecSaHasEmbeddedTS(v23) )
              {
                return v8;
              }
              IsSaTSIPRangesOnly = IPSecIsSaTSIPRangesOnly(v25);
              if ( (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(a2 + 264, 0, a1 + 376, IsSaTSIPRangesOnly) )
              {
                return v8;
              }
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 2u
                && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
              {
                WPP_SF_d(
                  WPP_GLOBAL_Control->Logger,
                  0x1Bu,
                  (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
                  *(_DWORD *)(a1 + 216));
              }
            }
            else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && WPP_GLOBAL_Control->Level >= 2u
                   && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
            {
              LODWORD(v29) = *(_DWORD *)(a2 + 256);
              LODWORD(v28) = *(_DWORD *)(a1 + 216);
              WPP_SF_DDd(
                WPP_GLOBAL_Control->Logger,
                0x1Au,
                (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
                v24,
                v28,
                v29);
            }
          }
          else
          {
            memset(v33, 0, 0x42uLL);
            memset(v34, 0, 0x42uLL);
            v21 = 16;
            if ( v17 )
            {
              v19 = *(_QWORD *)(v17 + 8);
              if ( v19 )
              {
                v22 = 16;
                if ( *(_DWORD *)v17 < 0x10u )
                {
                  v22 = *(_DWORD *)v17;
                }
                WfpBytesToString(v22, v19, (__int64)v33);
              }
            }
            if ( a1 != -352 )
            {
              v19 = *(_QWORD *)(a1 + 360);
              if ( v19 )
              {
                if ( *v18 < 0x10 )
                {
                  v21 = *v18;
                }
                WfpBytesToString(v21, v19, (__int64)v34);
              }
            }
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 2u
              && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
            {
              WPP_SF_SDS(WPP_GLOBAL_Control->Logger, v19, v20, v34, *(_DWORD *)(a1 + 216), v33);
            }
          }
          goto LABEL_27;
        }
      }
    }
  }
LABEL_8:
  v8 = 0;
LABEL_9:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0x1Cu,
      (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return v8;
}
