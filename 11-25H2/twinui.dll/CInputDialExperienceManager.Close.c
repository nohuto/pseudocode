/*
 * XREFs of ?Close@CInputDialExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInputDialExperienceManager::Close(CInputDialExperienceManager *this)
{
  __int64 v2; // rdi

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    719,
    "Close");
  if ( *((_DWORD *)this + 86) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 32LL))(*((_QWORD *)this + 42));
    *((_DWORD *)this + 86) = 0;
  }
  v2 = *((_QWORD *)this + 68);
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 8) )
    {
      DevCloseObjectQuery();
      *(_QWORD *)(v2 + 8) = 0LL;
    }
    InputDial::InputDialTraceProvider::Info(
      "ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\inputdial\\InputDialCommon.h",
      "na",
      400,
      "InputDialDeviceObserver::TearDown");
  }
  SmartCookie::Unregister((CInputDialExperienceManager *)((char *)this + 608));
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease((volatile signed __int64 **)this + 61);
  CInputDialExperienceManager::UnregisterWindowMessageServiceEvents((CInputDialExperienceManager *)((char *)this - 16));
  *((_BYTE *)this + 498) = 0;
  return 0LL;
}
