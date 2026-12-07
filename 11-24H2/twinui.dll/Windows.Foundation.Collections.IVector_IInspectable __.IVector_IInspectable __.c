/*
 * XREFs of ??0?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@567@U?$IObservableVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@567@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$IVector@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PEAUIStorageFolder@Storage@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$IObservableVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@567@U?$IIterable@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@567@U?$CloakedIid@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@23@U?$CloakedIid@U?$IIterable@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@V?$FtmBaseEnableIfAgile@$00@@@WRL@Microsoft@@QEAA@XZ
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@567@U?$IIterable@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@567@U?$CloakedIid@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@23@U?$CloakedIid@U?$IIterable@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@V?$FtmBaseEnableIfAgile@$00@@@WRL@Microsoft@@QEAA@XZ
 *     ??0?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIUnknown@@@1234@Upermission@01234@@Z
 * Callees:
 *     ??0?$IVector_impl@PEAUIInspectable@@$00@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IVector<IInspectable *>::IVector<IInspectable *>(_QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVector_impl<IInspectable *,1>::IVector_impl<IInspectable *,1>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IVector_impl<IUnknown *,1>::`vftable';
  return result;
}
