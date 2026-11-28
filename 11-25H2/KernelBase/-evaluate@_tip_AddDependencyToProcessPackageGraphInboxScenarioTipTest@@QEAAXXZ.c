/*
 * XREFs of ?evaluate@_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@QEAAXXZ @ 0x18014A464
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXXZ @ 0x18014A3E0 (-evaluate@-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@detail.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014AFA8 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest::evaluate(
        _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest *this,
        const char *a2)
{
  const char *v2; // rax
  __int64 v3; // r9
  __int64 v4; // rcx
  char v5; // r10
  const char *v6; // rax
  __int64 v7; // r9
  __int64 v8; // rdx
  char v9; // r10
  __int64 v10; // r9
  char v11; // r10
  __int64 v12; // r9
  char v13; // r10
  __int64 v14; // r9
  char v15; // r10
  __int64 v16; // r9
  char v17; // r10
  __int16 v18; // r10
  __int64 v19; // r9
  __int64 v20; // r9
  char v21; // r10
  __int64 v22; // r9
  char v23; // r10
  __int64 v24; // r9
  char v25; // r10
  __int64 v26; // rax

  if ( !*((_BYTE *)this + 18) )
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::not_inbox_package_scenario", a2);
    v4 = *(_QWORD *)(v3 + 8);
    if ( *(_BYTE *)(v4 + 152) != v5 )
      return;
    *(_BYTE *)(v4 + 152) = 4;
    *(_WORD *)(v4 + 154) = 1;
    goto LABEL_4;
  }
  if ( !*((_BYTE *)this + 19) && *((_BYTE *)this + 31) )
  {
    if ( *((_BYTE *)this + 32) )
    {
      v6 = tip2::details::reason_string(
             (tip2::details *)"reason::get_best_match_fallback_triggered_and_returned_outdated_package_because_match_not_"
                              "found_in_appxalluserstore",
             a2);
      v8 = *(_QWORD *)(v7 + 8);
      if ( *(_BYTE *)(v8 + 152) != v9 )
        return;
      *(_WORD *)(v8 + 154) = 9;
      goto LABEL_10;
    }
    if ( *((_BYTE *)this + 31) && !*((_BYTE *)this + 32) )
    {
      v6 = tip2::details::reason_string(
             (tip2::details *)"reason::get_best_match_fallback_triggered_and_didnt_find_any_packages",
             a2);
      v8 = *(_QWORD *)(v10 + 8);
      if ( *(_BYTE *)(v8 + 152) == v11 )
      {
        *(_WORD *)(v8 + 154) = 10;
LABEL_10:
        *(_BYTE *)(v8 + 152) = 3;
LABEL_11:
        *(_QWORD *)(v8 + 160) = v6;
        return;
      }
      return;
    }
  }
  if ( *((_BYTE *)this + 30) )
  {
    v2 = tip2::details::reason_string(
           (tip2::details *)"reason::nonfatal_package_hardening_not_allowed_and_forced_to_return_incorrect_inbox_package",
           a2);
    v4 = *(_QWORD *)(v12 + 8);
    if ( *(_BYTE *)(v4 + 152) != v13 )
      return;
    *(_BYTE *)(v4 + 152) = 2;
    *(_WORD *)(v4 + 154) = 7;
    goto LABEL_4;
  }
  if ( !*((_BYTE *)this + 28) )
  {
    if ( (*((_DWORD *)this + 22) & 0x80000) != 0 )
    {
      v6 = tip2::details::reason_string(
             (tip2::details *)"reason::fatal_add_dependency_failed_machine_deployment_in_progress",
             a2);
      v8 = *(_QWORD *)(v14 + 8);
      if ( *(_BYTE *)(v8 + 152) == v15 )
      {
        *(_WORD *)(v8 + 154) = 14;
        goto LABEL_10;
      }
    }
    else if ( (*((_DWORD *)this + 22) & 0x240813FF) != 0 )
    {
      v6 = tip2::details::reason_string(
             (tip2::details *)"reason::fatal_add_dependency_failed_package_status_not_ok",
             a2);
      v8 = *(_QWORD *)(v16 + 8);
      if ( *(_BYTE *)(v8 + 152) == v17 )
      {
        *(_WORD *)(v8 + 154) = 15;
        goto LABEL_10;
      }
    }
    else
    {
      v6 = tip2::details::reason_string(
             (tip2::details *)"reason::fatal_add_dependency_to_process_package_graph_failed_for_unknown_reasons",
             a2);
      v8 = *(_QWORD *)(v19 + 8);
      if ( *(_BYTE *)(v8 + 152) == (_BYTE)v18 )
      {
        *(_WORD *)(v8 + 154) = v18;
        goto LABEL_10;
      }
    }
    return;
  }
  if ( *((_DWORD *)this + 6) )
  {
    v2 = tip2::details::reason_string(
           (tip2::details *)"reason::nonfatal_resource_not_accessible_from_minirepository",
           a2);
    v4 = *(_QWORD *)(v20 + 8);
    if ( *(_BYTE *)(v4 + 152) != v21 )
      return;
    *(_BYTE *)(v4 + 152) = 2;
    *(_WORD *)(v4 + 154) = 4;
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 19) && !*((_BYTE *)this + 21) )
  {
    if ( *((_QWORD *)this + 7) && *((int *)this + 16) < 0 )
    {
      v2 = tip2::details::reason_string(
             (tip2::details *)"reason::nonfatal_package_not_known_to_user_and_otr_did_not_succeed",
             a2);
      v4 = *(_QWORD *)(v22 + 8);
      if ( *(_BYTE *)(v4 + 152) != v23 )
        return;
      *(_BYTE *)(v4 + 152) = 2;
      *(_WORD *)(v4 + 154) = 13;
LABEL_4:
      *(_QWORD *)(v4 + 160) = v2;
      return;
    }
    if ( !*((_BYTE *)this + 21) )
    {
      v6 = tip2::details::reason_string((tip2::details *)"reason::nonfatal_package_not_known_to_user", a2);
      v8 = *(_QWORD *)(v24 + 8);
      if ( *(_BYTE *)(v8 + 152) == v25 )
      {
        *(_BYTE *)(v8 + 152) = 2;
        *(_WORD *)(v8 + 154) = 3;
        goto LABEL_11;
      }
      return;
    }
  }
  v26 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v26 + 56) & 0x200) != 0 )
  {
    if ( *(_BYTE *)(v26 + 152) )
      return;
    *(_BYTE *)(v26 + 152) = 1;
    *(_WORD *)(v26 + 154) = 0x8000;
  }
  else
  {
    if ( *(_BYTE *)(v26 + 152) )
      return;
    *(_BYTE *)(v26 + 152) = 3;
    *(_WORD *)(v26 + 154) = 16385;
  }
  *(_QWORD *)(v26 + 160) = 0LL;
}
