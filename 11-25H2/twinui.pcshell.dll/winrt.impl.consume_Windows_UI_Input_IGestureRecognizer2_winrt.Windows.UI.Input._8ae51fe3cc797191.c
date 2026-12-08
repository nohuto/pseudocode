/*
 * XREFs of ?HoldRadius@?$consume_Windows_UI_Input_IGestureRecognizer2@UGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 * Callers:
 *     ?Initialize@TouchGestureProcessor@@QEAAXXZ
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::consume_Windows_UI_Input_IGestureRecognizer2<winrt::Windows::UI::Input::GestureRecognizer>::HoldRadius(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        __int64 a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  signed int v3; // eax
  __int64 v4; // rbx
  signed int v5; // eax
  unsigned int v6; // [rsp+20h] [rbp-30h] BYREF
  __int128 v7; // [rsp+28h] [rbp-28h]
  signed int v8; // [rsp+60h] [rbp+10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+20h] BYREF
  __int64 v10; // [rsp+78h] [rbp+28h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v9 = 0LL;
    v3 = (**v2)(v2, &winrt::impl::guid_v<winrt::Windows::UI::Input::IGestureRecognizer2>, &v9);
    v4 = v9;
    v10 = v9;
  }
  else
  {
    v3 = 0;
    v10 = 0LL;
    v4 = 0LL;
  }
  v6 = 0;
  v7 = 0LL;
  winrt::check_hresult(&v8, v3, &v6);
  v6 = 0;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 120LL))(v4);
  winrt::check_hresult(&v8, v5, &v6);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
}
