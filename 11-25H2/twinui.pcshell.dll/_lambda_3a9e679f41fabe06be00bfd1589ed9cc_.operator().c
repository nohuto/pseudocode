/*
 * XREFs of _lambda_3a9e679f41fabe06be00bfd1589ed9cc_::operator()
 * Callers:
 *     ?MoveTryPositionPropertiesToPropertySet@@YAJPEAUHWND__@@AEAVPropertySetHelper@ShellHelpers@Internal@Windows@@@Z
 *     wil::details::lambda_call__lambda_3a9e679f41fabe06be00bfd1589ed9cc___::_lambda_call__lambda_3a9e679f41fabe06be00bfd1589ed9cc___
 * Callees:
 *     <none>
 */

HANDLE __fastcall lambda_3a9e679f41fabe06be00bfd1589ed9cc_::operator()(HWND **a1)
{
  RemovePropW(**a1, L"TryPositionView");
  RemovePropW(**a1, L"TryPositionView.Left");
  RemovePropW(**a1, L"TryPositionView.Top");
  RemovePropW(**a1, L"TryPositionView.Right");
  RemovePropW(**a1, L"TryPositionView.Bottom");
  return RemovePropW(**a1, L"TryPositionView.Flags");
}
