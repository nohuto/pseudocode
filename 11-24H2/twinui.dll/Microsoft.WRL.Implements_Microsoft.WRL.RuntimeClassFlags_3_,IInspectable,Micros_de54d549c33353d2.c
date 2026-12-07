/*
 * XREFs of ?FillArrayWithIid@?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@U?$CloakedIid@UIPickerPrivateInitialization@@@23@U?$CloakedIid@UIPickerInitializationInfo@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z
 * Callers:
 *     ?GetIids@CCachedFileUpdateManager@@UEAAJPEAKPEAPEAU_GUID@@@Z
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIInspectable@@U?$CloakedIid@UIPickerPrivateInitialization@@@23@U?$CloakedIid@UIPickerInitializationInfo@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInspectable,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>>::FillArrayWithIid(
           a1,
           a2,
           a3);
}
