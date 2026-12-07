/*
 * XREFs of _lambda_fba2e14afd86855acf81afe677e327a4_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___::Run
 * Callees:
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_fba2e14afd86855acf81afe677e327a4_::operator()(__int64 a1)
{
  DPI_AWARENESS_CONTEXT v2; // rbx
  int v3; // esi
  __int64 v4; // rcx

  v2 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFCLL);
  v3 = EDPNotificationHost::_ShowOverrideDialog(
         *(_QWORD *)(a1 + 32),
         *(HWND *)(a1 + 40),
         *(_DWORD *)(a1 + 48),
         *(_WORD **)a1);
  SetThreadDpiAwarenessContext(v2);
  if ( v3 < 0 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 152LL);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 296LL))(v4);
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 24LL))(
           *(_QWORD *)(a1 + 56),
           (unsigned int)v3);
}
