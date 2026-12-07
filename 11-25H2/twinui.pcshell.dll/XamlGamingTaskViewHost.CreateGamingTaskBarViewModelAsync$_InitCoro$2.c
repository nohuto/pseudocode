/*
 * XREFs of XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync$_InitCoro$2
 * Callers:
 *     ?CreateGamingTaskBarViewModelAsync@XamlGamingTaskViewHost@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync$_ResumeCoro$1
 */

void __fastcall XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 113) = a4;
  *(_QWORD *)a2 = XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 112) = 0;
  XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync__ResumeCoro_1(a2);
}
