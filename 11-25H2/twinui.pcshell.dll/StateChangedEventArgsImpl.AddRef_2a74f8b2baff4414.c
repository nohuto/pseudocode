/*
 * XREFs of ?AddRef@StateChangedEventArgsImpl@@UEAAKXZ
 * Callers:
 *     ?AddRef@StateChangedEventArgsImpl@@W7EAAKXZ
 *     ?AddRef@StateChangedEventArgsImpl@@WBA@EAAKXZ
 *     ?AddRef@StateChangedEventArgsImpl@@WBI@EAAKXZ
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMap@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall StateChangedEventArgsImpl::AddRef(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IMap<HSTRING__ *,HSTRING__ *>,Windows::Foundation::Collections::IIterable<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,HSTRING__ *> *>,Microsoft::WRL::FtmBase>::AddRef(this);
}
