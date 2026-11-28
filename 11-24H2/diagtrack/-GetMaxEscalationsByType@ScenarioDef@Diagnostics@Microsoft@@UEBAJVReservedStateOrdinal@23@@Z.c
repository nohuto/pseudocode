/*
 * XREFs of ?GetMaxEscalationsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAJVReservedStateOrdinal@23@@Z @ 0x18011DB90
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetMaxEscalationsByType(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 252 )
  {
    v4 = 448LL;
  }
  else
  {
    if ( a2 != 253 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioDef.h",
        a4);
    v4 = 400LL;
  }
  return *(unsigned int *)(v4 + a1);
}
