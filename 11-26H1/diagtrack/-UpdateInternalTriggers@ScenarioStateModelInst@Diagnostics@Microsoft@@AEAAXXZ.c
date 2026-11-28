/*
 * XREFs of ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B5414
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18004885C (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x1800B0BB8 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DF124 (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800DFF78 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800EF914 (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@std@@.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F3B34 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     ??$static_pointer_cast@$$CBVITriggerDef@Diagnostics@Microsoft@@$$CBVIScenarioSerializable@23@@std@@YA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@@Z @ 0x18015D3A4 (--$static_pointer_cast@$$CBVITriggerDef@Diagnostics@Microsoft@@$$CBVIScenarioSerializable@23@@st.c)
 *     ?GetMatchEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMatchEngine@23@XZ @ 0x18016E1D8 (-GetMatchEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMatchEngine@23@XZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1801EBE2C (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA-AV-$shared.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::ScenarioStateModelInst::UpdateInternalTriggers(
        const struct _GUID *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::TimeTriggerScheduler *v5; // rsi
  const struct _GUID *v6; // r14
  const char *v7; // r9
  __int64 *v8; // rbx
  __int64 v9; // rdi
  _QWORD *v10; // rax
  struct _GUID *v11; // rcx
  struct _GUID *v12; // [rsp+20h] [rbp-50h] BYREF
  std::_Ref_count_base *v13; // [rsp+28h] [rbp-48h]
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  std::_Ref_count_base *v15; // [rsp+38h] [rbp-38h]
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v17; // [rsp+48h] [rbp-28h]
  __int64 *v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h]

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488300, 0LL, 0LL) )
  {
    v5 = (struct Microsoft::Diagnostics::MatchEngine *)((char *)Microsoft::Diagnostics::LifetimeManager::GetMatchEngine(
                                                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                  a2,
                                                                  a3,
                                                                  a4)
                                                      + 216);
    v6 = this + 1;
    Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule(v5, this + 1);
    Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal(
      *(_QWORD *)&this->Data1,
      &v18,
      this[4].Data4[0],
      v7);
    v8 = v18;
    v9 = v19;
    if ( v18 != (__int64 *)v19 )
    {
      do
      {
        if ( *v8 )
        {
          Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(*v8, &v14);
          if ( v14 && *(_BYTE *)(v14 + 48) == 1 )
          {
            v10 = std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
                    &v16,
                    &v14);
            std::make_shared<Microsoft::Diagnostics::TimeTriggerInst,Microsoft::Diagnostics::TimeTriggerDef const &>(
              &v12,
              *v10);
            if ( v17 )
              std::_Ref_count_base::_Decref(v17);
            v11 = v12;
            v12[64] = *v6;
            *(_WORD *)((char *)&v11[18].Data1 + 1) = 1;
            Microsoft::Diagnostics::TimeTriggerScheduler::Schedule(v5, &v12);
            if ( v13 )
              std::_Ref_count_base::_Decref(v13);
          }
          if ( v15 )
            std::_Ref_count_base::_Decref(v15);
        }
        v8 += 2;
      }
      while ( v8 != (__int64 *)v9 );
      v9 = v19;
      v8 = v18;
    }
    if ( v8 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>>((__int64)v8, v9);
      std::_Deallocate<16>(v18, (v20 - (_QWORD)v18) & 0xFFFFFFFFFFFFFFF0uLL);
    }
  }
}
