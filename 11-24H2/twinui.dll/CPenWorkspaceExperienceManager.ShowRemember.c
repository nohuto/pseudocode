/*
 * XREFs of ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ShowRemember(CPenWorkspaceExperienceManager *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // rcx
  int v5; // edi
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int started; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  CPenWorkspaceExperienceManager *v14; // rcx
  int IsScreenLocked; // eax
  __int64 v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v18; // [rsp+40h] [rbp+8h] BYREF
  int v19; // [rsp+48h] [rbp+10h] BYREF
  HMONITOR v20; // [rsp+50h] [rbp+18h] BYREF

  v2 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_180467450,
      0LL);
  }
  v3 = *((_QWORD *)this + 64);
  if ( !v3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2049LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  v19 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 200LL))(v3, &v19);
  if ( v5 < 0 )
  {
    v6 = 2052LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( v19 )
  {
    v7 = CPenWorkspaceExperienceManager::LaunchIndependantStickyNotesApp(this);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2056LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
    started = CPenWorkspaceExperienceManager::StartDismiss(this, v8, v9, v10);
    if ( started >= 0 )
    {
      return 0LL;
    }
    v12 = 2057LL;
    goto LABEL_25;
  }
  if ( !*((_DWORD *)this + 147) )
  {
    v13 = *((_QWORD *)this + 64);
    v20 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, HMONITOR *))(*(_QWORD *)v13 + 80LL))(
           v13,
           *((_QWORD *)this + 61),
           &v20);
    if ( v5 < 0 )
    {
      v6 = 2067LL;
      goto LABEL_7;
    }
    v18 = 0;
    IsScreenLocked = CPenWorkspaceExperienceManager::IsScreenLocked(v14, &v18);
    if ( IsScreenLocked < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2069LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)IsScreenLocked);
    }
    v5 = CPenWorkspaceExperienceManager::SizeWindowForRemember((POINT *)this, v20);
    if ( v5 < 0 )
    {
      v6 = 2071LL;
      goto LABEL_7;
    }
    if ( !v18 )
    {
      v5 = CPenWorkspaceExperienceManager::MoveToZBand((__int64)this);
      if ( v5 < 0 )
      {
        v6 = 2075LL;
        goto LABEL_7;
      }
    }
    v16 = *((_QWORD *)this + 64);
    *((_DWORD *)this + 147) = 0;
    started = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v16 + 112LL))(
                v16,
                ((unsigned __int64)this + 64) & -(__int64)(this != 0LL),
                (char *)this + 588);
    if ( started < 0 )
    {
      v12 = 2078LL;
LABEL_25:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v12,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)started);
    }
  }
  return 0LL;
}
