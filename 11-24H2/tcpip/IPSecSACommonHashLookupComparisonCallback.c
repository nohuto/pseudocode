/*
 * XREFs of IPSecSACommonHashLookupComparisonCallback @ 0x1402772D4
 * Callers:
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x140276FE4 (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x140277E08 (IPSecSATrafficLookupComparisonCallbackV6.c)
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x140277E98 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x140277FE8 (IPSecSALarvalLookupComparisonCallbackV6.c)
 * Callees:
 *     IPSecAreBlobsEqual @ 0x140106CB4 (IPSecAreBlobsEqual.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x140107D60 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     WfpTraceEnterFunction @ 0x140108CC0 (WfpTraceEnterFunction.c)
 *     IPSecSaHasEmbeddedTS @ 0x140119D88 (IPSecSaHasEmbeddedTS.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     IPSecIsSaNonRasTunnelMode @ 0x140141C54 (IPSecIsSaNonRasTunnelMode.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     WPP_SF_DDd @ 0x140171FF8 (WPP_SF_DDd.c)
 *     IPSecIsSaTSIPRangesOnly @ 0x140189E88 (IPSecIsSaTSIPRangesOnly.c)
 *     WPP_SF_SDS @ 0x14018BE88 (WPP_SF_SDS.c)
 *     WPP_SF_iDDDld @ 0x14018BF4C (WPP_SF_iDDDld.c)
 *     WPP_SF_iiDii @ 0x14018BFDC (WPP_SF_iiDii.c)
 *     WfpBytesToString @ 0x1401B6060 (WfpBytesToString.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x14026A784 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPSecGetAssociatedInboundSa @ 0x140277A00 (IPSecGetAssociatedInboundSa.c)
 *     IPsecCompareTokens @ 0x14027A6A8 (IPsecCompareTokens.c)
 *     IPSecCompareKeyModuleBlobs @ 0x14027C930 (IPSecCompareKeyModuleBlobs.c)
 *     IPsecCompareSpecificTuples @ 0x14027D630 (IPsecCompareSpecificTuples.c)
 *     IPsecCompareExplicitCred @ 0x14027D794 (IPsecCompareExplicitCred.c)
 *     IPSecIsEncryptionSa @ 0x14027DE10 (IPSecIsEncryptionSa.c)
 */

__int64 __fastcall IPSecSACommonHashLookupComparisonCallback(__int64 a1, __int64 a2)
{
  __int64 AssociatedInboundSa; // rbp
  unsigned int v5; // esi
  __int64 v6; // rax
  unsigned int v8; // r10d
  int v9; // eax
  PDEVICE_OBJECT v10; // rcx
  unsigned __int16 v11; // dx
  int v12; // ecx
  __int64 v13; // r15
  unsigned int *v14; // r14
  __int64 v15; // rdx
  int v16; // r8d
  unsigned int v17; // edi
  unsigned int v18; // eax
  __int64 v19; // rcx
  int v20; // r9d
  __int64 v21; // rcx
  int IsSaTSIPRangesOnly; // eax
  __int64 v23; // [rsp+20h] [rbp-108h]
  _BYTE v24[80]; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v25[80]; // [rsp+A0h] [rbp-88h] BYREF

  AssociatedInboundSa = IPSecGetAssociatedInboundSa(a1);
  WfpTraceEnterFunction((__int64)"IPSecSACommonHashLookupComparisonCallback");
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_iDDDld(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  v5 = IPsecCompareTokens(
         *(_DWORD *)(a2 + 144),
         (int)a2 + 88,
         (int)a1 + 224,
         *(_DWORD *)(a1 + 504),
         *(_DWORD *)(a1 + 508));
  if ( !v5 )
    goto LABEL_9;
  v6 = *(_QWORD *)(a2 + 152);
  if ( v6 && v6 != *(_QWORD *)(a1 + 320) )
    goto LABEL_8;
  if ( ((*(_DWORD *)(a1 + 504) & 2) != 0 || !(unsigned int)IPSecIsSaNonRasTunnelMode())
    && (*(_QWORD *)(a2 + 160) != *(_QWORD *)(a1 + 336) || *(_QWORD *)(a2 + 168) != *(_QWORD *)(a1 + 344)) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_iiDii(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    goto LABEL_27;
  }
  if ( (unsigned int)IPSecCompareKeyModuleBlobs(*(_QWORD *)(a2 + 88), *(_QWORD *)(a1 + 224)) )
  {
    v8 = *(_DWORD *)(a2 + 76);
    v9 = *(_DWORD *)(a1 + 504) & 0x8000;
    if ( (v8 & 0x8000) != 0 )
    {
      if ( !v9 && !(unsigned int)IPSecIsEncryptionSa(a1) )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          goto LABEL_27;
        }
        v11 = 22;
LABEL_26:
        WPP_SF_(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids);
LABEL_27:
        v5 = 0;
        goto LABEL_9;
      }
    }
    else if ( v9 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        goto LABEL_27;
      }
      v11 = 23;
      goto LABEL_26;
    }
    if ( (unsigned int)IPsecCompareExplicitCred(*(_QWORD *)(a2 + 128), *(_QWORD *)(a1 + 264), v8) )
    {
      if ( !(unsigned int)IPsecCompareSpecificTuples(a1 + 1116, a2 + 52, *(unsigned int *)(a2 + 184)) )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          goto LABEL_27;
        }
        v11 = 24;
        goto LABEL_26;
      }
      if ( *(_DWORD *)(a2 + 180) != *(_DWORD *)(AssociatedInboundSa + 216) )
      {
        v12 = *(_DWORD *)(a2 + 188);
        if ( ((v12 & 1) == 0 || (*(_DWORD *)(a1 + 504) & 1) != 0)
          && ((v12 & 2) == 0 || (*(_DWORD *)(a1 + 504) & 1) == 0) )
        {
          v13 = a2 + 240;
          v14 = (unsigned int *)(a1 + 352);
          if ( (unsigned int)IPSecAreBlobsEqual((const void **)(a2 + 240), a1 + 352) )
          {
            if ( !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1)
              || (v20 = *(_DWORD *)(a1 + 368), *(_DWORD *)(a2 + 256) == v20) )
            {
              if ( !(unsigned int)IPSecSaHasEmbeddedTS(v19) )
                return v5;
              IsSaTSIPRangesOnly = IPSecIsSaTSIPRangesOnly(v21);
              if ( (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(a2 + 264, 0, a1 + 376, IsSaTSIPRangesOnly) )
                return v5;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x1Bu,
                  (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
                  *(_DWORD *)(a1 + 216));
              }
            }
            else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                   && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
            {
              LODWORD(v23) = *(_DWORD *)(a1 + 216);
              WPP_SF_DDd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x1Au,
                (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
                v20,
                v23,
                *(_DWORD *)(a2 + 256));
            }
          }
          else
          {
            memset(v24, 0, 0x42uLL);
            memset(v25, 0, 0x42uLL);
            v17 = 16;
            if ( v13 )
            {
              v15 = *(_QWORD *)(v13 + 8);
              if ( v15 )
              {
                v18 = 16;
                if ( *(_DWORD *)v13 < 0x10u )
                  v18 = *(_DWORD *)v13;
                WfpBytesToString(v18, v15, (__int64)v24);
              }
            }
            if ( a1 != -352 )
            {
              v15 = *(_QWORD *)(a1 + 360);
              if ( v15 )
              {
                if ( *v14 < 0x10 )
                  v17 = *v14;
                WfpBytesToString(v17, v15, (__int64)v25);
              }
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
            {
              WPP_SF_SDS(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                v15,
                v16,
                (unsigned int)v25,
                *(_DWORD *)(a1 + 216),
                (__int64)v24);
            }
          }
          goto LABEL_27;
        }
      }
    }
  }
LABEL_8:
  v5 = 0;
LABEL_9:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Cu,
      (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return v5;
}
