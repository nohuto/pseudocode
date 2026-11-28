/*
 * XREFs of ??1CHighContrastHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x180063510
 * Callers:
 *     ??_GCHighContrastHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180063910 (--_GCHighContrastHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_HighContrastHelper__ @ 0x18028AEF0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_HighContrastHelper__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ @ 0x1800633C0 (--1-$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CSimpleArr.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::~CHighContrastHelper(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
  CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)this + 328);
  v2 = (void *)*((_QWORD *)this + 37);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 37) = 0LL;
  }
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)this + 36);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
