/*
 * XREFs of ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z
 * Callees:
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ
 *     ?GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ
 *     ?StartActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ
 *     ?Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z
 *     __security_check_cookie
 */

__int64 CreativeFramework::Policy::GetStorePolicy()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  unsigned int v3; // r9d
  int v4; // edx
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r8
  volatile signed __int32 *v8[42]; // [rsp+20h] [rbp-168h] BYREF

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v8);
  v8[0] = (volatile signed __int32 *)&CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::StartActivity((CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *)v8);
  v5 = (unsigned __int8)IsStoreBlockedByRemoveStorePolicy(v1, v0, v2, v3);
  if ( v5 == 1
    || !(unsigned int)CreativeFramework::Policy::GetMDMPolicyInt(
                        (CreativeFramework::Policy *)L"ApplicationManagement",
                        L"RequirePrivateStoreOnly",
                        v6) )
  {
    if ( !v5 )
    {
      v5 = 3;
    }
  }
  else
  {
    v5 = 2;
  }
  CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::Stop(
    (CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *)v8,
    v4,
    v5);
  CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::~StorePolicyActivity(v8);
  return v5;
}
