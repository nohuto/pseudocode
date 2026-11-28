/*
 * XREFs of wil::details::lambda_call__lambda_e5921a94284a3ad41bbebbbc6c748633___::_lambda_call__lambda_e5921a94284a3ad41bbebbbc6c748633___ @ 0x1801091A4
 * Callers:
 *     _SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsUpdatePolicyConfigured_::_1_::dtor$1 @ 0x18027EFC9 (_SystemSettings--DataModel--CRestorePCSettingsUserInitiatedIpu--IsUpdatePolicyConfigured_--_1_--.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::lambda_call__lambda_e5921a94284a3ad41bbebbbc6c748633___::_lambda_call__lambda_e5921a94284a3ad41bbebbbc6c748633___(
        _BYTE *a1)
{
  HRESULT result; // eax

  if ( a1[8] )
  {
    a1[8] = 0;
    return VariantClear((VARIANTARG *)(*(_QWORD *)a1 + 16LL));
  }
  return result;
}
