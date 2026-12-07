/*
 * XREFs of ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     wil::details::ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___::_ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPenWorkspaceExperienceManager::Close(CPenWorkspaceExperienceManager *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  int v13; // edi
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_180467C91,
      0LL);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  Concurrency::details::_CancellationTokenState::_Cancel(*((Concurrency::details::_CancellationTokenState **)this + 78));
  v5 = *((_QWORD *)this + 52);
  if ( v5 && *((_DWORD *)this + 106) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        748LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
    *((_DWORD *)this + 106) = 0;
  }
  v7 = *((_QWORD *)this + 54);
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *((unsigned int *)this + 110));
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        754LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
    }
    v9 = *((_QWORD *)this + 54);
    *((_DWORD *)this + 110) = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, *((unsigned int *)this + 111));
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        756LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
    }
    *((_DWORD *)this + 110) = 0;
  }
  v11 = *((_QWORD *)this + 67);
  if ( v11 && *((_DWORD *)this + 136) )
  {
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        762LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    }
    *((_DWORD *)this + 136) = 0;
  }
  if ( *((_QWORD *)this + 75) )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 74) + 192LL))(*((_QWORD *)this + 74));
    if ( v13 < 0 )
    {
      v14 = 768LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
      return (unsigned int)v13;
    }
    *((_QWORD *)this + 75) = 0LL;
  }
  if ( *((_QWORD *)this + 76) )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 74) + 208LL))(*((_QWORD *)this + 74));
    if ( v13 < 0 )
    {
      v14 = 774LL;
      goto LABEL_22;
    }
    *((_QWORD *)this + 76) = 0LL;
  }
  qword_1804D24D0 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 9);
  return 0LL;
}
