/*
 * XREFs of ?Release@CLauncherUIOptions@@UEAAKXZ
 * Callers:
 *     ?Release@CLauncherUIOptions@@W7EAAKXZ
 *     ?Release@CLauncherUIOptions@@WBA@EAAKXZ
 *     ?Release@CLauncherUIOptions@@WBI@EAAKXZ
 *     ?Release@CLauncherUIOptions@@WCA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CLauncherUIOptions::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
