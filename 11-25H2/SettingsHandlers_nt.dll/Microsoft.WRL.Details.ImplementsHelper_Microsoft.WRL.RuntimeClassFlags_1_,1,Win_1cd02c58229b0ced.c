/*
 * XREFs of ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@567@U?$IObservableVector@PEAUHSTRING__@@@567@@Details@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??0?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IObservableVector@PEAUHSTRING__@@@567@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??0?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@QEAA@XZ
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r9

  Windows::Foundation::Collections::IVector<HSTRING__ *>::IVector<HSTRING__ *>(a1, a2, a3, (__int64)a1);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>((_QWORD *)(v3 + 8));
  return v4;
}
