/*
 * XREFs of ?s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z @ 0x180383D9C
 * Callers:
 *     ?GetItem@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x180380440 (-GetItem@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAJIP.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x1803824CC (-_Init@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEA.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConfirmConflictResultInfo::s_Duplicate(
        struct CONFIRM_CONFLICT_RESULT_INFO *a1,
        const struct CONFIRM_CONFLICT_RESULT_INFO *a2)
{
  int v4; // ebx
  struct CONFIRM_CONFLICT_RESULT_INFO v5; // xmm1
  LPVOID pv[2]; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)pv = 0LL;
  if ( !a2->pszNewName )
  {
    pv[0] = 0LL;
    v4 = 0;
LABEL_5:
    LODWORD(pv[1]) = a2->iItemIndex;
    v5 = *(struct CONFIRM_CONFLICT_RESULT_INFO *)pv;
    *(_OWORD *)pv = 0LL;
    *a1 = v5;
    goto LABEL_6;
  }
  v4 = _AllocString<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a2->pszNewName, (char **)pv);
  if ( v4 >= 0 )
    goto LABEL_5;
LABEL_6:
  CoTaskMemFree(pv[0]);
  return (unsigned int)v4;
}
