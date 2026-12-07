/*
 * XREFs of HUBDSM_StartingDeviceIoOnDeviceResumeOnHwWake
 * Callers:
 *     <none>
 * Callees:
 *     HUBUCX_StartDeviceIoUsingUCXIoctl
 */

__int64 __fastcall HUBDSM_StartingDeviceIoOnDeviceResumeOnHwWake(__int64 a1)
{
  HUBUCX_StartDeviceIoUsingUCXIoctl(*(__int64 **)(a1 + 960));
  return 1000LL;
}
