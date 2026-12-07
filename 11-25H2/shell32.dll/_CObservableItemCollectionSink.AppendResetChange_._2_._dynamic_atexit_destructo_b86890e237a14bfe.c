/*
 * XREFs of _CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__()
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&unk_18075E020);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&qword_18075E018);
}
