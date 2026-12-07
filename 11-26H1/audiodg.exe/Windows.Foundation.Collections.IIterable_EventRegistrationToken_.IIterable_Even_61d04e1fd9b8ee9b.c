/*
 * XREFs of ??0?$IIterable@UEventRegistrationToken@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$IIterable@UEventRegistrationToken@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$IIterable@UEventRegistrationToken@@@Collections@Foundation@Windows@@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@@Details@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IIterable_impl@UEventRegistrationToken@@@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IIterable<EventRegistrationToken>::IIterable<EventRegistrationToken>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IIterable_impl<EventRegistrationToken>::IIterable_impl<EventRegistrationToken>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IIterable<EventRegistrationToken>::`vftable';
  return result;
}
