/*
 * XREFs of ?RuntimeClassInitialize@CAgileEnumerableObjectCollection@@QEAAJXZ @ 0x1800F777C
 * Callers:
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x1800B15EC (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 * Callees:
 *     ??0?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIUnknown@@@1234@Upermission@01234@@Z @ 0x1800F77DC (--0-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Founda.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F78D0 (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAgileEnumerableObjectCollection::RuntimeClassInitialize(CAgileEnumerableObjectCollection *this)
{
  __int64 *v1; // rdi
  unsigned int v2; // ebx
  void *v3; // rax
  __int64 v4; // rax

  v1 = (__int64 *)((char *)this + 48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,0>>::InternalRelease((char *)this + 48);
  v2 = 0;
  *v1 = 0LL;
  v3 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3
    && (v4 = Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>(v3)) != 0 )
  {
    *v1 = v4;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
