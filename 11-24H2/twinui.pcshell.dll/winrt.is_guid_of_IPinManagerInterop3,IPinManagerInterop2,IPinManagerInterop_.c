/*
 * XREFs of ??$is_guid_of@UIPinManagerInterop3@@UIPinManagerInterop2@@UIPinManagerInterop@@@winrt@@YA_NAEBUguid@0@@Z
 * Callers:
 *     ?find_interface@?$implements@UPinManager@implementation@Shell@Internal@Windows@winrt@@U13456@UIPinManagerInterop3@@Uimmersive_shell_component@6@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callees:
 *     <none>
 */

char __fastcall winrt::is_guid_of<IPinManagerInterop3,IPinManagerInterop2,IPinManagerInterop>(_QWORD *a1)
{
  __int64 v2; // rdx
  char result; // al
  __int64 v4; // rcx
  __int64 v5; // rcx

  v2 = *a1 - winrt::impl::guid_v<IPinManagerInterop3>;
  if ( *a1 == winrt::impl::guid_v<IPinManagerInterop3> )
  {
    v2 = a1[1] - 0x6BD11CF5DB5FC485LL;
  }
  result = 0;
  if ( !v2 )
  {
    return 1;
  }
  v4 = *a1 - winrt::impl::guid_v<IPinManagerInterop2>;
  if ( !v4 )
  {
    v4 = a1[1] - 0x104775017B9959BELL;
  }
  if ( !v4 )
  {
    return 1;
  }
  v5 = *a1 - winrt::impl::guid_v<IPinManagerInterop>;
  if ( *a1 == winrt::impl::guid_v<IPinManagerInterop> )
  {
    v5 = a1[1] - 0xDF046F8CB170D97LL;
  }
  if ( !v5 )
  {
    return 1;
  }
  return result;
}
