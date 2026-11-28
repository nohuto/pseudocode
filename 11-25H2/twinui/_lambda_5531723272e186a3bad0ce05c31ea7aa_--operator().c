/*
 * XREFs of _lambda_5531723272e186a3bad0ce05c31ea7aa_::operator() @ 0x18029DA18
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa___::Run @ 0x18029F620 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180096AB4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??$IssueRequest@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@UIPickerClosingEventArgs@2345@@?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@PEAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUIPickerClosingOperation@3456@@Z@Z @ 0x18029BEC8 (--$IssueRequest@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEAUIFile.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@QEAA@AEBV0@@Z @ 0x18029CF00 (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocati.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_5531723272e186a3bad0ce05c31ea7aa_::operator()(_QWORD *a1)
{
  void *v2; // rsi
  __int64 v3; // rbx
  __int64 *v4; // rax
  void *v5; // rcx
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  v8 = 0LL;
  if ( a1[4] )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    if ( (int)CMarshaledInterface::_Unmarshal(
                (CMarshaledInterface *)(a1 + 4),
                &GUID_7e59f224_b332_4f12_8b9f_a8c2f06b32cd,
                &v8,
                0) < 0 )
      goto LABEL_5;
    v2 = v8;
  }
  v3 = a1[3];
  v4 = (__int64 *)CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
                    (__int64)v7,
                    (__int64)a1);
  CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::IPickerClosingOperation,CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>(
    v3 + 16,
    v4,
    (__int64)v2);
LABEL_5:
  v5 = (void *)a1[5];
  if ( v5 )
    SetEvent(v5);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}
