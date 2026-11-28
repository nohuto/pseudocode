/*
 * XREFs of ?GetSourceEventProviderGuid@InlineMetricEventSettings@Diagnostics@Microsoft@@UEBA?AU_GUID@@XZ @ 0x1802BB380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _GUID *__fastcall Microsoft::Diagnostics::InlineMetricEventSettings::GetSourceEventProviderGuid(
        Microsoft::Diagnostics::InlineMetricEventSettings *this,
        struct _GUID *__return_ptr retstr)
{
  struct _GUID *result; // rax

  result = retstr;
  *retstr = GUID_NULL;
  return result;
}
