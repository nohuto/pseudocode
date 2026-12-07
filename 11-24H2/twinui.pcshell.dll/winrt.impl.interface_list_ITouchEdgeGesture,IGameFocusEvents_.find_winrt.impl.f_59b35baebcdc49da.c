/*
 * XREFs of ??$find@U?$find_iid_traits@VTouchEdgeGestureManager@@@impl@winrt@@@?$interface_list@UITouchEdgeGesture@@UIGameFocusEvents@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@VTouchEdgeGestureManager@@@12@@Z
 * Callers:
 *     ?find_interface@?$implements@VTouchEdgeGestureManager@@UIInspectable@Foundation@Windows@winrt@@UITouchEdgeGesture@@UIGameFocusEvents@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<ITouchEdgeGesture,IGameFocusEvents>::find<winrt::impl::find_iid_traits<TouchEdgeGestureManager>>(
        _QWORD *a1)
{
  _QWORD *v1; // r8
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rcx

  v1 = (_QWORD *)a1[1];
  v3 = *v1 - winrt::impl::guid_v<ITouchEdgeGesture>;
  if ( *v1 == winrt::impl::guid_v<ITouchEdgeGesture> )
  {
    v3 = v1[1] - 0xF666938BA852EAELL;
  }
  result = 0LL;
  if ( !v3 )
  {
    return *a1;
  }
  v5 = *v1 - winrt::impl::guid_v<IGameFocusEvents>;
  if ( *v1 == winrt::impl::guid_v<IGameFocusEvents> )
  {
    v5 = v1[1] + 0x95873CE567D8742LL;
  }
  if ( !v5 )
  {
    return (*a1 + 8LL) & -(__int64)(*a1 != 0LL);
  }
  return result;
}
