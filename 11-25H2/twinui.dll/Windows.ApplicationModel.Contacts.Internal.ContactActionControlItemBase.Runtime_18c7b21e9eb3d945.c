/*
 * XREFs of ?RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1111PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z
 * Callers:
 *     ??$MakeAndInitialize@VAddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z
 *     ??$MakeAndInitialize@VCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z
 *     ??$MakeAndInitialize@VEmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z
 *     ??$MakeAndInitialize@VMessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z
 *     ??$MakeAndInitialize@VPostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z
 *     ??$MakeAndInitialize@VVideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z
 *     ??$MakeAndInitialize@VViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@PEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2$$QEAPEAU9@22AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z
 *     ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1PEAUIContactAddress@345@PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z
 * Callees:
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::RuntimeClassInitializeBase(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2,
        HSTRING a3,
        HSTRING a4,
        HSTRING a5,
        HSTRING a6,
        HSTRING a7,
        struct IUnknown *a8,
        struct IUnknown *a9)
{
  enum AgileReferenceOptions v10; // edx
  __int64 result; // rax
  enum AgileReferenceOptions v12; // edx
  HSTRING v13; // [rsp+40h] [rbp+18h] BYREF
  HSTRING v14; // [rsp+48h] [rbp+20h] BYREF

  v14 = a4;
  v13 = a3;
  Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=((RTL_SRWLOCK *)this + 8, (struct INamedPropertyStore *)a2);
  result = AgileGitPtr::Initialize(
             (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)((char *)this + 80),
             v10,
             &GUID_31c489ad_a5a3_4fad_910f_2e792339eed5,
             a9);
  if ( (int)result >= 0 )
  {
    result = AgileGitPtr::Initialize(
               (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)((char *)this + 72),
               v12,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a8);
    if ( (int)result >= 0 )
    {
      result = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 11, &v13);
      if ( (int)result >= 0 )
      {
        result = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 12, &v14);
        if ( (int)result >= 0 )
        {
          result = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 14, &a5);
          if ( (int)result >= 0 )
          {
            result = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 15, &a6);
            if ( (int)result >= 0 )
            {
              return Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 16, &a7);
            }
          }
        }
      }
    }
  }
  return result;
}
