/*
 * XREFs of ?Release@VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$SimpleKeyValuePair@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@I@3456@$0A@@Internal@Collections@Foundation@Windows@@UEAAKXZ
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::VectorChangedEventArgs::Release(
        __int64 a1,
        volatile int *a2)
{
  return Windows::Foundation::Collections::Internal::SimpleKeyValuePair<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,0>::Release(
           a1 - 8,
           a2);
}
