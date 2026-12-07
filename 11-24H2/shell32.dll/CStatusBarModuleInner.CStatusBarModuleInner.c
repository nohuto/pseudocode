/*
 * XREFs of ??0CStatusBarModuleInner@@QEAA@XZ
 * Callers:
 *     ??$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     IsComCtl32Present
 */

// Hidden C++ exception states: #wind=1
CStatusBarModuleInner *__fastcall CStatusBarModuleInner::CStatusBarModuleInner(CStatusBarModuleInner *this)
{
  int v2; // r8d

  CElementWithSite::CElementWithSite(this);
  v2 = IsComCtl32Present() == 0 ? 2 : 0;
  *((_DWORD *)this + 62) = -2147024875;
  *((_DWORD *)this + 63) = 2;
  *((_DWORD *)this + 64) = v2;
  *((_DWORD *)this + 62) = CDUIResourceManager::InitThread((__int64)&g_resmgrStatusBarDUI, 2u, v2);
  *(_QWORD *)this = &CStatusBarModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CStatusBarModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CStatusBarModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CStatusBarModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CStatusBarModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 30) = &CStatusBarModuleInner::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 33) = 0LL;
  *((_DWORD *)this + 68) = -1;
  *((_QWORD *)this + 35) = 0LL;
  *((_DWORD *)this + 72) = -1;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 40) = 0LL;
  *((_WORD *)this + 164) = 0;
  *((_BYTE *)this + 330) = 0;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  return this;
}
