/*
 * XREFs of ?RemoveObjectAt@CAgileEnumerableObjectCollection@@UEAAJI@Z @ 0x18021CFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAgileEnumerableObjectCollection::RemoveObjectAt(
        CAgileEnumerableObjectCollection *this,
        unsigned int a2)
{
  return Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::RemoveAtInternal(
           *((_QWORD *)this + 6),
           a2,
           0);
}
