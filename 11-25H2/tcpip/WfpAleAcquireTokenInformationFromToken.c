/*
 * XREFs of WfpAleAcquireTokenInformationFromToken @ 0x1400E1D78
 * Callers:
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1400E10FC (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCaptureSecurityInformation @ 0x1400E1370 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleCaptureTokenInformation @ 0x1400E1BC0 (WfpAleCaptureTokenInformation.c)
 *     WfpAleProcessTokenReference @ 0x14016BDE4 (WfpAleProcessTokenReference.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleFreeTokenInformation @ 0x140040F0C (WfpAleFreeTokenInformation.c)
 *     WfpAlepTokenInformationCleanup @ 0x1400414E0 (WfpAlepTokenInformationCleanup.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpAleGetServiceSidsFromToken @ 0x14005DAE0 (WfpAleGetServiceSidsFromToken.c)
 *     WfpAleInsertTokenInformation @ 0x1400CB190 (WfpAleInsertTokenInformation.c)
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400DE350 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
 *     WfpAleAcquireTokenInformationEx @ 0x1400E53A0 (WfpAleAcquireTokenInformationEx.c)
 *     WfpAlepAdjustTokenServiceSids @ 0x1400E8A50 (WfpAlepAdjustTokenServiceSids.c)
 *     WfpAleGetCapabilities @ 0x1400EAE80 (WfpAleGetCapabilities.c)
 *     WfpInsertModifiedIdCorrelationEntry @ 0x1400F1840 (WfpInsertModifiedIdCorrelationEntry.c)
 *     WfpAleCaptureTokenAccessInformation @ 0x1400F30E0 (WfpAleCaptureTokenAccessInformation.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1400F5088 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x140140718 (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline @ 0x14015F044 (Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x140260120 (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x140261388 (WfpAleAcquireFqbnFromToken.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationFromToken(
        HANDLE TokenHandle,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _BYTE *a5)
{
  _BYTE *v5; // r15
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 inserted; // rbx
  _DWORD *v13; // rbx
  _DWORD *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v20; // eax
  void *v21; // rdi
  int v22; // eax
  int v24; // [rsp+20h] [rbp-20h] BYREF
  void *v25; // [rsp+28h] [rbp-18h] BYREF
  ULONG_PTR *v26; // [rsp+30h] [rbp-10h] BYREF
  char v27; // [rsp+88h] [rbp+48h] BYREF

  v5 = a5;
  v25 = 0LL;
  v26 = 0LL;
  *a4 = 0LL;
  *v5 = 1;
  v27 = 0;
  v10 = WfpAleAcquireTokenInformationEx(a3, &v25);
  inserted = v10;
  if ( (_DWORD)v10 != -1073741275 )
    goto LABEL_23;
  v24 = 0;
  LODWORD(a5) = 2048;
  inserted = WfpAllocateFromPerProcessorLookasideList((__int64)tokenInformationLookasideList, &v25);
  if ( inserted )
    goto LABEL_30;
  v13 = v25;
  memset(v25, 0, aleTokenInformationDefaultSize);
  v14 = v25;
  v13[7] |= 1u;
  v15 = WfpAleCaptureTokenAccessInformation(a2, v14 + 56, &a5);
  inserted = v15;
  if ( (_DWORD)v15 == -1073741789 )
  {
    PplFreeToLookasideList((__int64)tokenInformationLookasideList, v14);
    inserted = WfpPoolAllocNonPaged(
                 accessTokenSize + 224 + (((_DWORD)a5 + 7) & 0xFFFFFFF8),
                 0x53656C41u,
                 (__int64 *)&v25);
    if ( inserted )
      goto LABEL_30;
    v14 = v25;
    v15 = WfpAleCaptureTokenAccessInformation(a2, (char *)v25 + 224, &a5);
    inserted = v15;
  }
  if ( !v15 )
  {
    *v14 = 1399155777;
    *(_QWORD *)(v14 + 1) = *a3;
    *(_QWORD *)(v14 + 3) = a3[1];
    v16 = (unsigned int)a5;
    *((_QWORD *)v14 + 8) = a2;
    v14[18] = v16;
    v17 = ((__int64 (__fastcall *)(_DWORD *, char *, _QWORD, int *))SeTokenFromAccessInformation)(
            v14 + 56,
            (char *)v14 + ((v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 224,
            (unsigned int)accessTokenSize,
            &v24);
    if ( v17 )
    {
      inserted = WfpReportSysErrorAsNtStatus(v18, (int)"SeTokenFromAccessInformation", v17);
      goto LABEL_30;
    }
    WfpAlepAdjustTokenServiceSids(v14);
    if ( v14[64] == 1 )
    {
      _InterlockedOr(v14 + 7, 4u);
      v14 = v25;
    }
    WfpAleGetServiceSidsFromToken((__int64)v14);
    if ( TokenHandle )
    {
      inserted = WfpAleAcquirePackageIdentityFromToken(TokenHandle);
      if ( inserted )
        goto LABEL_30;
      WfpAleAcquireFqbnFromToken(TokenHandle, v14);
      WfpAleGetPolicyAppIdTagFromToken(TokenHandle, v14);
    }
    WfpAleGetCapabilities(v14);
    WfpAleGetEnterpriseIdAndPolicyFlags((__int64)v14);
    inserted = WfpAleInsertTokenInformation((__int64)v14, &v27, &v26);
    if ( !inserted )
    {
      if ( v27 )
      {
        *v5 = 0;
      }
      else
      {
        WfpAleFreeTokenInformation((__int64)v14);
        v25 = v26;
      }
      if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline(v11);
      if ( !IsEnabledDeviceUsageNoInline )
      {
LABEL_24:
        if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
          v20 = Feature_FWPS_BugFixes_25B__private_featureState & 1;
        else
          v20 = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline(v11);
        v21 = v25;
        if ( !v20
          || (inserted = WfpInsertModifiedIdCorrelationEntry(
                           *(_QWORD *)((char *)v25 + 12),
                           *(_QWORD *)((char *)v25 + 4),
                           *(_QWORD *)((char *)v25 + 20))) == 0 )
        {
          v25 = 0LL;
          *a4 = v21;
        }
        goto LABEL_30;
      }
      v10 = WfpAleInsertTokenInformationByUserTokenIdIfNeeded(v25);
      inserted = v10;
LABEL_23:
      if ( v10 )
        goto LABEL_30;
      goto LABEL_24;
    }
  }
LABEL_30:
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
    v22 = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  else
    v22 = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline(v11);
  if ( v22 )
  {
    if ( v25 )
      WfpAlepTokenInformationCleanup((__int64)v25);
  }
  else if ( v25 )
  {
    WfpAleFreeTokenInformation((__int64)v25);
  }
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAleAcquireTokenInformationFromToken");
  return inserted;
}
