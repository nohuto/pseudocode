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

__int64 __fastcall WfpAleAcquireTokenInformationFromToken(
        HANDLE TokenHandle,
        void *a2,
        __int64 a3,
        _QWORD *a4,
        _BYTE *a5)
{
  _BYTE *v5; // r15
  __int64 v10; // rax
  __int64 inserted; // rbx
  _DWORD *v12; // rbx
  _DWORD *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rax
  NTSTATUS v16; // eax
  __int64 v17; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v19; // eax
  void *v20; // rdi
  int v21; // eax
  ULONG RequiredLength; // [rsp+20h] [rbp-20h] BYREF
  void *v24; // [rsp+28h] [rbp-18h] BYREF
  ULONG_PTR *v25; // [rsp+30h] [rbp-10h] BYREF
  char v26; // [rsp+88h] [rbp+48h] BYREF

  v5 = a5;
  v24 = 0LL;
  v25 = 0LL;
  *a4 = 0LL;
  *v5 = 1;
  v26 = 0;
  v10 = WfpAleAcquireTokenInformationEx((unsigned __int8 *)a3, (__int64)&v24);
  inserted = v10;
  if ( (_DWORD)v10 != -1073741275 )
  {
    goto LABEL_23;
  }
  RequiredLength = 0;
  LODWORD(a5) = 2048;
  inserted = WfpAllocateFromPerProcessorLookasideList((__int64)tokenInformationLookasideList, &v24);
  if ( inserted )
  {
    goto LABEL_30;
  }
  v12 = v24;
  memset(v24, 0, aleTokenInformationDefaultSize);
  v13 = v24;
  v12[7] |= 1u;
  v14 = WfpAleCaptureTokenAccessInformation(a2, v13 + 56, (ULONG *)&a5);
  inserted = v14;
  if ( (_DWORD)v14 == -1073741789 )
  {
    PplFreeToLookasideList((__int64)tokenInformationLookasideList, v13);
    inserted = WfpPoolAllocNonPaged(accessTokenSize + 224 + (((_DWORD)a5 + 7) & 0xFFFFFFF8), 'SelA', &v24);
    if ( inserted )
    {
      goto LABEL_30;
    }
    v13 = v24;
    v14 = WfpAleCaptureTokenAccessInformation(a2, (char *)v24 + 224, (ULONG *)&a5);
    inserted = v14;
  }
  if ( !v14 )
  {
    *v13 = 1399155777;
    *(_QWORD *)(v13 + 1) = *(_QWORD *)a3;
    *(_QWORD *)(v13 + 3) = *(_QWORD *)(a3 + 8);
    v15 = (unsigned int)a5;
    *((_QWORD *)v13 + 8) = a2;
    v13[18] = v15;
    v16 = SeTokenFromAccessInformation(
            (PTOKEN_ACCESS_INFORMATION)(v13 + 56),
            (char *)v13 + ((v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 224,
            accessTokenSize,
            &RequiredLength);
    if ( v16 )
    {
      inserted = WfpReportSysErrorAsNtStatus(v17, "SeTokenFromAccessInformation", v16);
      goto LABEL_30;
    }
    WfpAlepAdjustTokenServiceSids((__int64)v13);
    if ( v13[64] == 1 )
    {
      _InterlockedOr(v13 + 7, 4u);
      v13 = v24;
    }
    WfpAleGetServiceSidsFromToken((__int64)v13);
    if ( TokenHandle )
    {
      inserted = WfpAleAcquirePackageIdentityFromToken(TokenHandle, (__int64)v13);
      if ( inserted )
      {
        goto LABEL_30;
      }
      WfpAleAcquireFqbnFromToken((__int64)TokenHandle, (__int64)v13);
      WfpAleGetPolicyAppIdTagFromToken((__int64)TokenHandle, (__int64)v13);
    }
    WfpAleGetCapabilities((__int64)v13);
    WfpAleGetEnterpriseIdAndPolicyFlags((__int64)v13);
    inserted = WfpAleInsertTokenInformation((__int64)v13, &v26, &v25);
    if ( !inserted )
    {
      if ( v26 )
      {
        *v5 = 0;
      }
      else
      {
        WfpAleFreeTokenInformation((__int64)v13);
        v24 = v25;
      }
      if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
      }
      if ( !IsEnabledDeviceUsageNoInline )
      {
LABEL_24:
        if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
        {
          v19 = Feature_FWPS_BugFixes_25B__private_featureState & 1;
        }
        else
        {
          v19 = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
        }
        v20 = v24;
        if ( !v19
          || (inserted = WfpInsertModifiedIdCorrelationEntry(
                           *(_QWORD *)((char *)v24 + 12),
                           *(_QWORD *)((char *)v24 + 4),
                           *(_QWORD *)((char *)v24 + 20))) == 0 )
        {
          v24 = 0LL;
          *a4 = v20;
        }
        goto LABEL_30;
      }
      v10 = WfpAleInsertTokenInformationByUserTokenIdIfNeeded((__int64)v24);
      inserted = v10;
LABEL_23:
      if ( v10 )
      {
        goto LABEL_30;
      }
      goto LABEL_24;
    }
  }
LABEL_30:
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
  {
    v21 = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  }
  else
  {
    v21 = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v21 )
  {
    if ( v24 )
    {
      WfpAlepTokenInformationCleanup((__int64)v24);
    }
  }
  else if ( v24 )
  {
    WfpAleFreeTokenInformation((__int64)v24);
  }
  if ( inserted )
  {
    WfpReportError(inserted, "WfpAleAcquireTokenInformationFromToken");
  }
  return inserted;
}
