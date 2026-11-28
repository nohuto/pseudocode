/*
 * XREFs of _Microsoft::Diagnostics::ScenarioDef::GetRequiredEscalationPermissions_::_5_::_lambda_1_::operator() @ 0x1802C7CEC
 * Callers:
 *     ?GetRequiredEscalationPermissions@ScenarioDef@Diagnostics@Microsoft@@UEBAKXZ @ 0x180025C60 (-GetRequiredEscalationPermissions@ScenarioDef@Diagnostics@Microsoft@@UEBAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioDef::GetRequiredEscalationPermissions_::_5_::_lambda_1_::operator()(
        _BYTE **a1,
        _WORD **a2)
{
  _WORD *i; // rax

  if ( **a1 )
  {
    for ( i = *a2; i != a2[1]; i += 8 )
    {
      if ( *i != 12 && ((*i - 32) & 0xFFFB) != 0 )
      {
        **a1 = 0;
        return;
      }
    }
  }
}
