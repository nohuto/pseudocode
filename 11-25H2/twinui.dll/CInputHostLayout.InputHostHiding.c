/*
 * XREFs of ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z
 *     ?get@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@P6AXXZ@Z
 *     ?InputHostHiding_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z
 *     __security_check_cookie
 *     McTemplateU0pdddd_EventWriteTransfer
 */

__int64 __fastcall CInputHostLayout::InputHostHiding(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+40h] [rbp-68h] BYREF
  int v11; // [rsp+48h] [rbp-60h]
  int v12; // [rsp+4Ch] [rbp-5Ch]
  tagRECT rc; // [rsp+50h] [rbp-58h] BYREF
  tagRECT v14; // [rsp+60h] [rbp-48h] BYREF
  tagRECT v15; // [rsp+70h] [rbp-38h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  SetRectEmpty((LPRECT)(a1 + 24));
  *(_DWORD *)(a1 + 40) = a3;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0pdddd_EventWriteTransfer(v6, &ImmersiveShell_InputHost_Hiding_Start, a2, 0, 0, 0, 0);
  }
  if ( InputHostManagerTelemetry::IsEnabled(v6) )
  {
    wil::details::static_lazy<InputHostManagerTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
    InputHostManagerTelemetry::InputHostHiding_(v8, a2, a3);
  }
  v10 = a2;
  v11 = a3;
  v12 = 2;
  SetRectEmpty(&rc);
  SetRectEmpty(&v14);
  SetRectEmpty(&v15);
  return CInputHostLayout::_QueueNotification(
           (CInputHostLayout *)(a1 - 144),
           (const struct IHM_NOTIFICATION_DATA *)&v10);
}
