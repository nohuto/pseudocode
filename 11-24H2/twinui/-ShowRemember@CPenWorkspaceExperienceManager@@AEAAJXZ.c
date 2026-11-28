/*
 * XREFs of ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F2FE8
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801F07B0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180068060 (-Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800AE600 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z @ 0x1801EF980 (-IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z.c)
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801EFD28 (-LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z @ 0x1801F0118 (-MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x1801F3514 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F3858 (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ShowRemember(CPenWorkspaceExperienceManager *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // rcx
  int v5; // edi
  __int64 v6; // rdx
  int v7; // eax
  int started; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  CPenWorkspaceExperienceManager *v11; // rcx
  int IsScreenLocked; // eax
  __int64 v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v15; // [rsp+40h] [rbp+8h] BYREF
  int v16; // [rsp+48h] [rbp+10h] BYREF
  HMONITOR v17; // [rsp+50h] [rbp+18h] BYREF

  v2 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_180467450,
      0LL);
  v3 = *((_QWORD *)this + 64);
  if ( !v3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x801,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  v16 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 200LL))(v3, &v16);
  if ( v5 < 0 )
  {
    v6 = 2052LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( v16 )
  {
    v7 = CPenWorkspaceExperienceManager::LaunchIndependantStickyNotesApp(this);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x808,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    started = CPenWorkspaceExperienceManager::StartDismiss(this);
    if ( started >= 0 )
      return 0LL;
    v9 = 2057LL;
    goto LABEL_25;
  }
  if ( !*((_DWORD *)this + 147) )
  {
    v10 = *((_QWORD *)this + 64);
    v17 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, HMONITOR *))(*(_QWORD *)v10 + 80LL))(
           v10,
           *((_QWORD *)this + 61),
           &v17);
    if ( v5 < 0 )
    {
      v6 = 2067LL;
      goto LABEL_7;
    }
    v15 = 0;
    IsScreenLocked = CPenWorkspaceExperienceManager::IsScreenLocked(v11, &v15);
    if ( IsScreenLocked < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x815,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)IsScreenLocked);
    v5 = CPenWorkspaceExperienceManager::SizeWindowForRemember(this, v17);
    if ( v5 < 0 )
    {
      v6 = 2071LL;
      goto LABEL_7;
    }
    if ( !v15 )
    {
      v5 = CPenWorkspaceExperienceManager::MoveToZBand((__int64)this);
      if ( v5 < 0 )
      {
        v6 = 2075LL;
        goto LABEL_7;
      }
    }
    v13 = *((_QWORD *)this + 64);
    *((_DWORD *)this + 147) = 0;
    started = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v13 + 112LL))(
                v13,
                ((unsigned __int64)this + 64) & -(__int64)(this != 0LL),
                (char *)this + 588);
    if ( started < 0 )
    {
      v9 = 2078LL;
LABEL_25:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)started);
    }
  }
  return 0LL;
}
