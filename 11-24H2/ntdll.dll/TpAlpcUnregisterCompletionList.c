/*
 * XREFs of TpAlpcUnregisterCompletionList
 * Callers:
 *     <none>
 * Callees:
 *     TppAlpcpValidateAlpc
 *     TppRaiseInvalidParameter
 */

void TpAlpcUnregisterCompletionList(PTP_ALPC Alpc)
{
  $39F85C788CA0595172562DFFD5C2F1E4 *v1; // rbx

  v1 = &Alpc->288;
  if ( !(unsigned int)TppAlpcpValidateAlpc((__int64)Alpc, 0, 1) || (v1->Flags & 1) == 0 )
  {
    TppRaiseInvalidParameter();
  }
  v1->Flags &= ~2u;
}
