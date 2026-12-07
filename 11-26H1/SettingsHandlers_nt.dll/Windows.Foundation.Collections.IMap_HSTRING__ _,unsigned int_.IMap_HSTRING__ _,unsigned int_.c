/*
 * XREFs of ??0?$IMap@PEAUHSTRING__@@I@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IMap@PEAUHSTRING__@@I@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@I@Collections@Foundation@Windows@@@567@@Details@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IMap_impl@PEAUHSTRING__@@I@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IMap<HSTRING__ *,unsigned int>::IMap<HSTRING__ *,unsigned int>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IMap_impl<HSTRING__ *,unsigned int>::IMap_impl<HSTRING__ *,unsigned int>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IMap_impl<HSTRING__ *,unsigned int>::`vftable';
  return result;
}
