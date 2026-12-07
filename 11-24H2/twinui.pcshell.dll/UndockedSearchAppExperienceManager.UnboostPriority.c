/*
 * XREFs of ?UnboostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?ActivationDeferralComplete@UndockedSearchAppExperienceManager@@AEAAX_N@Z
 *     ?Hide@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?HideWithArgs@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     ?OnMessageHandler@UndockedSearchAppExperienceManager@@AEAAJI_K_J@Z
 *     ?OnViewDestroyed@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     wil::details::ScopeExitFn__lambda_b287da9325cbe351da9d75104ebe6547___::_ScopeExitFn__lambda_b287da9325cbe351da9d75104ebe6547___
 * Callees:
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$UndockedSearchAppExperienceManager_OnPriorityUnboostProcessed@AEBJAEB_NAEA_N@SearchAppExperienceManagerTelemetry@@SAXAEBJAEB_NAEA_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z
 *     ?UnboostDiskIoImportance@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall UndockedSearchAppExperienceManager::UnboostPriority(UndockedSearchAppExperienceManager *this)
{
  _TP_TIMER *v2; // rsi
  DWORD LastError; // ebx
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8[4]; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_TP_TIMER *)*((_QWORD *)this + 98);
  if ( v2 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v2);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 98) = 0LL;
  LOBYTE(v8[0]) = *((_BYTE *)this + 776);
  v8[1] = 0;
  *(_QWORD *)&v8[2] = this;
  if ( LOBYTE(v8[0]) )
  {
    *((_BYTE *)this + 776) = 0;
    UndockedSearchAppExperienceManager::UnboostDiskIoImportance(this);
    if ( *((_QWORD *)this + 7) )
    {
      v11 = 0LL;
      v4 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
             (__int64 (__fastcall ****)(__int64, int *, __int64))this + 7,
             &v11);
      v5 = retaddr;
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11);
        v5 = retaddr;
        if ( v4 >= 0 )
        {
LABEL_8:
          v7 = v11;
          if ( v11 )
          {
            v11 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
          goto LABEL_10;
        }
        v6 = 4540LL;
      }
      else
      {
        v6 = 4537LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v5,
        v6,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
      goto LABEL_8;
    }
  }
LABEL_10:
  v9 = 0;
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_OnPriorityUnboostProcessed<long const &,bool const &,bool &>(
    &v8[1],
    (unsigned __int8 *)v8,
    (unsigned __int8 *)this + 776);
}
