/*
 * XREFs of ?evaluate@_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@QEAAXXZ @ 0x180152C88
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXXZ @ 0x180152C00 (-evaluate@-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@detail.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18015383C (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest::evaluate(
        _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest *this,
        const char *a2)
{
  const char *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rcx
  char v5; // r9
  char v6; // al
  const char *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  char v10; // r9
  __int64 v11; // r8
  char v12; // r9
  __int64 v13; // r8
  char v14; // r9
  __int64 v15; // r8
  char v16; // r9
  __int64 v17; // r8
  char v18; // r9
  __int16 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r8
  char v22; // r9
  __int64 v23; // r8
  char v24; // r9
  __int64 v25; // r8
  char v26; // r9
  __int64 v27; // rax
  bool v28; // zf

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
  v6 = *((_BYTE *)this + 19);
  if ( !v6 && *((_BYTE *)this + 31) )
  {
    if ( *((_BYTE *)this + 32) )
    {
      v7 = tip2::details::reason_string(
             (tip2::details *)"reason::get_best_match_fallback_triggered_and_returned_outdated_package_because_match_not_"
                              "found_in_appxalluserstore",
             a2);
      v9 = *(_QWORD *)(v8 + 8);
      if ( *(_BYTE *)(v9 + 152) != v10 )
        return;
      *(_WORD *)(v9 + 154) = 9;
      goto LABEL_10;
    }
    if ( *((_BYTE *)this + 31) && !*((_BYTE *)this + 32) )
    {
      v7 = tip2::details::reason_string(
             (tip2::details *)"reason::get_best_match_fallback_triggered_and_didnt_find_any_packages",
             a2);
      v9 = *(_QWORD *)(v11 + 8);
      if ( *(_BYTE *)(v9 + 152) == v12 )
      {
        *(_WORD *)(v9 + 154) = 10;
LABEL_10:
        *(_BYTE *)(v9 + 152) = 3;
LABEL_11:
        *(_QWORD *)(v9 + 160) = v7;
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
    v4 = *(_QWORD *)(v13 + 8);
    if ( *(_BYTE *)(v4 + 152) != v14 )
      return;
    *(_BYTE *)(v4 + 152) = 2;
    *(_WORD *)(v4 + 154) = 7;
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 28) )
  {
    if ( *((_DWORD *)this + 6) )
    {
      v2 = tip2::details::reason_string(
             (tip2::details *)"reason::nonfatal_resource_not_accessible_from_minirepository",
             a2);
      v4 = *(_QWORD *)(v21 + 8);
      if ( *(_BYTE *)(v4 + 152) != v22 )
        return;
      *(_BYTE *)(v4 + 152) = 2;
      *(_WORD *)(v4 + 154) = 4;
      goto LABEL_4;
    }
    if ( v6 && !*((_BYTE *)this + 21) )
    {
      if ( *((_QWORD *)this + 7) && *((int *)this + 16) < 0 )
      {
        v2 = tip2::details::reason_string(
               (tip2::details *)"reason::nonfatal_package_not_known_to_user_and_otr_did_not_succeed",
               a2);
        v4 = *(_QWORD *)(v23 + 8);
        if ( *(_BYTE *)(v4 + 152) != v24 )
          return;
        *(_BYTE *)(v4 + 152) = 2;
        *(_WORD *)(v4 + 154) = 13;
LABEL_4:
        *(_QWORD *)(v4 + 160) = v2;
        return;
      }
      if ( !*((_BYTE *)this + 21) )
      {
        v7 = tip2::details::reason_string((tip2::details *)"reason::nonfatal_package_not_known_to_user", a2);
        v9 = *(_QWORD *)(v25 + 8);
        if ( *(_BYTE *)(v9 + 152) == v26 )
        {
          *(_BYTE *)(v9 + 152) = 2;
          *(_WORD *)(v9 + 154) = 3;
          goto LABEL_11;
        }
        return;
      }
    }
    v27 = *((_QWORD *)this + 1);
    if ( !*(_BYTE *)(v27 + 152) )
    {
      v28 = (*(_DWORD *)(v27 + 56) & 0x200) == 0;
      *(_QWORD *)(v27 + 160) = 0LL;
      if ( v28 )
      {
        *(_BYTE *)(v27 + 152) = 3;
        *(_WORD *)(v27 + 154) = 16385;
      }
      else
      {
        *(_BYTE *)(v27 + 152) = 1;
        *(_WORD *)(v27 + 154) = 0x8000;
      }
    }
    return;
  }
  if ( (*((_DWORD *)this + 22) & 0x80000) != 0 )
  {
    v7 = tip2::details::reason_string(
           (tip2::details *)"reason::fatal_add_dependency_failed_machine_deployment_in_progress",
           a2);
    v9 = *(_QWORD *)(v15 + 8);
    if ( *(_BYTE *)(v9 + 152) == v16 )
    {
      *(_WORD *)(v9 + 154) = 14;
      goto LABEL_10;
    }
  }
  else if ( (*((_DWORD *)this + 22) & 0x240813FF) != 0 )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::fatal_add_dependency_failed_package_status_not_ok", a2);
    v9 = *(_QWORD *)(v17 + 8);
    if ( *(_BYTE *)(v9 + 152) == v18 )
    {
      *(_WORD *)(v9 + 154) = 15;
      goto LABEL_10;
    }
  }
  else
  {
    v7 = tip2::details::reason_string(
           (tip2::details *)"reason::fatal_add_dependency_to_process_package_graph_failed_for_unknown_reasons",
           a2);
    v9 = *(_QWORD *)(v20 + 8);
    if ( *(_BYTE *)(v9 + 152) == (_BYTE)v19 )
    {
      *(_WORD *)(v9 + 154) = v19;
      goto LABEL_10;
    }
  }
}
