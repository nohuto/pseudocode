/*
 * XREFs of WfpAleAcquireTokenInformationFromToken
 * Callers:
 *     WfpAleCaptureSecurityInformation
 *     WfpAleCaptureTokenInformation
 *     WfpAleProcessTokenReference
 *     WfpAleSetLogonIdMappedLocalTokenInformation
 * Callees:
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     PplFreeToLookasideList
 *     WfpAleAcquireFqbnFromToken
 *     WfpAleAcquirePackageIdentityFromToken
 *     WfpAleAcquireTokenInformationEx
 *     WfpAleCaptureTokenAccessInformation
 *     WfpAleFreeTokenInformation
 *     WfpAleGetCapabilities
 *     WfpAleGetEnterpriseIdAndPolicyFlags
 *     WfpAleGetPolicyAppIdTagFromToken
 *     WfpAleGetServiceSidsFromToken
 *     WfpAleInsertTokenInformation
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded
 *     WfpAlepAdjustTokenServiceSids
 *     WfpAlepTokenInformationCleanup
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpInsertModifiedIdCorrelationEntry
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 WfpAleAcquireTokenInformationFromToken(HANDLE TokenHandle, void *a2, __int64 a3, _QWORD *a4, ...)
{
  _BYTE *v4; // r13
  bool v8; // r14
  __int64 v9; // rax
  __int64 inserted; // rbx
  _DWORD *v11; // rbx
  _DWORD *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  void *v18; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  int v21; // eax
  int v22; // eax
  void *v23; // rdi
  _BYTE v24[4]; // [rsp+20h] [rbp-20h] BYREF
  ULONG RequiredLength; // [rsp+24h] [rbp-1Ch] BYREF
  void *v26; // [rsp+28h] [rbp-18h] BYREF
  ULONG_PTR *v27; // [rsp+30h] [rbp-10h] BYREF
  _BYTE *v29; // [rsp+90h] [rbp+50h] BYREF
  va_list va; // [rsp+90h] [rbp+50h]
  va_list va1; // [rsp+98h] [rbp+58h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v29 = va_arg(va1, _BYTE *);
  v4 = v29;
  v26 = 0LL;
  v27 = 0LL;
  v24[0] = 0;
  *v29 = 1;
  *a4 = 0LL;
  v8 = 0;
  v9 = WfpAleAcquireTokenInformationEx((unsigned __int8 *)a3, (__int64)&v26);
  inserted = v9;
  if ( (_DWORD)v9 != -1073741275 )
  {
    goto LABEL_28;
  }
  LODWORD(v29) = 2048;
  RequiredLength = 0;
  inserted = WfpAllocateFromPerProcessorLookasideList((__int64)tokenInformationLookasideList, &v26);
  if ( inserted )
  {
    goto LABEL_10;
  }
  v11 = v26;
  memset(v26, 0, aleTokenInformationDefaultSize);
  v12 = v26;
  v11[7] |= 1u;
  v13 = WfpAleCaptureTokenAccessInformation(a2, v12 + 56, (ULONG *)va);
  inserted = v13;
  if ( (_DWORD)v13 == -1073741789 )
  {
    PplFreeToLookasideList((__int64)tokenInformationLookasideList, v12);
    inserted = WfpPoolAllocNonPaged(accessTokenSize + 224 + (((_DWORD)v29 + 7) & 0xFFFFFFF8), 'SelA', &v26);
    if ( inserted )
    {
      goto LABEL_10;
    }
    v12 = v26;
    v13 = WfpAleCaptureTokenAccessInformation(a2, (char *)v26 + 224, (ULONG *)va);
    inserted = v13;
  }
  if ( v13 )
  {
    goto LABEL_10;
  }
  *v12 = 1399155777;
  *(_QWORD *)(v12 + 1) = *(_QWORD *)a3;
  *(_QWORD *)(v12 + 3) = *(_QWORD *)(a3 + 8);
  v14 = (unsigned int)v29;
  *((_QWORD *)v12 + 8) = a2;
  v12[18] = v14;
  v15 = SeTokenFromAccessInformation(
          (PTOKEN_ACCESS_INFORMATION)(v12 + 56),
          (char *)v12 + ((v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 224,
          accessTokenSize,
          &RequiredLength);
  if ( v15 )
  {
    inserted = WfpReportSysErrorAsNtStatus(v16, "SeTokenFromAccessInformation", v15);
    goto LABEL_10;
  }
  WfpAlepAdjustTokenServiceSids((__int64)v12);
  if ( v12[64] == 1 )
  {
    _InterlockedOr(v12 + 7, 4u);
    v12 = v26;
  }
  WfpAleGetServiceSidsFromToken((__int64)v12);
  if ( TokenHandle )
  {
    inserted = WfpAleAcquirePackageIdentityFromToken(TokenHandle, (__int64)v12);
    if ( inserted )
    {
      goto LABEL_10;
    }
    WfpAleAcquireFqbnFromToken((__int64)TokenHandle, (__int64)v12);
    WfpAleGetPolicyAppIdTagFromToken((__int64)TokenHandle, (__int64)v12);
  }
  WfpAleGetCapabilities((__int64)v12);
  WfpAleGetEnterpriseIdAndPolicyFlags((__int64)v12);
  inserted = WfpAleInsertTokenInformation((__int64)v12, v24, &v27);
  if ( !inserted )
  {
    if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
    }
    v8 = IsEnabledDeviceUsageNoInline != 0;
    if ( v24[0] )
    {
      *v4 = 0;
    }
    else
    {
      WfpAleFreeTokenInformation((__int64)v26);
      v26 = v27;
    }
    if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
    {
      v21 = Feature_FWPS_BugFixes_25B__private_featureState & 1;
    }
    else
    {
      v21 = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !v21 )
    {
LABEL_29:
      if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
      {
        v22 = Feature_FWPS_BugFixes_25B__private_featureState & 1;
      }
      else
      {
        v22 = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
      }
      v23 = v26;
      if ( !v22
        || (inserted = WfpInsertModifiedIdCorrelationEntry(
                         *(_QWORD *)((char *)v26 + 12),
                         *(_QWORD *)((char *)v26 + 4),
                         *(_QWORD *)((char *)v26 + 20))) == 0 )
      {
        v26 = 0LL;
        *a4 = v23;
      }
      goto LABEL_10;
    }
    v9 = WfpAleInsertTokenInformationByUserTokenIdIfNeeded((__int64)v26);
    inserted = v9;
LABEL_28:
    if ( v9 )
    {
      goto LABEL_10;
    }
    goto LABEL_29;
  }
LABEL_10:
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
  {
    v17 = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  }
  else
  {
    v17 = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  }
  v18 = v26;
  if ( v17 && v8 && inserted )
  {
    WfpAlepTokenInformationCleanup((__int64)v26);
  }
  if ( v18 )
  {
    WfpAleFreeTokenInformation((__int64)v18);
  }
  if ( inserted )
  {
    WfpReportError(inserted, "WfpAleAcquireTokenInformationFromToken");
  }
  return inserted;
}
