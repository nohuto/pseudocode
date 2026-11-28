/*
 * XREFs of ??0?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@QEAA@XZ @ 0x1803520FC
 * Callers:
 *     ??0?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@QEAA@AEBVCCaseInsensitiveStringEqualityPredicate@@Upermission@01234@@Z @ 0x18035261C (--0-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTraits@PE.c)
 *     ??0CFileExtensionVector@@QEAA@XZ @ 0x1803528D4 (--0CFileExtensionVector@@QEAA@XZ.c)
 * Callees:
 *     ??0?$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@QEAA@XZ @ 0x18035215C (--0-$IVector_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@QEAA@XZ.c)
 */

_QWORD *Windows::Foundation::Collections::IVector<HSTRING__ *>::IVector<HSTRING__ *>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVector_impl<HSTRING__ *,1>::IVector_impl<HSTRING__ *,1>();
  result = v0;
  *v0 = &Windows::Foundation::Collections::IVector<HSTRING__ *>::`vftable';
  return result;
}
