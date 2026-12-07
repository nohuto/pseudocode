/*
 * XREFs of ?LaunchWithConversation@?$consume_WindowsUdk_UI_Shell_IShellHostComponent2@UShellHostComponent@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUValueSet@Collections@Foundation@Windows@3@@Z
 * Callers:
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_IShellHostComponent2<winrt::WindowsUdk::UI::Shell::ShellHostComponent>::LaunchWithConversation(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  signed int v6; // eax
  __int64 v7; // rdi
  signed int v8; // eax
  signed int v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-38h] BYREF
  __int128 v13; // [rsp+40h] [rbp-30h]
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h] BYREF

  v14 = 0LL;
  v5 = *a1;
  if ( v5 )
  {
    v15 = 0LL;
    v6 = (**v5)(v5, &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::IShellHostComponent2>, &v15);
    v7 = v15;
    v11 = v15;
  }
  else
  {
    v6 = 0;
    v11 = 0LL;
    v7 = 0LL;
  }
  v12 = 0;
  v13 = 0LL;
  winrt::check_hresult(&v10, v6, &v12);
  v12 = 0;
  v13 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, *a3, &v14);
  winrt::check_hresult(&v10, v8, &v12);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v11);
  *a2 = v14;
  return a2;
}
