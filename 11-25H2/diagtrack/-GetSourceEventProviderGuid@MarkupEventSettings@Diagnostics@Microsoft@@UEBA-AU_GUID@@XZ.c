/*
 * XREFs of ?GetSourceEventProviderGuid@MarkupEventSettings@Diagnostics@Microsoft@@UEBA?AU_GUID@@XZ @ 0x180143A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _GUID *__fastcall Microsoft::Diagnostics::MarkupEventSettings::GetSourceEventProviderGuid(
        Microsoft::Diagnostics::MarkupEventSettings *this,
        struct _GUID *__return_ptr retstr)
{
  struct _GUID *result; // rax

  result = retstr;
  *retstr = *(struct _GUID *)((char *)this + 116);
  return result;
}
