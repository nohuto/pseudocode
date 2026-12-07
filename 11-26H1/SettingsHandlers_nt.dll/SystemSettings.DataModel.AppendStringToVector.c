/*
 * XREFs of ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?GetPossibleValues@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@CInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValuesHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJPEBG0PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::DataModel::AppendStringToVector(const WCHAR *a1, __int64 a2)
{
  HSTRING_HEADER *v3; // rax
  int v4; // ebx
  struct IInspectable *v6; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v7; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v8; // [rsp+30h] [rbp-38h] BYREF

  v7 = a1;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v8, &v7);
  v4 = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v3[1].Reserved.Reserved1, &v6);
  if ( v4 >= 0 )
  {
    v4 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
           a2,
           0,
           (__int64)v6,
           1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v4;
}
