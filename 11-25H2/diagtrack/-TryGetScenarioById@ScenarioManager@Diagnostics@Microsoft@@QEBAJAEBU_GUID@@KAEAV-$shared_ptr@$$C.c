/*
 * XREFs of ?TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180191884
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x18023D190 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x18024019C (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W0PEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1802470D0 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W0PEAPEAUtagDIAGTRACK_SCENA.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z @ 0x180112120 (-IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z.c)
 *     ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x18011CF9C (-try_lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@Utry_to_lock_t@1@@Z @ 0x180191990 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@Utry_to_lock_t@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::TryGetScenarioById(
        Microsoft::Diagnostics::ScenarioManager *this,
        struct _GUID *a2,
        __int64 a3,
        _QWORD *a4)
{
  unsigned int v7; // ebx
  std::_Ref_count_base *v8; // rcx
  unsigned int v9; // edi
  __int64 *v10; // rax
  _BYTE v12[16]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v13[8]; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v14; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0;
  *a4 = 0LL;
  v8 = (std::_Ref_count_base *)a4[1];
  a4[1] = 0LL;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v12, (char *)this + 144);
  v9 = 0;
  while ( !v12[8] )
  {
    if ( v9 >= 6 )
    {
      v7 = -2017128386;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4EA,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)0x87C5103ELL);
      goto LABEL_11;
    }
    ++v9;
    Sleep(0x1388u);
    std::unique_lock<std::recursive_mutex>::try_lock((__int64)v12);
  }
  if ( Microsoft::Diagnostics::ScenarioManager::IsValidScenario(this, a2) )
  {
    v10 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *, struct _GUID *))(**((_QWORD **)this + 68) + 8LL))(
                       *((_QWORD *)this + 68),
                       v13,
                       a2);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a4,
      v10);
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
  }
LABEL_11:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
  return v7;
}
