/*
 * XREFs of ?Clear@CAgileEnumerableObjectCollection@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 */

__int64 __fastcall CAgileEnumerableObjectCollection::Clear(CAgileEnumerableObjectCollection *this)
{
  return Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::Clear(*((_QWORD *)this + 6));
}
