/*
 * XREFs of ?get_HasFocus@?$produce@UXamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostChildWindow@34567@@impl@winrt@@UEAAHPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow>::get_HasFocus(
        __int64 a1,
        _BYTE *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  signed int v5; // eax
  __int64 v6; // r8
  int v8; // [rsp+20h] [rbp-38h]
  unsigned int v9; // [rsp+28h] [rbp-30h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h]
  _BYTE v11[8]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = a1 + 16;
  if ( !a1 )
  {
    v3 = 32LL;
  }
  v4 = *(_QWORD *)v3;
  if ( !*(_QWORD *)v3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      136LL,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlExplorerHostChildWindow.cpp",
      (const char *)0x8007139FLL,
      v8);
  }
  v11[0] = 0;
  v9 = 0;
  v10 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 64LL))(v4, v11);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, &v9, v6);
  }
  *a2 = v11[0];
  return 0LL;
}
