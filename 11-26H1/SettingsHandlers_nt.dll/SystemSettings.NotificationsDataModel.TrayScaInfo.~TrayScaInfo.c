/*
 * XREFs of ??1TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ETrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@UEAA@XZ
 */

void __fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::~TrayScaInfo(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        volatile int *a2)
{
  HICON v3; // rcx

  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::TrayScaInfo::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  v3 = (HICON)*((_QWORD *)this + 8);
  if ( v3 )
  {
    DestroyIcon(v3);
    *((_QWORD *)this + 8) = 0LL;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>(
    (__int64)this,
    a2);
}
