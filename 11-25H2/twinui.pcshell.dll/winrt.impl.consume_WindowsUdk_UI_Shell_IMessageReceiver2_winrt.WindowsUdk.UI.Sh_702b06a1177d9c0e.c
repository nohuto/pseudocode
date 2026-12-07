/*
 * XREFs of ?TryStartListening@?$consume_WindowsUdk_UI_Shell_IMessageReceiver2@UMessageReceiver@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4MessageReceiverThreadingModel@Shell@UI@WindowsUdk@3@@Z
 * Callers:
 *     ?Initialize@SwitcherCommandingBridge@@QEAAXPEAUIApplicationViewCollection@@PEAUIImmersiveAppCrusher@@PEAUISnapServiceProvider@@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::consume_WindowsUdk_UI_Shell_IMessageReceiver2<winrt::WindowsUdk::UI::Shell::MessageReceiver>::TryStartListening(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        unsigned int *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  signed int v4; // eax
  __int64 v5; // rbx
  signed int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-18h] BYREF
  __int128 v10; // [rsp+30h] [rbp-10h]
  char v11; // [rsp+60h] [rbp+20h] BYREF
  signed int v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  v11 = 0;
  v3 = *a1;
  if ( v3 )
  {
    v13 = 0LL;
    v4 = (**v3)(v3, &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::IMessageReceiver2>, &v13);
    v5 = v13;
    v8 = v13;
  }
  else
  {
    v4 = 0;
    v8 = 0LL;
    v5 = 0LL;
  }
  v9 = 0;
  v10 = 0LL;
  winrt::check_hresult(&v12, v4, &v9);
  v9 = 0;
  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v5 + 48LL))(v5, *a2, &v11);
  winrt::check_hresult(&v12, v6, &v9);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
  return v11;
}
