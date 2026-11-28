/*
 * XREFs of ?IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x1801B63F0
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18003A720 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x1800B0BB8 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800EF914 (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@std@@.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F3B34 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::IsSourceTrigger(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // edi
  __int64 *v6; // rbx
  __int64 v7; // rsi
  _QWORD *TransitionTrigger; // rax
  bool v9; // r14
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-28h]
  __int64 *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]

  v5 = 0;
  Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal((__int64)this, &v13, 250, a4);
  v6 = v13;
  v7 = (__int64)v14;
  if ( v13 == v14 )
  {
LABEL_12:
    if ( v6 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>>((__int64)v6, v7);
      std::_Deallocate<16>(v13, (v15 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    return 0;
  }
  else
  {
    while ( 1 )
    {
      v9 = 0;
      if ( *v6 )
      {
        v5 |= 1u;
        TransitionTrigger = Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(*v6, &v11);
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::ITriggerDef *))(*(_QWORD *)*TransitionTrigger + 72LL))(
               *TransitionTrigger,
               a2) )
        {
          v9 = 1;
        }
      }
      if ( (v5 & 1) != 0 )
      {
        v5 &= ~1u;
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
      }
      if ( v9 )
        break;
      v6 += 2;
      if ( v6 == (__int64 *)v7 )
      {
        v7 = (__int64)v14;
        v6 = v13;
        goto LABEL_12;
      }
    }
    if ( v13 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>>(
        (__int64)v13,
        (__int64)v14);
      std::_Deallocate<16>(v13, (v15 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    return 1;
  }
}
