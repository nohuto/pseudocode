/*
 * XREFs of ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ
 * Callers:
 *     ?s_ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@CAKPEAX@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?EnsureAppResolver@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 *     ?FailedToLoadDataFromDisk@PenWorkspaceBrokerTelemetry@@SAXXZ
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LoadDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 *     ?LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 *     ?ProcessForegroundSwitch@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUForegroundSwitchData@23@AEBU_FILETIME@@@Z
 *     ?PurgeLowUsageApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 *     ?SaveDataToDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 *     _anonymous_namespace_::GetCurTime
 *     _anonymous_namespace_::IsTimeMoreRecent
 */

__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::ProcessQueueThreadProc(
        PenWorkspace::Discover::RecentAppsCache *this)
{
  HANDLE CurrentThread; // rax
  unsigned int v3; // edi
  __int64 v4; // rcx
  int Defaults; // eax
  __int64 v6; // r14
  _FILETIME v7; // rax
  __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // xmm0_8
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-10h] BYREF
  int v17; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  _FILETIME FileTime; // [rsp+68h] [rbp+38h] BYREF
  RTL_SRWLOCK *v20; // [rsp+70h] [rbp+40h] BYREF

  CurrentThread = GetCurrentThread();
  SetThreadDescription(CurrentThread, L"PenWorkspace work queue");
  CoInitializeEx(0LL, 2u);
  v3 = 0;
  if ( (int)PenWorkspace::Discover::RecentAppsCache::EnsureAppResolver(this) >= 0 )
  {
    if ( (int)PenWorkspace::Discover::RecentAppsCache::LoadDataFromDisk((RTL_SRWLOCK *)this) < 0 )
    {
      PenWorkspaceBrokerTelemetry::FailedToLoadDataFromDisk(v4);
      Defaults = PenWorkspace::Discover::RecentAppsCache::LoadDefaults((RTL_SRWLOCK *)this);
      if ( Defaults < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          338LL,
          (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
          (const char *)(unsigned int)Defaults);
      }
    }
    anonymous_namespace_::GetCurTime((LPFILETIME)this + 22);
    v6 = 0LL;
    v7 = (_FILETIME)(*((_QWORD *)this + 22) + 72000000000LL);
    FileTime = v7;
    *((_DWORD *)this + 44) = v7.dwLowDateTime;
LABEL_6:
    *((_DWORD *)this + 45) = v7.dwHighDateTime;
    while ( (v6 || wil::handle_wait(*((wil **)this + 19), (void *)0xFFFFFFFFLL)) && !*((_BYTE *)this + 200) )
    {
      wil::AcquireSRWLockExclusive(&v20, (RTL_SRWLOCK *)this + 20);
      v8 = *((_QWORD *)this + 17);
      if ( v8 )
      {
        v6 = v8 - 1;
        v9 = *(__int64 **)(*((_QWORD *)this + 14) + 8 * (*((_QWORD *)this + 16) & (*((_QWORD *)this + 15) - 1LL)));
        v10 = *v9;
        LODWORD(v9) = *((_DWORD *)v9 + 2);
        v16 = v10;
        v17 = (int)v9;
        *((_QWORD *)this + 17) = v8 - 1;
        if ( v8 == 1 )
        {
          *((_QWORD *)this + 16) = 0LL;
        }
        else
        {
          ++*((_QWORD *)this + 16);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
        FileTime = 0LL;
        anonymous_namespace_::GetCurTime(&FileTime);
        PenWorkspace::Discover::RecentAppsCache::ProcessForegroundSwitch(
          this,
          (struct PenWorkspace::Discover::ForegroundSwitchData *)&v16,
          &FileTime);
        if ( anonymous_namespace_::IsTimeMoreRecent(&FileTime, (const FILETIME *)this + 22) )
        {
          v11 = PenWorkspace::Discover::RecentAppsCache::PurgeLowUsageApps((RTL_SRWLOCK *)this);
          if ( v11 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              393LL,
              (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
              (const char *)(unsigned int)v11);
          }
          v12 = PenWorkspace::Discover::RecentAppsCache::SaveDataToDisk((RTL_SRWLOCK *)this);
          if ( v12 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              395LL,
              (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
              (const char *)(unsigned int)v12);
          }
          v7 = (_FILETIME)(*(_QWORD *)&FileTime + 72000000000LL);
          *((_DWORD *)this + 44) = FileTime.dwLowDateTime - 1014444032;
          goto LABEL_6;
        }
      }
      else
      {
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
      }
    }
    v13 = PenWorkspace::Discover::RecentAppsCache::PurgeLowUsageApps((RTL_SRWLOCK *)this);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        401LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v13);
    }
    v14 = PenWorkspace::Discover::RecentAppsCache::SaveDataToDisk((RTL_SRWLOCK *)this);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        404LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v14);
    }
    v3 = 1;
  }
  CoUninitialize();
  (*(void (__fastcall **)(PenWorkspace::Discover::RecentAppsCache *))(*(_QWORD *)this + 16LL))(this);
  return v3;
}
