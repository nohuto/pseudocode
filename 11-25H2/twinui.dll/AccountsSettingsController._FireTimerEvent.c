/*
 * XREFs of ?_FireTimerEvent@AccountsSettingsController@@AEAAXVUID@@@Z
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_72523d1a2248a93a05c5597f94ef6b78___::DoInvoke
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_9fb548245382e2fb49b3bd451f1f53bc___::DoInvoke
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_adbf4c983b9de886860a5f063486f0b1___::DoInvoke
 * Callees:
 *     <none>
 */

__int64 __fastcall AccountsSettingsController::_FireTimerEvent(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 112);
  if ( v2 )
  {
    v5 = a2;
    return DirectUI::Element::FireEvent(v2, (__int64)v4, 0LL, 0LL);
  }
  return result;
}
