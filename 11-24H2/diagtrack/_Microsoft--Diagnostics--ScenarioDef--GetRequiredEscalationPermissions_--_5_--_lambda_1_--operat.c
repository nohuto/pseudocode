/*
 * XREFs of _Microsoft::Diagnostics::ScenarioDef::GetRequiredEscalationPermissions_::_5_::_lambda_1_::operator() @ 0x18028E7D0
 * Callers:
 *     ?GetRequiredEscalationPermissions@ScenarioDef@Diagnostics@Microsoft@@UEBAKXZ @ 0x1800220B0 (-GetRequiredEscalationPermissions@ScenarioDef@Diagnostics@Microsoft@@UEBAKXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetRequiredEscalationPermissions_::_5_::_lambda_1_::operator()(
        _BYTE **a1,
        __int64 a2)
{
  _BYTE *v2; // r8
  _WORD *v3; // rcx
  _WORD *v4; // r9
  unsigned __int64 result; // rax
  __int64 v6; // rdx

  v2 = *a1;
  if ( **a1 )
  {
    v3 = *(_WORD **)a2;
    v4 = *(_WORD **)(a2 + 8);
    while ( v3 != v4 )
    {
      if ( *v3 > 0x24u || (result = (unsigned __int16)*v3, v6 = 0x1100001000LL, !_bittest64(&v6, result)) )
      {
        *v2 = 0;
        return result;
      }
      v3 += 8;
    }
  }
  return result;
}
