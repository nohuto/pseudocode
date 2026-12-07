/*
 * XREFs of DxgkDisplayConfigDeviceInfoNoAdapter
 * Callers:
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     ?BmlFreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?BmlGetPathModalityForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@AEAU_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?FindAdapterAndSourceForHash@DXGADAPTERSOURCEHASH@@QEAAJIPEAU_LUID@@PEAI@Z
 *     ?FindHashForAdapterAndSource@DXGADAPTERSOURCEHASH@@QEAAJPEBU_LUID@@IPEAI@Z
 *     ?FindMappingFromGuestId@REMOTEMONITORMAPPING@@QEAAJPEAUPATH_IDENTIFIER_GUEST@1@PEAUPATH_IDENTIFIER_HOST@1@@Z
 *     ?GetCabcOptionFromRegistry@@YAJPEAK@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHashBitCount@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetHashBitMask@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetHashBitShift@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?TriggerCabcV2Wnf@@YAJW4_CABC_OPTION_TYPE@@@Z
 *     __security_check_cookie
 *     DMMVideoSignalInfoToDisplayConfigVideoSignalInfo
 *     DpiGetMdmStatus
 *     DxgkCreateLightweightDeviceAndContext
 *     DxgkIsVirtualizationDisabledForTarget
 *     DxgkLogInternalTriageEvent
 *     memset
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall DxgkDisplayConfigDeviceInfoNoAdapter(__int64 a1, __int64 a2, struct _LUID *a3)
{
  ULONG LowPart; // eax
  int v4; // edi
  __int64 v6; // rsi
  DXGADAPTERSOURCEHASH *v7; // r15
  LONG HashBitShift; // eax
  LONG HighPart; // ecx
  __int64 result; // rax
  unsigned int *p_HighPart; // r12
  int *v12; // r13
  __int64 v13; // rax
  const wchar_t *v14; // r9
  struct DXGGLOBAL *v15; // rax
  LONG v16; // edx
  __int64 v17; // rax
  NTSTATUS v18; // eax
  unsigned int v19; // r15d
  unsigned int v20; // edx
  struct _LUID v21; // rcx
  int LightweightDeviceAndContext; // eax
  unsigned int v23; // edx
  struct _LUID v24; // rcx
  unsigned int v25; // edx
  int v26; // ecx
  LONG v27; // eax
  struct DXGGLOBAL *Global; // rax
  __int64 v29; // [rsp+28h] [rbp-E0h]
  bool v30; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v31; // [rsp+59h] [rbp-AFh] BYREF
  __int16 v32; // [rsp+5Bh] [rbp-ADh] BYREF
  bool v33; // [rsp+5Dh] [rbp-ABh] BYREF
  __int64 v34; // [rsp+60h] [rbp-A8h] BYREF
  LONG v35; // [rsp+68h] [rbp-A0h]
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v36[2]; // [rsp+70h] [rbp-98h] BYREF
  struct _LUID v37; // [rsp+78h] [rbp-90h] BYREF
  LONG v38; // [rsp+80h] [rbp-88h]
  int v39; // [rsp+84h] [rbp-84h]
  _QWORD v40[44]; // [rsp+88h] [rbp-80h] BYREF

  LowPart = a3->LowPart;
  v4 = 0;
  LODWORD(v6) = 0;
  if ( a3->LowPart > 0xFFFFFFEA )
  {
    if ( LowPart == -14 )
    {
      v7 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 1384);
      a3[3].LowPart = DXGADAPTERSOURCEHASH::GetHashBitCount(v7);
      a3[4].LowPart = DXGADAPTERSOURCEHASH::GetHashBitMask((struct _KTHREAD **)v7);
      HashBitShift = DXGADAPTERSOURCEHASH::GetHashBitShift((struct _KTHREAD **)v7);
      HighPart = a3[4].HighPart;
      a3[3].HighPart = HashBitShift;
      if ( (HighPart & 2) != 0 )
      {
        return (unsigned int)v6;
      }
      p_HighPart = (unsigned int *)&a3[2].HighPart;
      v12 = (int *)&a3[2];
      if ( (HighPart & 1) != 0 )
      {
        LODWORD(v6) = DXGADAPTERSOURCEHASH::FindAdapterAndSourceForHash(v7, *p_HighPart, a3 + 1, (unsigned int *)&a3[2]);
        if ( (int)v6 < 0 )
        {
          WdLogSingleEntry1(2LL, *p_HighPart);
          v29 = *p_HighPart;
          WdLogGlobalForLineNumber = 6926;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to find source/adapter from hash 0x%I64x",
            v29,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        return (unsigned int)v6;
      }
      LODWORD(v6) = DXGADAPTERSOURCEHASH::FindHashForAdapterAndSource(
                      (struct _KTHREAD **)v7,
                      a3 + 1,
                      *v12,
                      (unsigned int *)&a3[2].HighPart);
      if ( (int)v6 >= 0 )
      {
        return (unsigned int)v6;
      }
      WdLogSingleEntry3(2LL, a3[1].HighPart, a3[1].LowPart, (unsigned int)*v12);
      v13 = (unsigned int)*v12;
      v14 = L"Failed to find has for adapter <0x%I64x, 0x%I64x>, source:0x%I64x";
      WdLogGlobalForLineNumber = 6937;
LABEL_12:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v14, a3[1].HighPart, a3[1].LowPart, v13, 0LL, 0LL);
      return (unsigned int)v6;
    }
    if ( LowPart == -5 )
    {
      goto LABEL_6;
    }
    if ( LowPart != -19 )
    {
      if ( LowPart == -13 )
      {
        v23 = a3[2].LowPart;
        v24 = a3[1];
        v32 = 0;
        v33 = 0;
        v36[0] = D3DKMDT_VOT_HD15;
        v36[1] = D3DKMDT_VOT_HD15;
        LODWORD(v34) = 0;
        LODWORD(v6) = DxgkIsVirtualizationDisabledForTarget(
                        v24,
                        v23,
                        (bool *)&v32,
                        (bool *)&v32 + 1,
                        &v33,
                        v36,
                        &v36[1],
                        &v34);
        if ( (int)v6 >= 0 )
        {
          LOBYTE(v4) = (_BYTE)v32 != 0;
          v25 = (HIBYTE(v32) != 0 ? 2 : 0) | v4 & 0xFFFFFFFD | a3[4].LowPart & 0xFFFFFFFC;
          v26 = -v33;
          a3[2].HighPart = v36[0];
          a3[3].LowPart = v36[1];
          v27 = v34;
          a3[4].LowPart = v26 & 4 | v25 & 0xFFFFFFFB;
          a3[3].HighPart = v27;
          return (unsigned int)v6;
        }
        WdLogSingleEntry3(2LL, a3[1].HighPart, a3[1].LowPart, a3[2].LowPart);
        v13 = a3[2].LowPart;
        v14 = L"Failed DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_INFO_INTERNAL for adapter <0x%I64x, 0x%I64x>, target:0x%I64x";
        WdLogGlobalForLineNumber = 6903;
        goto LABEL_12;
      }
      if ( LowPart == -6 )
      {
LABEL_6:
        v34 = (unsigned int)Feature_BrokeredDisplays_RotMgr__private_featureState;
        if ( (Feature_BrokeredDisplays_RotMgr__private_featureState & 0x10) == 0 )
        {
          LODWORD(v34) = Feature_BrokeredDisplays_RotMgr__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_BrokeredDisplays_RotMgr__private_descriptor,
            Feature_BrokeredDisplays_RotMgr__private_featureState | 1,
            3);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v34,
            3,
            (__int64)&Feature_BrokeredDisplays_RotMgr__private_descriptor);
        }
        return 3221225659LL;
      }
LABEL_46:
      LODWORD(v6) = -1073741811;
      return (unsigned int)v6;
    }
    Global = DXGGLOBAL::GetGlobal();
    LightweightDeviceAndContext = DXGGLOBAL::IterateAdaptersWithCallback(
                                    (__int64)Global,
                                    (__int64 (__fastcall *)(_QWORD *, void *))SendColorimetricControlToDriverCallback,
                                    a3,
                                    4);
LABEL_53:
    LODWORD(v6) = LightweightDeviceAndContext;
    return (unsigned int)v6;
  }
  if ( LowPart == -22 )
  {
    LightweightDeviceAndContext = DxgkCreateLightweightDeviceAndContext(a3 + 1, &a3[2].HighPart, &a3[3]);
    goto LABEL_53;
  }
  if ( LowPart == 3 )
  {
    if ( !(_BYTE)a1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6744;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 6744LL, 0LL, 0LL, 0LL, 0LL);
    }
    memset(v40, 0, sizeof(v40));
    v19 = 0;
    LODWORD(v6) = -1071774970;
    do
    {
      if ( v19 >= 0x10 )
      {
        break;
      }
      if ( v40[38] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6756;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"PathForTarget.Descriptors[0].pDevMode == NULL",
          6756LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      memset(v40, 0, sizeof(v40));
      v20 = a3[2].LowPart;
      v21 = a3[1];
      v31 = 0;
      v30 = 0;
      LODWORD(v6) = DxgkIsVirtualizationDisabledForTarget(
                      v21,
                      v20,
                      (bool *)&v31 + 1,
                      (bool *)&v31,
                      &v30,
                      (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)&v40[18],
                      (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)&v40[18] + 1,
                      (_DWORD *)&v40[33] + 1);
      if ( (int)v6 >= 0 )
      {
        v40[9] = a3[1];
        HIDWORD(v40[10]) = a3[2].LowPart;
        HIDWORD(v40[2]) = 65537;
        LODWORD(v40[10]) = v19;
        LODWORD(v40[30]) = -13434880;
        BYTE1(v40[23]) = (!v30 ? 4 : 0) | ((_BYTE)v31 == 0 ? 2 : 0) | (HIBYTE(v31) == 0);
        v40[7] = 0xCF00000000000LL;
        LODWORD(v6) = BmlGetPathModalityForAdapter((__int64)v40, a3 + 1, 0, 1, 0);
        if ( (int)v6 >= 0 )
        {
          DMMVideoSignalInfoToDisplayConfigVideoSignalInfo((__int64)&v40[11], (__int64)&a3[4]);
          *(struct _LUID *)((char *)a3 + 20) = a3[7];
        }
        BmlFreePathsModality((struct D3DKMT_GETPATHSMODALITY *)v40);
        ++v19;
      }
    }
    while ( (_DWORD)v6 == -1071774970 );
    return (unsigned int)v6;
  }
  if ( LowPart != -36 && LowPart != -35 )
  {
    if ( LowPart == -34 )
    {
      DpiGetMdmStatus((struct _DISPLAYCONFIG_DISPLAYMUX_STATUS *)&a3[2].HighPart);
      return (unsigned int)v6;
    }
    if ( LowPart == -24 )
    {
      v15 = DXGGLOBAL::GetGlobal();
      v16 = a3[2].LowPart;
      if ( *((_BYTE *)v15 + 305320) )
      {
        v37 = a3[1];
        v38 = v16;
        v34 = 0LL;
        v35 = 0;
        v39 = 0;
        LODWORD(v6) = REMOTEMONITORMAPPING::FindMappingFromGuestId(
                        (struct _KTHREAD **)v15 + 38159,
                        (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_GUEST *)&v37,
                        (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_HOST *)&v34);
        if ( (int)v6 >= 0 )
        {
          *(_QWORD *)&a3[2].HighPart = v34;
          a3[3].HighPart = v35;
        }
      }
      else
      {
        *(struct _LUID *)((char *)a3 + 20) = a3[1];
        a3[3].HighPart = v16;
      }
      return (unsigned int)v6;
    }
    goto LABEL_46;
  }
  if ( a3->HighPart >= 0x18u )
  {
    if ( LowPart == -35 )
    {
      v18 = TriggerCabcV2Wnf(a3[2].HighPart);
      v6 = v18;
      if ( v18 < 0 )
      {
        WdLogSingleEntry1(2LL, v18);
        WdLogGlobalForLineNumber = 7022;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"TriggerCabcV2Wnf failed 0x%I64x",
          v6,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      v36[0] = D3DKMDT_VOT_HD15;
      GetCabcOptionFromRegistry((unsigned int *)v36);
      a3[2].HighPart = v36[0];
    }
    return (unsigned int)v6;
  }
  v17 = WdLogNewEntry5_WdTrace(a1, 4294967274LL);
  *(_QWORD *)(v17 + 24) = (unsigned int)a3->HighPart;
  *(_QWORD *)(v17 + 32) = -1073741789LL;
  result = 3221225507LL;
  WdLogGlobalForLineNumber = 7008;
  return result;
}
