/*
 * XREFs of WfpAlepAcceptRedirectToProxyClassify
 * Callers:
 *     <none>
 * Callees:
 *     Feature_415204664__private_IsEnabledDeviceUsageNoInline
 *     INETADDR_SETSOCKADDR
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAlepAcceptRedirectToProxyClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        UINT64 *a5,
        __int64 a6,
        FWPS_CLASSIFY_OUT0 *classifyOut)
{
  unsigned int v7; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  UINT64 v10; // rax
  __int64 v11; // rax
  int v12; // r8d
  const char *v13; // rdx
  NTSTATUS v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  SCOPE_ID v18; // r9d
  const void *v19; // r8
  UINT64 classifyHandle; // [rsp+30h] [rbp-18h] BYREF
  PVOID writableLayerData; // [rsp+38h] [rbp-10h] BYREF

  v7 = 0;
  classifyHandle = 0LL;
  writableLayerData = 0LL;
  if ( (Feature_415204664__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_415204664__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_415204664__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !IsEnabledDeviceUsageNoInline
    || (v10 = a5[7]) != 0 && (v11 = *(_QWORD *)(v10 + 72)) != 0 && *(_QWORD *)(v11 + 8) && *(_DWORD *)v11 == 128 )
  {
    v14 = FwpsAcquireClassifyHandle0(a4, 0, &classifyHandle);
    if ( v14
      || (v14 = FwpsAcquireWritableLayerDataPointer0(classifyHandle, *a5, 0, &writableLayerData, classifyOut)) != 0 )
    {
      v12 = v14;
      v13 = "WFP_ERROR_NONE";
      goto LABEL_10;
    }
    if ( (Feature_415204664__private_featureState & 0x10) != 0 )
    {
      v15 = Feature_415204664__private_featureState & 1;
    }
    else
    {
      v15 = Feature_415204664__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v15 || a5[7] )
    {
      a1 = *(_QWORD *)(a5[7] + 72);
      v16 = *(_QWORD *)(a1 + 8);
      v17 = (Feature_415204664__private_featureState & 0x10) != 0
          ? Feature_415204664__private_featureState & 1
          : Feature_415204664__private_IsEnabledDeviceUsageNoInline();
      if ( v17 || v16 && (a1 = *(_QWORD *)(a5[7] + 72), *(_DWORD *)a1 == 128) )
      {
        if ( *(_WORD *)v16 == 23 )
        {
          v18.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v16 + 24);
          v19 = (const void *)(v16 + 8);
        }
        else
        {
          v18.0 = 0;
          v19 = (const void *)(v16 + 4);
        }
        INETADDR_SETSOCKADDR(*(_WORD *)v16, (PSOCKADDR)writableLayerData, v19, v18, *(_WORD *)(v16 + 2));
        FwpsApplyModifiedLayerData0(classifyHandle, writableLayerData, 0);
        classifyOut->actionType = 4098;
        goto LABEL_29;
      }
    }
  }
  v12 = -1073741811;
  v13 = "WfpAlepAcceptRedirectToProxyClassify";
LABEL_10:
  v7 = WfpReportSysErrorAsNtStatus(a1, v13, v12);
LABEL_29:
  if ( classifyHandle )
  {
    FwpsReleaseClassifyHandle0(classifyHandle);
  }
  return v7;
}
