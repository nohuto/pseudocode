/*
 * XREFs of ?OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?CloseThreadpoolWait@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHostExperienceManager::OnViewCreated(
        CHostExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  HANDLE EventW; // rax
  const char *v5; // r9
  __int64 v6; // rdx
  _TP_WAIT *ThreadpoolWait; // rax
  _TP_WAIT *v9; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  _TP_TIMER *v11; // rcx
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v19; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 71) )
  {
    v3 = CHostExperienceManager::BoostPriorityHelper((CHostExperienceManager *)((char *)this - 88));
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        191LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  EventW = CreateEventW(0LL, 1, 0, L"ShellStartReadyEvent");
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 32,
    EventW);
  if ( !*((_QWORD *)this + 32) )
  {
    v6 = 196LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v5);
  }
  ThreadpoolWait = CreateThreadpoolWait(
                     lambda_f9e874f267368f4d46b249c49c8d57b5_::_lambda_invoker_cdecl_,
                     (PVOID)*((unsigned int *)this + 66),
                     0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&void CloseThreadpoolWait(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (_TP_WAIT **)this + 31,
    ThreadpoolWait);
  v9 = (_TP_WAIT *)*((_QWORD *)this + 31);
  if ( !v9 )
  {
    v6 = 204LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v5);
  }
  SetThreadpoolWait(v9, *((HANDLE *)this + 32), 0LL);
  pftDueTime = (_FILETIME)-1200000000LL;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      lambda_3571a3f264efb0a27790ff32294accbd_::_lambda_invoker_cdecl_,
                      (PVOID)*((unsigned int *)this + 2),
                      0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 2,
    ThreadpoolTimer);
  v11 = (_TP_TIMER *)*((_QWORD *)this + 2);
  if ( !v11 )
  {
    v6 = 217LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v5);
  }
  SetThreadpoolTimer(v11, &pftDueTime, 0, 0);
  v19 = 0LL;
  v12 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6,
          &v19);
  v13 = retaddr;
  if ( v12 < 0 )
  {
    v14 = 221LL;
LABEL_15:
    wil::details::in1diag3::_Log_Hr(
      v13,
      v14,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_16;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 88LL))(v19, 1LL);
  v13 = retaddr;
  if ( v12 < 0 )
  {
    v14 = 223LL;
    goto LABEL_15;
  }
LABEL_16:
  if ( *((_QWORD *)this + 6) )
  {
    v15 = CSingleViewShellExperience::SetPreferentialRMSettings((__int64)this + 24);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        230LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        (const char *)(unsigned int)v15);
    }
    v16 = CSingleViewShellExperience::NavigateView((__int64)this + 24, *((_BYTE *)this + 280) != 0 ? 1 : 4);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        232LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
    }
  }
  v17 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return 0LL;
}
