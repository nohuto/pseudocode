/*
 * XREFs of ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x18004E890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E968 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004EE78 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ @ 0x180109A2C (-UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInputDialExperienceManager::Close(CInputDialExperienceManager *this)
{
  __int64 v2; // rdi

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x2CFu,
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
      0x190u,
      "InputDialDeviceObserver::TearDown");
  }
  SmartCookie::Unregister((CInputDialExperienceManager *)((char *)this + 608));
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease((char *)this + 488);
  CInputDialExperienceManager::UnregisterWindowMessageServiceEvents((CInputDialExperienceManager *)((char *)this - 16));
  *((_BYTE *)this + 498) = 0;
  return 0LL;
}
