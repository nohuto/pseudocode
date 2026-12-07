/*
 * XREFs of HUBDSM_PurgingDeviceIoOnPrepareForHibernate
 * Callers:
 *     <none>
 * Callees:
 *     HUBUCX_PurgeDeviceIoForSuspendUsingUCXIoctl
 */

__int64 __fastcall HUBDSM_PurgingDeviceIoOnPrepareForHibernate(__int64 a1)
{
  __int64 *v1; // rbx

  v1 = *(__int64 **)(a1 + 960);
  HUBUCX_PurgeDeviceIoForSuspendUsingUCXIoctl(v1);
  _InterlockedAnd((volatile signed __int32 *)(v1[2] + 32), 0xFFFFFFBF);
  _InterlockedAnd((volatile signed __int32 *)(v1[2] + 32), 0xFFFFDFFF);
  return 1000LL;
}
