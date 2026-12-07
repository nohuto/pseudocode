/*
 * XREFs of ?Stop@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 * Callers:
 *     ??1AppUsageTracker@@UEAA@XZ
 *     ?StartTracking@AppUsageTracker@@UEAAXXZ
 *     ?StopTracking@AppUsageTracker@@UEAAXXZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?shared_from_this@?$enable_shared_from_this@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@QEAA?AV?$shared_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@2@XZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c61187db44a3aa947bda215391e12fc7___
 */

void __fastcall Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Stop(
        Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *this)
{
  char v2; // al
  __int64 v3; // rax
  std::_Ref_count_base *v4; // rcx
  __int64 v5; // rdx
  int v6; // eax
  const char *v7; // r9
  int v8[2]; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *((_BYTE *)this + 20);
  *((_BYTE *)this + 20) = 1;
  if ( !v2 )
  {
    try
    {
      v3 = std::enable_shared_from_this<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>::shared_from_this(
             (__int64)this,
             &v10);
      *(_QWORD *)v8 = *(_QWORD *)v3;
      v9 = *(std::_Ref_count_base **)(v3 + 8);
      v4 = v9;
      *(_QWORD *)v3 = 0LL;
      *(_QWORD *)(v3 + 8) = 0LL;
      v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_c61187db44a3aa947bda215391e12fc7___(
             (__int64)v4,
             v5,
             *((_DWORD *)this + 4),
             v8,
             *(__int64 *)v8,
             (__int64)v9);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          147LL,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
          (const char *)(unsigned int)v6);
      }
      if ( v9 )
      {
        std::_Ref_count_base::_Decref(v9);
      }
      if ( v11 )
      {
        std::_Ref_count_base::_Decref(v11);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x96,
        (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
        v7);
    }
  }
}
