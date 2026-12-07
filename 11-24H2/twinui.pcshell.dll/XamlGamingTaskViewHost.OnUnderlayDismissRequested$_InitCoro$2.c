/*
 * XREFs of XamlGamingTaskViewHost::OnUnderlayDismissRequested$_InitCoro$2
 * Callers:
 *     ?OnUnderlayDismissRequested@XamlGamingTaskViewHost@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     XamlGamingTaskViewHost::OnUnderlayDismissRequested$_ResumeCoro$1
 */

void __fastcall XamlGamingTaskViewHost::OnUnderlayDismissRequested__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 49) = a4;
  *(_QWORD *)a2 = XamlGamingTaskViewHost::OnUnderlayDismissRequested__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 48) = 0;
  XamlGamingTaskViewHost::OnUnderlayDismissRequested__ResumeCoro_1(a2);
}
