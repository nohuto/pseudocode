/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIStorageFolder@Storage@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803560D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>>::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        _QWORD *a3)
{
  return Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::QueryInterface(
           a1 - 16,
           a2,
           a3);
}
