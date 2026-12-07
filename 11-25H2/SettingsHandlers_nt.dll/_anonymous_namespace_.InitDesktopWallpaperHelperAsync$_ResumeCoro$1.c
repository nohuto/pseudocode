/*
 * XREFs of _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1
 * Callers:
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_InitCoro$2
 * Callees:
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Get_state_for_set@?$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAAEAV?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@2@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Set_value@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@_N@Z
 *     ?_Throw_future_error2@std@@YAXW4future_errc@1@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall anonymous_namespace_::InitDesktopWallpaperHelperAsync__ResumeCoro_1(__int64 a1, __int64 a2, void *a3)
{
  HRESULT v4; // eax
  _BYTE *state_for_set; // rax
  __int64 *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 3:
    case 5:
      goto LABEL_8;
    case 2:
      *(_WORD *)(a1 + 8) = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(4LL, (void (*)(void *, void *))a1, a3);
      break;
    case 4:
      *(_QWORD *)(a1 + 16) = 0LL;
      v4 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize((LPVOID *)(a1 + 16));
      if ( v4 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          399LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v4);
      }
      state_for_set = std::_Promise<SystemSettings::Personalization::DesktopWallpaperHelper>::_Get_state_for_set((_BYTE *)(a1 - 32));
      if ( !std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(state_for_set) )
      {
        std::_Throw_future_error2(4);
      }
      std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_value(
        *v6,
        (__int64 *)(a1 + 16));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
LABEL_8:
      std::promise<SystemSettings::Personalization::DesktopWallpaperHelper>::~promise<SystemSettings::Personalization::DesktopWallpaperHelper>((__int64 *)(a1 - 32));
      if ( *(_WORD *)(a1 + 10) )
      {
        operator delete((void *)(a1 - 32));
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
