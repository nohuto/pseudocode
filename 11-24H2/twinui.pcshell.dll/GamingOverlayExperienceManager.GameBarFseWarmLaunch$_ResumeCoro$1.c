/*
 * XREFs of GamingOverlayExperienceManager::GameBarFseWarmLaunch$_ResumeCoro$1
 * Callers:
 *     GamingOverlayExperienceManager::GameBarFseWarmLaunch$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@experimental@std@@@Z
 *     ??$com_weak_query@PEAVGamingOverlayExperienceManager@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVGamingOverlayExperienceManager@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?await_resume@timespan_awaiter@impl@winrt@@QEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?IsLegacyNexusEnabled@NexusPolicyManager@@QEBA_NXZ
 *     ?LaunchGameBar@GamingOverlayExperienceManager@@AEAAJPEBGW4_BCASTDVR_COMMAND@@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall GamingOverlayExperienceManager::GameBarFseWarmLaunch__ResumeCoro_1(char *a1)
{
  __int64 v2; // rcx
  NexusPolicyManager *v3; // rcx
  unsigned int v4; // r14d
  unsigned int *v5; // rsi
  __int64 v6; // rdx
  const WCHAR *v7; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_23;
      case 2:
        *((_QWORD *)a1 + 2) = 0LL;
        *((_QWORD *)a1 + 3) = *(_QWORD *)(a1 + 97);
        wil::com_weak_query<GamingOverlayExperienceManager *>((__int64 *)a1 + 2, (__int64 *)a1 + 3);
        a1[32] = 0;
        *((_WORD *)a1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v2, a1);
        return;
      case 4:
        v3 = *(NexusPolicyManager **)(*(_QWORD *)(a1 + 97) + 1040LL);
        if ( v3 && NexusPolicyManager::IsLegacyNexusEnabled(v3) )
        {
          goto LABEL_7;
        }
        if ( *(_DWORD *)(a1 + 105) )
        {
          goto LABEL_15;
        }
        v4 = 10;
        v5 = (unsigned int *)(a1 + 36);
        *((_DWORD *)a1 + 9) = 0;
        if ( SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\GameBar",
               L"FseWarmLaunchDelaySeconds",
               (unsigned int *)a1 + 9) < 0
          || (v4 = *v5) != 0 )
        {
          v6 = 10000000LL * v4;
          *((_QWORD *)a1 + 5) = 0LL;
          *((_QWORD *)a1 + 6) = 0LL;
          *((_QWORD *)a1 + 7) = v6;
          *((_QWORD *)a1 + 8) = 0LL;
          *((_DWORD *)a1 + 18) = 0;
          if ( v6 )
          {
            *((_WORD *)a1 + 4) = 6;
            winrt::impl::timespan_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::WindowTabHost *,unsigned __int64>::promise_type>(
              (winrt::impl::timespan_awaiter *)(a1 + 40),
              (__int64)a1);
            return;
          }
LABEL_14:
          winrt::impl::timespan_awaiter::await_resume((winrt::impl::timespan_awaiter *)(a1 + 40));
          winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)a1 + 5);
LABEL_15:
          *((_QWORD *)a1 + 10) = 0LL;
          if ( *((_QWORD *)a1 + 2) )
          {
            (*(void (__fastcall **)(_QWORD, GUID *, char *))(**((_QWORD **)a1 + 2) + 24LL))(
              *((_QWORD *)a1 + 2),
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a1 + 80);
          }
          if ( *((_QWORD *)a1 + 10) )
          {
            v7 = L"ms-gamebar://launch/?gamingFullScreen=shellReady";
            if ( *(_DWORD *)(a1 + 105) )
            {
              v7 = L"ms-gamebar://launch/?gamingFullScreen=deviceUnlock";
            }
            v8 = GamingOverlayExperienceManager::LaunchGameBar(*(GamingOverlayExperienceManager **)(a1 + 97), v7, 7u);
            if ( v8 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                6074LL,
                (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
                (const char *)(unsigned int)v8);
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1 + 10);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1 + 2);
        }
        else
        {
LABEL_7:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1 + 2);
        }
LABEL_23:
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0x80);
        }
        break;
      case 5:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1 + 2);
        goto LABEL_23;
      case 6:
        goto LABEL_14;
      case 7:
        winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)a1 + 5);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1 + 2);
        goto LABEL_23;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception();
  }
}
