/*
 * XREFs of WfpAleAcquireTokenInformation @ 0x1400CAE68
 * Callers:
 *     WfpAleQueryTokenById @ 0x1400CAC80 (WfpAleQueryTokenById.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1400F2984 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x14013A3A4 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1401695C8 (WfpAleSetOrClearPeerTokenInformation.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x14026CBD4 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPsecAcquireTokenRefById @ 0x14027C538 (IPsecAcquireTokenRefById.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAcquireFastReadLock @ 0x14005EE10 (WfpAcquireFastReadLock.c)
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1400CB058 (WfpAlepLookupTokenInformationByUserTokenId.c)
 *     WfpAleIncrementWaitRefEx @ 0x1400CB680 (WfpAleIncrementWaitRefEx.c)
 *     WfpFindAleUserIDByModifiedID @ 0x1400CB6DC (WfpFindAleUserIDByModifiedID.c)
 *     WfpUpdateHash @ 0x1400E3CC0 (WfpUpdateHash.c)
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline @ 0x14015F044 (Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformation(unsigned __int8 *a1, _QWORD *a2)
{
  __int64 v2; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // rcx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  unsigned __int8 *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  _QWORD v16[2]; // [rsp+20h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+20h] BYREF
  __int64 v18; // [rsp+58h] [rbp+28h] BYREF
  __int64 v19; // [rsp+60h] [rbp+30h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( a1 )
  {
    v12 = a1;
    v13 = 8LL;
    do
    {
      v14 = 37 * v2;
      v15 = *v12++;
      v2 = v14 + v15;
      --v13;
    }
    while ( v13 );
    v19 = v2;
  }
  v16[0] = 0LL;
  v18 = 0LL;
  v19 = (v2 << gAleNumHashEntryBits) | 7;
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline((unsigned int)gAleNumHashEntryBits);
  if ( IsEnabledDeviceUsageNoInline && (unsigned int)WfpFindAleUserIDByModifiedID(a1, v16) )
  {
    WfpUpdateHash(v16, 8LL, &v18);
    v18 = (v18 << gAleNumHashEntryBits) | 7;
  }
  WfpAcquireFastReadLock(&gAleHashtableLock, &LockState);
  v7 = WfpAlepLookupTokenInformationByUserTokenId(a1, &v19, a2);
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
    v8 = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  else
    v8 = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline(v6);
  if ( v8 && (_DWORD)v7 == -1073741275 && v18 )
    v7 = WfpAlepLookupTokenInformationByUserTokenId(v16, &v18, a2);
  if ( !v7 )
  {
    v18 = *a2 + 32LL;
    if ( !(unsigned __int8)WfpAleIncrementWaitRefEx(v18, 1LL) )
    {
      *a2 = 0LL;
      v7 = WfpReportSysErrorAsNtStatus(v9, (int)"WfpAleAcquireTokenInformation", -1073741275);
    }
  }
  if ( gWfpPerProContext )
  {
    v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v10 == 4 )
      *v10 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( v7 )
    WfpReportError(v7, (int)"WfpAleAcquireTokenInformation");
  return v7;
}
