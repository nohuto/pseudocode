/*
 * XREFs of ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801EFD28
 * Callers:
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F2FE8 (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180068060 (-Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800AE600 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801EB6D8 (--0-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag.c)
 *     ??1NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ @ 0x1801EC5BC (--1NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x1801EF9E4 (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x1801EFBC0 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F0054 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ @ 0x1801F374C (-StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x1801F3B20 (-Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchIndependantStickyNotesApp(
        CPenWorkspaceExperienceManager *this)
{
  const struct _tlgProvider_t *v2; // rax
  bool v3; // bl
  CPenWorkspaceExperienceManager *v4; // rcx
  int v5; // eax
  int v7[84]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v2 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_1804675EB,
      0LL);
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v7);
  *(_QWORD *)v7 = &PWSExperienceManagerTelemetry::NotesApplicationLaunch::`vftable';
  PWSExperienceManagerTelemetry::NotesApplicationLaunch::StartActivity((PWSExperienceManagerTelemetry::NotesApplicationLaunch *)v7);
  v3 = 1;
  if ( (int)CPenWorkspaceExperienceManager::LaunchAppAboveLock(
              this,
              L"Microsoft.MicrosoftStickyNotes_8wekyb3d8bbwe!App",
              L"/LaunchKind:InkWorkspace") < 0 )
  {
    v5 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(
           v4,
           L"Microsoft.MicrosoftStickyNotes_8wekyb3d8bbwe!App",
           L"/LaunchKind:InkWorkspace");
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x75A,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v5,
        v7[0]);
      v3 = 0;
    }
  }
  PWSExperienceManagerTelemetry::NotesApplicationLaunch::Stop(
    (PWSExperienceManagerTelemetry::NotesApplicationLaunch *)v7,
    v3);
  PWSExperienceManagerTelemetry::NotesApplicationLaunch::~NotesApplicationLaunch((PWSExperienceManagerTelemetry::NotesApplicationLaunch *)v7);
  return 0LL;
}
