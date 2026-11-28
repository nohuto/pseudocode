/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@23@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801E8064
 * Callers:
 *     ??1CDevicePickerExperienceManager@@UEAA@XZ @ 0x1801E808C (--1CDevicePickerExperienceManager@@UEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801E8200 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIStorageLibrary@Storage@Windows@@UII.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x18020F5BC (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     ??1?$RuntimeClass@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@WRL@Microsoft@@UEAA@XZ @ 0x1802899F0 (--1-$RuntimeClass@U-$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft.c)
 *     ??1CCachedFileUpdaterUI@@UEAA@XZ @ 0x180289DB4 (--1CCachedFileUpdaterUI@@UEAA@XZ.c)
 *     ??1CFileOpenPickerUIInternal@@UEAA@XZ @ 0x180289FB0 (--1CFileOpenPickerUIInternal@@UEAA@XZ.c)
 *     ??1CFileSavePickerUIInternal@@UEAA@XZ @ 0x18028A0D0 (--1CFileSavePickerUIInternal@@UEAA@XZ.c)
 *     ??1?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@MEAA@XZ @ 0x180352D1C (--1-$Vector@PEAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageFolder@S.c)
 *     ??1CStorageLibraryUI@@UEAA@XZ @ 0x180352E28 (--1CStorageLibraryUI@@UEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008FAE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 40);
  result = (unsigned __int64)v1 >> 63;
  if ( v1 < 0 )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release((volatile signed __int32 *)(2 * v1));
  return result;
}
