/*
 * XREFs of ?Release@CLauncherOptions@@UEAAKXZ @ 0x1802FC240
 * Callers:
 *     ?Release@CLauncherOptions@@W7EAAKXZ @ 0x1802FC250 (-Release@CLauncherOptions@@W7EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WBA@EAAKXZ @ 0x1802FC260 (-Release@CLauncherOptions@@WBA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WBI@EAAKXZ @ 0x1802FC270 (-Release@CLauncherOptions@@WBI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WCA@EAAKXZ @ 0x1802FC280 (-Release@CLauncherOptions@@WCA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WCI@EAAKXZ @ 0x1802FC290 (-Release@CLauncherOptions@@WCI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WGI@EAAKXZ @ 0x1802FC2A0 (-Release@CLauncherOptions@@WGI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WHA@EAAKXZ @ 0x1802FC2B0 (-Release@CLauncherOptions@@WHA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WHI@EAAKXZ @ 0x1802FC2C0 (-Release@CLauncherOptions@@WHI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WIA@EAAKXZ @ 0x1802FC2D0 (-Release@CLauncherOptions@@WIA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WII@EAAKXZ @ 0x1802FC2F0 (-Release@CLauncherOptions@@WII@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WJA@EAAKXZ @ 0x1802FC310 (-Release@CLauncherOptions@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CLauncherOptions::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
