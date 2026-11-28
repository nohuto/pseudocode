/*
 * XREFs of ??1ColorSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180045AF4
 * Callers:
 *     ??_EColorSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801FAB20 (--_EColorSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__ @ 0x1802F5410 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_ColorSingleton__.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::Personalization::ColorSingleton::~ColorSingleton(
        SystemSettings::Personalization::ColorSingleton *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 47);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  _Cnd_destroy_in_situ((SystemSettings::Personalization::ColorSingleton *)((char *)this + 280));
  _Mtx_destroy_in_situ((SystemSettings::Personalization::ColorSingleton *)((char *)this + 248));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 232);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>(this);
}
