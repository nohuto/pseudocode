/*
 * XREFs of NtDxgkDuplicateHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkpDuplicateHandleToVm@@YAJPEAU_D3DKMT_DUPLICATEHANDLE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall NtDxgkDuplicateHandle(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  const wchar_t *v6; // r9
  const volatile void *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // rax
  _QWORD *v12; // rdx
  unsigned __int8 v13; // [rsp+50h] [rbp-68h]
  int v14; // [rsp+58h] [rbp-60h] BYREF
  __int64 v15; // [rsp+60h] [rbp-58h]
  char v16; // [rsp+68h] [rbp-50h]
  __int128 Destination; // [rsp+70h] [rbp-48h] BYREF
  __int128 v18; // [rsp+80h] [rbp-38h]
  __int128 v19; // [rsp+90h] [rbp-28h]

  v4 = (unsigned int)Feature_EnableHostResourceSharing__private_featureState;
  if ( (Feature_EnableHostResourceSharing__private_featureState & 0x10) == 0 )
  {
    v13 = Feature_EnableHostResourceSharing__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_EnableHostResourceSharing__private_descriptor,
      Feature_EnableHostResourceSharing__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v13,
      3,
      (__int64)&Feature_EnableHostResourceSharing__private_descriptor);
  }
  v14 = -1;
  v15 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v16 = 1;
    v14 = 2208;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, a3, 2208);
    }
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v14, 2208);
  if ( !DXGPROCESS::GetCurrent() )
  {
    v5 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3358;
    v6 = L"Invalid process context, returning 0x%I64x";
LABEL_16:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v6, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_17;
  }
  Destination = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v7 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v7 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v7, 0x30uLL);
  if ( (HIDWORD(v19) & 0xFFFFFFFE) != 0 )
  {
    v5 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3381;
    v6 = L"Reserved flags must be set to 0, returning 0x%I64x";
    goto LABEL_16;
  }
  if ( (BYTE12(v19) & 1) != 0 && DWORD2(v19) )
  {
    v5 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3391;
    v6 = L"When SameAccess flag is specified, DesiredAccess must be 0, returning 0x%I64x";
    goto LABEL_16;
  }
  v11 = *((_QWORD *)&Destination + 1) - *(_QWORD *)&GUID_SPM_DEFAULT.Data1;
  if ( *((_QWORD *)&Destination + 1) == *(_QWORD *)&GUID_SPM_DEFAULT.Data1 )
  {
    v11 = v18 - *(_QWORD *)GUID_SPM_DEFAULT.Data4;
  }
  if ( v11 )
  {
    v5 = DxgkpDuplicateHandleToVm((struct _D3DKMT_DUPLICATEHANDLE *)&Destination);
  }
  else
  {
    v5 = -1073741811;
  }
  v12 = (_QWORD *)(a1 + 32);
  if ( a1 + 32 >= MmUserProbeAddress )
  {
    v12 = (_QWORD *)MmUserProbeAddress;
  }
  *v12 = v19;
LABEL_17:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
  if ( v16 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v14);
  }
  return v5;
}
