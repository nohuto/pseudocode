/*
 * XREFs of ??$as@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@UIObjMgr@@$0A@@impl@winrt@@YA?AUIXamlMetadataProvider@Markup@Xaml@UI@Windows@1@PEAUIObjMgr@@@Z
 * Callers:
 *     ?LoadMetadata@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::as<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider,IObjMgr,0>(
        IID *a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64 *, _QWORD **))
{
  __int64 (__fastcall **v3)(_QWORD, __int64 *, IID **); // rax
  signed int v4; // eax
  signed int v6; // [rsp+24h] [rbp-34h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-30h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h]
  IID *v9; // [rsp+40h] [rbp-18h] BYREF

  v9 = a1;
  if ( a2 )
  {
    v9 = 0LL;
    v7 = 0;
    v3 = (__int64 (__fastcall **)(_QWORD, __int64 *, IID **))*a2;
    v8 = 0LL;
    v4 = (*v3)(a2, &winrt::impl::guid_v<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>, &v9);
    winrt::check_hresult(&v6, v4, &v7);
    *(_QWORD *)&a1->Data1 = v9;
  }
  else
  {
    *(_QWORD *)&a1->Data1 = 0LL;
  }
  return &a1->Data1;
}
