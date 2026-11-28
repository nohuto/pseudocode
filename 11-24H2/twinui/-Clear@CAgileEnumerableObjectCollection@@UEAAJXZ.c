/*
 * XREFs of ?Clear@CAgileEnumerableObjectCollection@@UEAAJXZ @ 0x18021BCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAgileEnumerableObjectCollection::Clear(CAgileEnumerableObjectCollection *this)
{
  return Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::Clear(*((_QWORD *)this + 6));
}
