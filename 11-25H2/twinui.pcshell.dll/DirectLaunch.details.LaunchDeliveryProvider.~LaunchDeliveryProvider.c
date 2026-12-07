/*
 * XREFs of ??1LaunchDeliveryProvider@details@DirectLaunch@@QEAA@XZ
 * Callers:
 *     ??__Fprovider@?1??GetOrRegisterLaunchDeliveryProviderHandle@details@DirectLaunch@@YA_KXZ@YAXXZ
 * Callees:
 *     <none>
 */

void __fastcall DirectLaunch::details::LaunchDeliveryProvider::~LaunchDeliveryProvider(REGHANDLE *this)
{
  REGHANDLE v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    EventUnregister(v1);
  }
}
