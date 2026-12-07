/*
 * XREFs of ??0?$IVector@UEventRegistrationToken@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$IVector@UEventRegistrationToken@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@UEventRegistrationToken@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@@Details@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IVector_impl@UEventRegistrationToken@@$0A@@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IVector<EventRegistrationToken>::IVector<EventRegistrationToken>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVector_impl<EventRegistrationToken,0>::IVector_impl<EventRegistrationToken,0>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IVector_impl<EventRegistrationToken,0>::`vftable';
  return result;
}
