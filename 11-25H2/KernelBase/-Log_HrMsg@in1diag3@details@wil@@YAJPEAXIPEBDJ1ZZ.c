/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180117208
 * Callers:
 *     PackageVersionAndArchitectureFromPackageFullName @ 0x18010D9F8 (PackageVersionAndArchitectureFromPackageFullName.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x1801476B0 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014797C (GetBestMatchPackageFullNameAndStatus.c)
 *     _lambda_96bd7e45ae3d7f6e524465b5479287b2_::operator() @ 0x18014CF5C (_lambda_96bd7e45ae3d7f6e524465b5479287b2_--operator().c)
 *     RemoveExtensionProgIds @ 0x18014D610 (RemoveExtensionProgIds.c)
 *     ?_lambda_invoker_cdecl_@_lambda_ce6547426454ee43d95c3abfdec4c011_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180177AB0 (-_lambda_invoker_cdecl_@_lambda_ce6547426454ee43d95c3abfdec4c011_@@CAJU_WNF_STATE_NAME@@KPEAU_WN.c)
 *     ??$wnf_query_nothrow@Uon_last_process_promotion_payload@fc@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUon_last_process_promotion_payload@fc@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18017A418 (--$wnf_query_nothrow@Uon_last_process_promotion_payload@fc@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NP.c)
 * Callees:
 *     ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x1800AD3F0 (--$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        unsigned __int64 a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-48h]
  wil::details *v9; // [rsp+30h] [rbp-38h]
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v6 = (unsigned int)a4;
  LODWORD(v9) = (_DWORD)a4;
  wil::details::ReportFailure_HrMsg<2>((__int64)this, (int)a2, a3, (__int64)a4, v8, retaddr, v9, a5, (char *)&a6);
  return v6;
}
