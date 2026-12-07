/*
 * XREFs of ??1ThemeAppModelWrapper@@QEAA@XZ
 * Callers:
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z
 *     _SystemSettings::Personalization::STAThreadProc_::_1_::dtor$2
 *     CallInstallNewAppxThemes
 *     CallInstallNewAppxThemes$dtor$1
 * Callees:
 *     ??$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z
 *     ??1StringBuffer@Common@@QEAA@XZ
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ
 */

void __fastcall ThemeAppModelWrapper::~ThemeAppModelWrapper(ThemeAppModelWrapper *this)
{
  void *v2; // rdx

  ThemeAppModelWrapper::UnRegisterForNotifications(this);
  Common::StringBuffer::~StringBuffer((ThemeAppModelWrapper *)((char *)this + 64));
  Common::AutoHandleCloseHKEY<HKEY__ *>(*((HKEY *)this + 7));
  Common::CloseHandleHelper(*((Common **)this + 6), v2);
  WindowsDeleteString(*((HSTRING *)this + 2));
  *((_QWORD *)this + 2) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 1));
  *((_QWORD *)this + 1) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
