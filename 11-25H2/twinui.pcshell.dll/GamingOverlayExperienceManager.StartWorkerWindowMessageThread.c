/*
 * XREFs of ?StartWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJXZ
 * Callers:
 *     ?add_TargetWindowMoved@GamingOverlayExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJ_N@Z
 */

__int64 __fastcall GamingOverlayExperienceManager::StartWorkerWindowMessageThread(HANDLE *this)
{
  int v2; // eax
  unsigned int v3; // edi
  HANDLE EventW; // rax
  const char *v6; // r9
  __int64 v7; // rdx
  _QWORD *v8; // rax
  HANDLE v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = GamingOverlayExperienceManager::StopWorkerWindowMessageThread((GamingOverlayExperienceManager *)this, 1);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      838LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  this[101] = EventW;
  if ( !EventW )
  {
    v7 = 840LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
             v6);
  }
  v8 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    *v8 = this;
    v9 = this[101];
    v8[2] = 0LL;
    v8[1] = v9;
    if ( !SHCreateThreadWithHandle(
            GamingOverlayExperienceManager::StaticWorkerWindowMessageThread,
            v8,
            0x1000u,
            GamingOverlayExperienceManager::StaticWorkerWindowMessageThreadSetup,
            this + 83) )
    {
      v7 = 852LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
               v6);
    }
    if ( this[79] )
    {
      return 0LL;
    }
    v10 = -2147024890;
    v11 = 854LL;
  }
  else
  {
    v10 = -2147024882;
    v11 = 845LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
    (const char *)v10);
  return v10;
}
