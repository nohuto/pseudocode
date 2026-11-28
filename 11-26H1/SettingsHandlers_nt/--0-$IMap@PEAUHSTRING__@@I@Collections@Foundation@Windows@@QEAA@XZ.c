/*
 * XREFs of ??0?$IMap@PEAUHSTRING__@@I@Collections@Foundation@Windows@@QEAA@XZ @ 0x1800B6C48
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IMap@PEAUHSTRING__@@I@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@I@Collections@Foundation@Windows@@@567@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800B6D10 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$IMap@PEAUHSTRING__@@I@Colle.c)
 * Callees:
 *     ??0?$IMap_impl@PEAUHSTRING__@@I@Collections@Foundation@Windows@@QEAA@XZ @ 0x1800B6CA8 (--0-$IMap_impl@PEAUHSTRING__@@I@Collections@Foundation@Windows@@QEAA@XZ.c)
 */

_QWORD *Windows::Foundation::Collections::IMap<HSTRING__ *,unsigned int>::IMap<HSTRING__ *,unsigned int>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IMap_impl<HSTRING__ *,unsigned int>::IMap_impl<HSTRING__ *,unsigned int>();
  result = v0;
  *v0 = &Windows::Foundation::Collections::IMap_impl<HSTRING__ *,unsigned int>::`vftable';
  return result;
}
