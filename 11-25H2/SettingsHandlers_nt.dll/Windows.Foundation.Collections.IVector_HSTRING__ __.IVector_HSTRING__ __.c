/*
 * XREFs of ??0?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@567@U?$IObservableVector@PEAUHSTRING__@@@567@@Details@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IVector<HSTRING__ *>::IVector<HSTRING__ *>(_QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVector_impl<HSTRING__ *,1>::IVector_impl<HSTRING__ *,1>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IVector<HSTRING__ *>::`vftable';
  return result;
}
