/*
 * XREFs of ??1_lambda_c78bc2f149e03ba88b9cb69ac6cd6c97_@@QEAA@XZ @ 0x18009D710
 * Callers:
 *     ?destroy@?$__func@V_lambda_c78bc2f149e03ba88b9cb69ac6cd6c97_@@$$A6AJPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@__function@wistd@@UEAAXXZ @ 0x18010FA50 (-destroy@-$__func@V_lambda_c78bc2f149e03ba88b9cb69ac6cd6c97_@@$$A6AJPEAU-$ITypedEventHandler@PEA.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x1801F8970 (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     ??$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAAJAEBQEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@AEBQEAUIModalExperienceEventArgs@3456@@Z @ 0x180263368 (--$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAU.c)
 *     ??1?$__func@V_lambda_c78bc2f149e03ba88b9cb69ac6cd6c97_@@$$A6AJPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@__function@wistd@@UEAA@XZ @ 0x180265458 (--1-$__func@V_lambda_c78bc2f149e03ba88b9cb69ac6cd6c97_@@$$A6AJPEAU-$ITypedEventHandler@PEAUIModa.c)
 *     ??1ModalExperienceDialog@@UEAA@XZ @ 0x18026553C (--1ModalExperienceDialog@@UEAA@XZ.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x180268864 (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 *     ??1?$locked_struct@UThreadSafeData@TouchpadSettingsManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1803603C4 (--1-$locked_struct@UThreadSafeData@TouchpadSettingsManager@@UFeature_AlwaysEnabled@details@wil@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall _lambda_c78bc2f149e03ba88b9cb69ac6cd6c97_::~_lambda_c78bc2f149e03ba88b9cb69ac6cd6c97_(
        _lambda_c78bc2f149e03ba88b9cb69ac6cd6c97_ *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
