/*
 * XREFs of ?CreateThumbnailFactoryForDesktopBackground@?$consume_Windows_Internal_Shell_Multitasking_Desktop_IDesktopThumbnailDevice@UDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 * Callers:
 *     ?CreateSnapAssistControl@XamlSnapAssistViewHost@@AEAAPE$AAVSnapAssist@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBURect@Foundation@Windows@winrt@@PEAUIImmersiveMonitor@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Internal_Shell_Multitasking_Desktop_IDesktopThumbnailDevice<winrt::Windows::Internal::Shell::Multitasking::Desktop::DesktopThumbnailDevice>::CreateThumbnailFactoryForDesktopBackground(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        _OWORD *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  signed int v6; // eax
  __int64 *v7; // rdi
  __int64 v8; // rax
  signed int v9; // eax
  __int64 v10; // r8
  __int64 v12; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v13[8]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-20h] BYREF
  __int128 v15; // [rsp+58h] [rbp-18h]
  __int64 v16; // [rsp+90h] [rbp+20h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+38h] BYREF

  v12 = 0LL;
  v5 = *a1;
  if ( v5 )
  {
    v16 = 0LL;
    v6 = (**v5)(
           v5,
           &winrt::impl::guid_v<winrt::Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice>,
           &v16);
    v7 = (__int64 *)v16;
    v17 = v16;
  }
  else
  {
    v6 = 0;
    v17 = 0LL;
    v7 = 0LL;
  }
  v13[0] = 0;
  *(_OWORD *)&v13[2] = 0LL;
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6, v13, (__int64)a3);
  }
  v14 = 0;
  v15 = 0LL;
  v8 = *v7;
  *(_OWORD *)v13 = *a3;
  v9 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *, __int64 *))(v8 + 56))(v7, v13, &v12);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9, &v14, v10);
  }
  if ( v7 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v17);
  }
  *a2 = v12;
  return a2;
}
