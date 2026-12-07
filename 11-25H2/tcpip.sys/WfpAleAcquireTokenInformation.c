/*
 * XREFs of WfpAleAcquireTokenInformation
 * Callers:
 *     IPsecAcquireTokenRefById
 *     IPsecUpdateFwdStateTokenInfo
 *     WfpAlepCopyPeerTokenInformation
 *     WfpAleQueryTokenById
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpAleVerifyIdentitiesEqual
 * Callees:
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline
 *     WfpAcquireFastReadLock
 *     WfpAleIncrementWaitRefEx
 *     WfpAlepLookupTokenInformationByUserTokenId
 *     WfpFindAleUserIDByModifiedID
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpUpdateHash
 */

__int64 __fastcall WfpAleAcquireTokenInformation(unsigned __int8 *a1, ULONG_PTR **a2)
{
  ULONG_PTR v2; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  unsigned __int8 *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int8 v15[16]; // [rsp+20h] [rbp-10h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+20h] BYREF
  ULONG_PTR v17; // [rsp+58h] [rbp+28h] BYREF
  __int64 v18; // [rsp+60h] [rbp+30h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( a1 )
  {
    v11 = a1;
    v12 = 8LL;
    do
    {
      v13 = 37 * v2;
      v14 = *v11++;
      v2 = v13 + v14;
      --v12;
    }
    while ( v12 );
    v18 = v2;
  }
  *(_QWORD *)v15 = 0LL;
  v17 = 0LL;
  v18 = (v2 << gAleNumHashEntryBits) | 7;
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline && (unsigned int)WfpFindAleUserIDByModifiedID(a1, v15) )
  {
    WfpUpdateHash(v15, 8u, &v17);
    v17 = (v17 << gAleNumHashEntryBits) | 7;
  }
  WfpAcquireFastReadLock(&gAleHashtableLock, &LockState);
  v6 = WfpAlepLookupTokenInformationByUserTokenId(a1, (ULONG_PTR *)&v18, a2);
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
  {
    v7 = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  }
  else
  {
    v7 = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v7 && (_DWORD)v6 == -1073741275 && v17 )
  {
    v6 = WfpAlepLookupTokenInformationByUserTokenId(v15, &v17, a2);
  }
  if ( !v6 )
  {
    v17 = (ULONG_PTR)(*a2 + 4);
    if ( !WfpAleIncrementWaitRefEx(v17, 1) )
    {
      *a2 = 0LL;
      v6 = WfpReportSysErrorAsNtStatus(v8, "WfpAleAcquireTokenInformation", -1073741275);
    }
  }
  if ( gWfpPerProContext )
  {
    v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v9 == 4 )
    {
      *v9 = 0;
    }
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( v6 )
  {
    WfpReportError(v6, "WfpAleAcquireTokenInformation");
  }
  return v6;
}
