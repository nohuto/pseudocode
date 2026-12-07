/*
 * XREFs of ?find_interface@?$implements@VTouchEdgeGestureManager@@UIInspectable@Foundation@Windows@winrt@@UITouchEdgeGesture@@UIGameFocusEvents@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@U?$find_iid_traits@VTouchEdgeGestureManager@@@impl@winrt@@@?$interface_list@UITouchEdgeGesture@@UIGameFocusEvents@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@VTouchEdgeGestureManager@@@12@@Z
 */

__int64 __fastcall winrt::implements<TouchEdgeGestureManager,winrt::Windows::Foundation::IInspectable,ITouchEdgeGesture,IGameFocusEvents>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  bool v3; // zf
  __int64 v4; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 - 24;
  v4 = *a2 - winrt::impl::guid_v<IInspectable>;
  v3 = *a2 == winrt::impl::guid_v<IInspectable>;
  v7[0] = v2;
  v7[1] = a2;
  if ( v3 )
  {
    v4 = a2[1] + 0x6FE1EF9A5528A564LL;
  }
  if ( v4 )
  {
    return winrt::impl::interface_list<ITouchEdgeGesture,IGameFocusEvents>::find<winrt::impl::find_iid_traits<TouchEdgeGestureManager>>(v7);
  }
  else
  {
    return (v2 + 16) & -(__int64)(v2 != 0);
  }
}
