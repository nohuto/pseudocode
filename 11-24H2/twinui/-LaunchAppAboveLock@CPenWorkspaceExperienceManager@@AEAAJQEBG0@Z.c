/*
 * XREFs of ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x1801EF9E4
 * Callers:
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801EFC38 (-LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801EFD28 (-LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801EFE1C (-LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x1801EFFB8 (-LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x180039A58 (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180039C58 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180068060 (-Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x180068378 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800AE600 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$Start@$$V@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@SA?AV01@XZ @ 0x1801EA9D8 (--$Start@$$V@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ @ 0x1801EC544 (--1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z @ 0x1801EE3D4 (-GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z.c)
 *     ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x1801F38C4 (-Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchAppAboveLock(
        CPenWorkspaceExperienceManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const struct _tlgProvider_t *v6; // rax
  int LockAppHost; // ebx
  int v8; // eax
  int ActivationManager; // eax
  int v10; // eax
  struct IAboveLockActivationManager *v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  struct ILockAppHost *v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v16[336]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v6 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v6 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v6,
      byte_180467524,
      0LL);
  v14 = 0LL;
  v15 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  LockAppHost = GetLockAppHost(&v14);
  if ( LockAppHost >= 0 )
  {
    v13 = 0LL;
    v8 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v14,
           &v13);
    LockAppHost = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x70F,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_6:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      goto LABEL_15;
    }
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    ActivationManager = CPenWorkspaceExperienceManager::GetActivationManager(&v12);
    LockAppHost = ActivationManager;
    if ( ActivationManager < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x712,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)ActivationManager);
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      goto LABEL_6;
    }
    if ( (*(int (__fastcall **)(struct IAboveLockActivationManager *, const unsigned __int16 *))(*(_QWORD *)v12 + 96LL))(
           v12,
           a2) < 0 )
    {
      PWSExperienceManagerTelemetry::CustomApplicationLaunch::Start<>((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v16);
      v10 = (*(__int64 (__fastcall **)(struct IAboveLockActivationManager *, const unsigned __int16 *, const unsigned __int16 *, int *))(*(_QWORD *)v12 + 24LL))(
              v12,
              a2,
              a3,
              &v15);
      LockAppHost = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x718,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v10);
        PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v16);
        goto LABEL_9;
      }
      CPenWorkspaceExperienceManager::Hide(this, 1);
      PWSExperienceManagerTelemetry::CustomApplicationLaunch::Stop(
        (PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v16,
        1);
      PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    LockAppHost = 0;
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)LockAppHost;
}
