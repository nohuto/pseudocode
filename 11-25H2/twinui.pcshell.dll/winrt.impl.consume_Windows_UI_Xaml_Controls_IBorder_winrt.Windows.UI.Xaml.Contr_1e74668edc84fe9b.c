/*
 * XREFs of ?BorderBrush@?$consume_Windows_UI_Xaml_Controls_IBorder@UIBorder@Controls@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUBrush@Media@Xaml@UI@Windows@3@@Z
 * Callers:
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 *     ?put_XamlContent@?$produce@UXamlExplorerHostWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostWindow_WASDK@34567@@impl@winrt@@UEAAHPEAX@Z
 *     JointResize::EnsureTileCollectionAsync$_ResumeCoro$1
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::consume_Windows_UI_Xaml_Controls_IBorder<winrt::Windows::UI::Xaml::Controls::IBorder>::BorderBrush(
        struct IUnknown *a1,
        __int64 *a2)
{
  IUnknownVtbl *lpVtbl; // rcx
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // r8
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]

  lpVtbl = a1->lpVtbl;
  v3 = *a2;
  v6 = 0;
  v7 = 0LL;
  result = (*((__int64 (__fastcall **)(IUnknownVtbl *, __int64))lpVtbl->QueryInterface + 7))(lpVtbl, v3);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result, &v6, v5);
  }
  return result;
}
