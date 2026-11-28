/*
 * XREFs of Feature_TestReadyFlag__private_IsEnabledFallback @ 0x180182290
 * Callers:
 *     Feature_TestReadyFlag__private_IsEnabledNoReportingNoInline @ 0x1801822A4 (Feature_TestReadyFlag__private_IsEnabledNoReportingNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_TestReadyFlag__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_TestReadyFlag__private_descriptor);
}
