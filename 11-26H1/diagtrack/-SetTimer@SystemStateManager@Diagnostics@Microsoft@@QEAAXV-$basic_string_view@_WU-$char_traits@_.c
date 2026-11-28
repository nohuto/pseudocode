/*
 * XREFs of ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003C014
 * Callers:
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180020668 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18002B14C (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9B98 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9D74 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180112118 (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18017AEF4 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019A720 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C7CC8 (-TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027BB20 (--0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027BF08 (-CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180017888 (--$_Find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_s.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003C188 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18003C4CC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003C4CC.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18003C5D8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SystemStateManager::SetTimer(
        Microsoft::Diagnostics::SystemStateManager *this,
        _OWORD *a2,
        char a3)
{
  char *v6; // rdi
  __int64 *v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // [rsp+20h] [rbp-58h]
  _OWORD v12[2]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = (char *)this + 8;
  v11 = (_DWORD)this + 8;
  if ( _Mtx_lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_10;
  }
  if ( *((_DWORD *)v6 + 19) == 0x7FFFFFFF )
  {
LABEL_10:
    *((_DWORD *)v6 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x18003C180LL);
  }
  v12[0] = *a2;
  v7 = std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Find<std::wstring_view>(
         (__int64 *)this + 11,
         (__int64)v12);
  if ( v7 == *((__int64 **)this + 11) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x663,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0x8007007BLL,
      v11);
  v8 = v7[8];
  if ( a3 || !*(_BYTE *)(v8 + 68) )
  {
    *(_QWORD *)v8 = GetTickCount64();
    *(_BYTE *)(v8 + 68) = 1;
    v9 = std::operator+<wchar_t>(v12, L"TimerArmed: ", (void *)(v8 + 8));
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v10, v9, &unk_180487C90);
    std::wstring::_Tidy_deallocate(v12);
    _Mtx_unlock((_Mtx_t)v6);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
  }
  else
  {
    _Mtx_unlock((_Mtx_t)v6);
  }
}
