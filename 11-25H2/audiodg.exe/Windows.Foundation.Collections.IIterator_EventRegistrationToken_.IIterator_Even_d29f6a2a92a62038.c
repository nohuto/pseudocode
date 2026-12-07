/*
 * XREFs of ??0?$IIterator@UEventRegistrationToken@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IIterator@UEventRegistrationToken@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IVectorView@UEventRegistrationToken@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@UEventRegistrationToken@@@567@@Details@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IVectorView_impl@UEventRegistrationToken@@$0A@@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IIterator<EventRegistrationToken>::IIterator<EventRegistrationToken>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVectorView_impl<EventRegistrationToken,0>::IVectorView_impl<EventRegistrationToken,0>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IVectorView_impl<EventRegistrationToken,0>::`vftable';
  return result;
}
