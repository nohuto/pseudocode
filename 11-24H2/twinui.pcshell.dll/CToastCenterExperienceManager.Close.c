/*
 * XREFs of ?Close@CToastCenterExperienceManager@@UEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CToastCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     wil::details::ScopeExitFn__lambda_39f801ab22cf2ee958e837ec87d3c136___::_ScopeExitFn__lambda_39f801ab22cf2ee958e837ec87d3c136___
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CCW@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CToastCenterExperienceManager::Close(
        CToastCenterExperienceManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = *((_QWORD *)this + 46);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, *((unsigned int *)this + 94));
    if ( v6 >= 0 )
    {
      *((_DWORD *)this + 94) = 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        383LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  v7 = *((_QWORD *)this + 72);
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *((unsigned int *)this + 130));
    if ( v8 >= 0 )
    {
      *((_DWORD *)this + 130) = 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        391LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 72) + 32LL))(
           *((_QWORD *)this + 72),
           *((unsigned int *)this + 131));
    if ( v9 >= 0 )
    {
      *((_DWORD *)this + 130) = 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        396LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  v10 = *((_QWORD *)this + 73);
  if ( v10 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, *((unsigned int *)this + 132));
    if ( v11 >= 0 )
    {
      *((_DWORD *)this + 132) = 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        404LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
    }
  }
  if ( *((_DWORD *)this + 128) )
  {
    v12 = SmartCookie::Unregister((CToastCenterExperienceManager *)((char *)this + 392));
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        412LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    }
  }
  if ( *((_QWORD *)this + 40) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 40) = 0LL;
  }
  if ( *((_QWORD *)this + 38) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 38) = 0LL;
  }
  if ( *((_QWORD *)this + 39) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 39) = 0LL;
  }
  v13 = *((_QWORD *)this + 77);
  if ( v13 && *((_QWORD *)this + 79) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL))(v13);
    *((_QWORD *)this + 79) = 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CCW>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CCW>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  return 0LL;
}
