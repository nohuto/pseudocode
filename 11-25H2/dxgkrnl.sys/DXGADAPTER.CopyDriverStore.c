/*
 * XREFs of ?CopyDriverStore@DXGADAPTER@@QEAAJXZ
 * Callers:
 *     ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkpCreateFile@@YAJPEAGKKKKPEAPEAX@Z
 *     ?DxgkpDeleteFile@@YAJPEBG@Z
 *     ?DxgkpPopulateFile@@YAJPEAG0W4DXGKP_HARDLINKOVERWRITETYPE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?RtlStringCbCatW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?TranslateUmdFileNameToVm@@YAJPEAGIPEAK@Z
 *     ?VmBusSendGetDriverStoreFile@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJQEAGPEAKPEAEPEAU_FILE_BASIC_INFORMATION@@@Z
 *     ?VmBusSendGetNextHardLink@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJQEAG0PEAW4DXGKP_HARDLINKTYPE@@PEAW4DXGKP_HARDLINKOVERWRITETYPE@@@Z
 *     ?VmBusSendQueryAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYADAPTERINFO@@I@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall DXGADAPTER::CopyDriverStore(DXGADAPTER *this)
{
  char *v2; // r14
  __int64 result; // rax
  DXG_GUEST_VIRTUALGPU_VMBUS *v4; // r15
  int v5; // eax
  __int64 v6; // rdi
  const wchar_t *v7; // r9
  int v8; // eax
  __int64 v9; // rdx
  char *v10; // rax
  int v11; // eax
  int v12; // eax
  int i; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  char *NtSystemRoot; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  unsigned __int16 *v20; // r8
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rbx
  unsigned __int8 v24; // [rsp+58h] [rbp-B0h]
  unsigned __int8 v25; // [rsp+58h] [rbp-B0h]
  __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-A0h] BYREF
  struct _D3DKMT_QUERYADAPTERINFO v28; // [rsp+70h] [rbp-98h] BYREF
  struct _D3DKMT_QUERYADAPTERINFO v29; // [rsp+88h] [rbp-80h] BYREF
  _DWORD v30[138]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v31[518]; // [rsp+2D0h] [rbp+1C8h] BYREF
  __int16 v32; // [rsp+4D6h] [rbp+3CEh]
  WCHAR SourceString[264]; // [rsp+4D8h] [rbp+3D0h] BYREF
  unsigned __int16 v34[264]; // [rsp+6E8h] [rbp+5E0h] BYREF
  char v35[528]; // [rsp+8F8h] [rbp+7F0h] BYREF
  char v36[528]; // [rsp+B08h] [rbp+A00h] BYREF

  DXGGLOBAL::GetGlobal();
  v2 = 0LL;
  Handle = (HANDLE)-1LL;
  if ( *((_BYTE *)this + 210) )
  {
    WdLogSingleEntry0(4LL);
    result = 0LL;
    WdLogGlobalForLineNumber = 1695;
    return result;
  }
  if ( (Feature_CopyDriverToSystem32__private_featureState & 0x10) == 0 )
  {
    v24 = Feature_CopyDriverToSystem32__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_CopyDriverToSystem32__private_descriptor,
      Feature_CopyDriverToSystem32__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v24,
      3,
      (__int64)&Feature_CopyDriverToSystem32__private_descriptor);
  }
  memset(&v30[1], 0, 0x224uLL);
  memset(v31, 0, sizeof(v31));
  v30[0] = 3;
  v32 = 0;
  v4 = (DXGADAPTER *)((char *)this + 4712);
  v28.hAdapter = 0;
  v28.pPrivateDriverData = v30;
  *(_QWORD *)&v28.PrivateDriverDataSize = 1072LL;
  v28.Type = KMTQAITYPE_QUERYREGISTRY;
  v5 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo((DXGADAPTER *)((char *)this + 4712), 0LL, &v28);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = TranslateUmdFileNameToVm((char *)&v30[136], 0x104u, &v30[134]);
    v6 = v8;
    if ( v8 >= 0 )
    {
      RtlStringCbCopyW((char *)SourceString, 0x208uLL, (char *)L"\\??\\");
      RtlStringCbCatW(SourceString, v9, (char *)&v30[136]);
      if ( (int)DxgkpCreateFile((char *)SourceString, 1u, 0x80u, 0x20u, 1u, &Handle) < 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1764;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver image does not exists in the VM",
          1764LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v6) = -1073741823;
        goto LABEL_31;
      }
      ZwClose(Handle);
      Handle = (HANDLE)-1LL;
      if ( *((_DWORD *)this + 778) == 2 )
      {
        DxgkpDeleteFile(SourceString);
      }
      v10 = (char *)operator new[](0x208uLL, 0x4B677844u, POOL_FLAG_PAGED);
      v2 = v10;
      if ( !v10 )
      {
        LODWORD(v6) = -1073741801;
        goto LABEL_31;
      }
      RtlStringCbCopyW(v10, 0x208uLL, (char *)SourceString);
      v30[0] = 2;
      v29.pPrivateDriverData = v30;
      v29.hAdapter = 0;
      *(_QWORD *)&v29.PrivateDriverDataSize = 1072LL;
      v29.Type = KMTQAITYPE_QUERYREGISTRY;
      v11 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo((DXGADAPTER *)((char *)this + 4712), 0LL, &v29);
      v6 = v11;
      if ( v11 < 0 )
      {
        WdLogSingleEntry1(2LL, v11);
        v7 = L"D3DDDI_QUERYREGISTRY_DRIVERSTOREPATH failed: 0x%I64x";
        WdLogGlobalForLineNumber = 1787;
        goto LABEL_7;
      }
      v12 = TranslateUmdFileNameToVm((char *)&v30[136], 0x104u, &v30[134]);
      v6 = v12;
      if ( v12 >= 0 )
      {
        if ( (Feature_NonDXKryptonGpuSupport__private_featureState & 0x10) == 0 )
        {
          v25 = Feature_NonDXKryptonGpuSupport__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_NonDXKryptonGpuSupport__private_descriptor,
            Feature_NonDXKryptonGpuSupport__private_featureState | 1,
            3);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v25,
            3,
            (__int64)&Feature_NonDXKryptonGpuSupport__private_descriptor);
        }
        v26 = 0LL;
        for ( i = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetNextHardLink(
                    v4,
                    v36,
                    v35,
                    (enum DXGKP_HARDLINKTYPE *)((char *)&v26 + 4),
                    (enum DXGKP_HARDLINKOVERWRITETYPE *)&v26);
              i >= 0;
              i = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetNextHardLink(
                    v4,
                    v36,
                    v35,
                    (enum DXGKP_HARDLINKTYPE *)((char *)&v26 + 4),
                    (enum DXGKP_HARDLINKOVERWRITETYPE *)&v26) )
        {
          RtlStringCbCopyW((char *)SourceString, 0x208uLL, (char *)L"\\??\\");
          RtlStringCbCatW(SourceString, v14, (char *)&v30[136]);
          RtlStringCbCatW(SourceString, v15, (char *)L"\\");
          RtlStringCbCatW(SourceString, v16, v36);
          RtlStringCbCopyW((char *)v34, 0x208uLL, (char *)L"\\??\\");
          NtSystemRoot = (char *)RtlGetNtSystemRoot();
          RtlStringCbCatW(v34, v18, NtSystemRoot);
          v20 = L"\\System32\\";
          if ( HIDWORD(v26) )
          {
            v20 = L"\\Syswow64\\";
          }
          RtlStringCbCatW(v34, v19, (char *)v20);
          RtlStringCbCatW(v34, v21, v35);
          v22 = DxgkpPopulateFile(SourceString, v34, v26);
          if ( v22 < 0 )
          {
            v23 = v22;
            WdLogSingleEntry1(2LL, v22);
            WdLogGlobalForLineNumber = 2046;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to populate file: 0x%I64x",
              v23,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        LODWORD(v6) = 0;
        goto LABEL_31;
      }
      WdLogSingleEntry1(2LL, v12);
      WdLogGlobalForLineNumber = 1793;
    }
    else
    {
      WdLogSingleEntry1(2LL, v8);
      WdLogGlobalForLineNumber = 1731;
    }
    v7 = L"TranslateUmdFileNameToVm failed: 0x%I64x";
  }
  else
  {
    WdLogSingleEntry1(2LL, v5);
    v7 = L"D3DDDI_QUERYREGISTRY_DRIVERIMAGEPATH failed: 0x%I64x";
    WdLogGlobalForLineNumber = 1725;
  }
LABEL_7:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, v6, 0LL, 0LL, 0LL, 0LL);
LABEL_31:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
  if ( Handle != (HANDLE)-1LL )
  {
    ZwClose(Handle);
    Handle = (HANDLE)-1LL;
  }
  DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetDriverStoreFile(v4, (char *)SourceString, 0LL, 0LL, 0LL);
  if ( (int)v6 < 0 )
  {
    WdLogSingleEntry1(2LL, (int)v6);
    WdLogGlobalForLineNumber = 2103;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to copy driver store files: 0x%I64x",
      (int)v6,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v6;
}
