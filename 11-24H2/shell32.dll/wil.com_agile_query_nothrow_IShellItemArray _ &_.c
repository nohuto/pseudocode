/*
 * XREFs of ??$com_agile_query_nothrow@AEAPEAUIShellItemArray@@@wil@@YAJAEAPEAUIShellItemArray@@PEAPEAUIAgileReference@@W4AgileReferenceOptions@@@Z
 * Callers:
 *     _lambda_9f43cab7d970e5eb3515b6dd0c3f62ef_::operator()
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::com_agile_query_nothrow<IShellItemArray * &>(IUnknown **a1, IAgileReference **a2)
{
  return RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, *a1, a2);
}
