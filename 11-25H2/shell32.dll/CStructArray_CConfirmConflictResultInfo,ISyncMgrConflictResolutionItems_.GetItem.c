/*
 * XREFs of ?GetItem@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z
 */

__int64 __fastcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::GetItem(
        __int64 a1,
        unsigned int a2,
        struct CONFIRM_CONFLICT_RESULT_INFO *a3)
{
  if ( a2 < *(_DWORD *)(a1 + 12) )
  {
    return CConfirmConflictResultInfo::s_Duplicate(
             a3,
             (const struct CONFIRM_CONFLICT_RESULT_INFO *)(*(_QWORD *)(a1 + 16) + 16LL * a2));
  }
  else
  {
    return 2147942487LL;
  }
}
