/*
 * XREFs of ?GetProviderGroupGuid@MarkupEventSettings@Diagnostics@Microsoft@@UEBA?AU_GUID@@XZ @ 0x180144460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _GUID *__fastcall Microsoft::Diagnostics::MarkupEventSettings::GetProviderGroupGuid(
        struct _GUID *this,
        struct _GUID *__return_ptr retstr)
{
  struct _GUID *result; // rax

  result = retstr;
  *retstr = this[10];
  return result;
}
