/*
 * XREFs of WfpAleGetMyUserLuid @ 0x14016931C
 * Callers:
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x14027C37C (IPSecCopyTokenInfoFromAleEndpt.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 *     WfpInsertModifiedIdCorrelationEntry @ 0x1400F1940 (WfpInsertModifiedIdCorrelationEntry.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x140140588 (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline @ 0x14015F264 (Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall WfpAleGetMyUserLuid(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  __int64 inserted; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int IsEnabledDeviceUsageNoInline; // eax

  v2 = 0LL;
  *a2 = ALE_LUID_NULL;
  v4 = a1;
  if ( (*(_DWORD *)(a1 + 48) & 1) == 0 )
    v4 = *(_QWORD *)(a1 + 496);
  if ( (*(_DWORD *)(v4 + 48) & 0x200) != 0 )
  {
    inserted = 0LL;
  }
  else
  {
    inserted = InitializeEndpointContextFromParentContext(v4);
    if ( inserted )
      goto LABEL_18;
  }
  v6 = *(_QWORD *)(v4 + 496);
  if ( v6 )
  {
    inserted = WfpAleInsertTokenInformationByUserTokenIdIfNeeded(v6);
    if ( inserted )
      goto LABEL_18;
    v2 = *(_QWORD *)(v4 + 496);
  }
  else
  {
    v7 = *(_QWORD *)(v4 + 488);
    if ( v7 )
    {
      inserted = WfpAleInsertTokenInformationByUserTokenIdIfNeeded(v7);
      if ( inserted )
        goto LABEL_18;
      v2 = *(_QWORD *)(v4 + 488);
    }
  }
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  if ( !IsEnabledDeviceUsageNoInline
    || (inserted = WfpInsertModifiedIdCorrelationEntry(*(_QWORD *)(v2 + 12), *(_QWORD *)(v2 + 4), *(_QWORD *)(v2 + 20))) == 0 )
  {
    *a2 = *(_QWORD *)(v2 + 20);
  }
LABEL_18:
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAleGetMyUserLuid");
  return inserted;
}
