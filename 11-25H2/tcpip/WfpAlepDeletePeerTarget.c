/*
 * XREFs of WfpAlepDeletePeerTarget @ 0x140161C3C
 * Callers:
 *     WfpAleProcessSocketOption @ 0x14011DCD8 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpAleLookupPeerInformation @ 0x14013A518 (WfpAleLookupPeerInformation.c)
 *     WfpAlepReleasePeerInformation @ 0x14013D7BC (WfpAlepReleasePeerInformation.c)
 *     Feature_2037617979__private_IsEnabledDeviceUsageNoInline @ 0x1401615A0 (Feature_2037617979__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall WfpAlepDeletePeerTarget(PKSPIN_LOCK SpinLock, unsigned __int16 *a2)
{
  int v2; // esi
  unsigned __int16 v4; // ax
  __int64 v6; // rax
  unsigned __int16 v7; // r15
  unsigned __int8 *v8; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // r8d
  int v13; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v16; // [rsp+88h] [rbp+38h] BYREF
  _BYTE *v17; // [rsp+90h] [rbp+40h] BYREF

  v17 = 0LL;
  *(_WORD *)&v16.OldIrql = 0;
  v2 = 0;
  v16.Flags = 0;
  v4 = *a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 == 2 )
  {
    v6 = 2LL;
  }
  else
  {
    if ( v4 != 23 )
    {
      v12 = -1073741811;
LABEL_15:
      v10 = WfpReportSysErrorAsNtStatus((__int64)SpinLock, (int)"WfpAlepDeletePeerTarget", v12);
      goto LABEL_16;
    }
    v6 = 4LL;
  }
  v7 = a2[1];
  v8 = (unsigned __int8 *)&a2[v6];
  if ( (Feature_2037617979__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_2037617979__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_2037617979__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAlepDeletePeerTarget");
    v2 = 1;
  }
  v10 = WfpAleLookupPeerInformation((__int64)SpinLock, *a2, v8, v7, &v17);
  if ( !v10 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v16);
    v11 = (__int64)v17;
    if ( !*v17 )
    {
      *v17 = 1;
      WfpAlepReleasePeerInformation(v11);
      WfpReleaseFastWriteLock(&gAleHashtableLock, &v16);
      goto LABEL_16;
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, &v16);
    v12 = -1073741275;
    goto LABEL_15;
  }
LABEL_16:
  if ( (Feature_2037617979__private_featureState & 0x10) != 0 )
    v13 = Feature_2037617979__private_featureState & 1;
  else
    v13 = Feature_2037617979__private_IsEnabledDeviceUsageNoInline();
  if ( v13 && v2 )
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  if ( v10 )
    WfpReportError(v10, (int)"WfpAlepDeletePeerTarget");
  return v10;
}
