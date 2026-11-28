/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@23@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180288EAC
 * Callers:
 *     ??0CFileOpenPickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x1802892CC (--0CFileOpenPickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??0CFileSavePickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180289634 (--0CFileSavePickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIInspectable@@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@23@UIWeakReferenceSource@@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180288C5C (--0-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIInspectable@@U-$MixIn@VCFile.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r11
  __int64 result; // rax

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,IWeakReferenceSource,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,IWeakReferenceSource,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>(
    a1,
    a2,
    a3);
  result = v3;
  *(_QWORD *)(v3 + 40) = 1LL;
  return result;
}
