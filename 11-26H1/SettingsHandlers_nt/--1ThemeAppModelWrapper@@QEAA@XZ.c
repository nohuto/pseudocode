/*
 * XREFs of ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x18026D674
 * Callers:
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x18010C428 (--1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x180112F00 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 *     CallInstallNewAppxThemes @ 0x180115D50 (CallInstallNewAppxThemes.c)
 *     _SystemSettings::Personalization::STAThreadProc_::_1_::dtor$2 @ 0x18027F4E3 (_SystemSettings--Personalization--STAThreadProc_--_1_--dtor$2.c)
 *     CallInstallNewAppxThemes$dtor$1 @ 0x18027F57D (CallInstallNewAppxThemes$dtor$1.c)
 * Callees:
 *     ??$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z @ 0x18026CA68 (--$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x18026D654 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18026DFE0 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ @ 0x180270DEC (-UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ.c)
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
