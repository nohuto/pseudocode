/*
 * XREFs of ??$find@U?$find_iid_traits@VInteractionTracker@SnapInteraction@@@impl@winrt@@@?$interface_list@UIApplicationViewChangeListener@@UIWindowSnappingEvents@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@VInteractionTracker@SnapInteraction@@@12@@Z
 * Callers:
 *     ?find_interface@?$implements@VInteractionTracker@SnapInteraction@@UIInspectable@Foundation@Windows@winrt@@UIApplicationViewChangeListener@@UIWindowSnappingEvents@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 *     ?query_interface@?$root_implements@VInteractionTracker@SnapInteraction@@UIInspectable@Foundation@Windows@winrt@@UIApplicationViewChangeListener@@UIWindowSnappingEvents@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<IApplicationViewChangeListener,IWindowSnappingEvents>::find<winrt::impl::find_iid_traits<SnapInteraction::InteractionTracker>>(
        _QWORD *a1)
{
  _QWORD *v1; // r8
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rcx

  v1 = (_QWORD *)a1[1];
  v3 = *v1 - winrt::impl::guid_v<IApplicationViewChangeListener>;
  if ( *v1 == winrt::impl::guid_v<IApplicationViewChangeListener> )
  {
    v3 = v1[1] - 0x5C48281337B642A9LL;
  }
  result = 0LL;
  if ( !v3 )
  {
    return *a1;
  }
  v5 = *v1 - winrt::impl::guid_v<IWindowSnappingEvents>;
  if ( *v1 == winrt::impl::guid_v<IWindowSnappingEvents> )
  {
    v5 = v1[1] - 0x72E24D564197CDAFLL;
  }
  if ( !v5 )
  {
    return (*a1 + 8LL) & -(__int64)(*a1 != 0LL);
  }
  return result;
}
