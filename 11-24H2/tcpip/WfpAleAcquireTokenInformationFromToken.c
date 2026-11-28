/*
 * XREFs of WfpAleAcquireTokenInformationFromToken @ 0x1400CA108
 * Callers:
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1400C916C (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCaptureSecurityInformation @ 0x1400C9700 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleCaptureTokenInformation @ 0x1400C9F50 (WfpAleCaptureTokenInformation.c)
 *     WfpAleProcessTokenReference @ 0x14016BFF4 (WfpAleProcessTokenReference.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleFreeTokenInformation @ 0x140040F0C (WfpAleFreeTokenInformation.c)
 *     WfpAlepTokenInformationCleanup @ 0x1400414E0 (WfpAlepTokenInformationCleanup.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpAleGetServiceSidsFromToken @ 0x14005DA60 (WfpAleGetServiceSidsFromToken.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1400C93D4 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpAleCaptureTokenAccessInformation @ 0x1400C9650 (WfpAleCaptureTokenAccessInformation.c)
 *     WfpAleAcquireTokenInformationEx @ 0x1400CA4A0 (WfpAleAcquireTokenInformationEx.c)
 *     WfpAlepAdjustTokenServiceSids @ 0x1400CA860 (WfpAlepAdjustTokenServiceSids.c)
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400CACF0 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
 *     WfpAleGetCapabilities @ 0x1400CB6C0 (WfpAleGetCapabilities.c)
 *     WfpAleInsertTokenInformation @ 0x1400CB880 (WfpAleInsertTokenInformation.c)
 *     WfpInsertModifiedIdCorrelationEntry @ 0x1400F1940 (WfpInsertModifiedIdCorrelationEntry.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x140140588 (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline @ 0x14015F264 (Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x140260120 (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x140261388 (WfpAleAcquireFqbnFromToken.c)
 */

__int64 WfpAleAcquireTokenInformationFromToken(HANDLE TokenHandle, void *a2, _QWORD *a3, _QWORD *a4, ...)
{
  _BYTE *v4; // r13
  bool v8; // r14
  __int64 v9; // rax
  __int64 inserted; // rbx
  _DWORD *v11; // rbx
  _DWORD *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  void *v18; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  int v21; // eax
  int v22; // eax
  void *v23; // rdi
  _BYTE v24[4]; // [rsp+20h] [rbp-20h] BYREF
  int v25; // [rsp+24h] [rbp-1Ch] BYREF
  void *v26; // [rsp+28h] [rbp-18h] BYREF
  void *v27; // [rsp+30h] [rbp-10h] BYREF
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
  v9 = WfpAleAcquireTokenInformationEx(a3, &v26);
  inserted = v9;
  if ( (_DWORD)v9 != -1073741275 )
    goto LABEL_28;
  LODWORD(v29) = 2048;
  v25 = 0;
  inserted = WfpAllocateFromPerProcessorLookasideList((__int64)tokenInformationLookasideList, &v26);
  if ( inserted )
    goto LABEL_10;
  v11 = v26;
  memset(v26, 0, aleTokenInformationDefaultSize);
  v12 = v26;
  v11[7] |= 1u;
  v13 = WfpAleCaptureTokenAccessInformation(a2, v12 + 56, (ULONG *)va);
  inserted = v13;
  if ( (_DWORD)v13 == -1073741789 )
  {
    PplFreeToLookasideList((__int64)tokenInformationLookasideList, v12);
    inserted = WfpPoolAllocNonPaged(
                 accessTokenSize + 224 + (((_DWORD)v29 + 7) & 0xFFFFFFF8),
                 0x53656C41u,
                 (__int64 *)&v26);
    if ( inserted )
      goto LABEL_10;
    v12 = v26;
    v13 = WfpAleCaptureTokenAccessInformation(a2, (char *)v26 + 224, (ULONG *)va);
    inserted = v13;
  }
  if ( v13 )
    goto LABEL_10;
  *v12 = 1399155777;
  *(_QWORD *)(v12 + 1) = *a3;
  *(_QWORD *)(v12 + 3) = a3[1];
  v14 = (unsigned int)v29;
  *((_QWORD *)v12 + 8) = a2;
  v12[18] = v14;
  v15 = SeTokenFromAccessInformation(
          v12 + 56,
          (char *)v12 + ((v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 224,
          (unsigned int)accessTokenSize,
          &v25);
  if ( v15 )
  {
    inserted = WfpReportSysErrorAsNtStatus(v16, (int)"SeTokenFromAccessInformation", v15);
    goto LABEL_10;
  }
  WfpAlepAdjustTokenServiceSids(v12);
  if ( v12[64] == 1 )
  {
    _InterlockedOr(v12 + 7, 4u);
    v12 = v26;
  }
  WfpAleGetServiceSidsFromToken((__int64)v12);
  if ( TokenHandle )
  {
    inserted = WfpAleAcquirePackageIdentityFromToken(TokenHandle);
    if ( inserted )
      goto LABEL_10;
    WfpAleAcquireFqbnFromToken(TokenHandle, v12);
    WfpAleGetPolicyAppIdTagFromToken((__int64)TokenHandle, (__int64)v12);
  }
  WfpAleGetCapabilities(v12);
  WfpAleGetEnterpriseIdAndPolicyFlags(v12);
  inserted = WfpAleInsertTokenInformation(v12, v24, &v27);
  if ( !inserted )
  {
    if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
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
      v21 = Feature_FWPS_BugFixes_25B__private_featureState & 1;
    else
      v21 = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
    if ( !v21 )
    {
LABEL_29:
      if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
        v22 = Feature_FWPS_BugFixes_25B__private_featureState & 1;
      else
        v22 = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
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
    v9 = WfpAleInsertTokenInformationByUserTokenIdIfNeeded(v26);
    inserted = v9;
LABEL_28:
    if ( v9 )
      goto LABEL_10;
    goto LABEL_29;
  }
LABEL_10:
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
    v17 = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  else
    v17 = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  v18 = v26;
  if ( v17 && v8 && inserted )
    WfpAlepTokenInformationCleanup((__int64)v26);
  if ( v18 )
    WfpAleFreeTokenInformation((__int64)v18);
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAleAcquireTokenInformationFromToken");
  return inserted;
}
