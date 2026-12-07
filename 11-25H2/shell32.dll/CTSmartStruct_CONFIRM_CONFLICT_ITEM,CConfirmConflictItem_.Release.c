/*
 * XREFs of ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ
 * Callers:
 *     ??1CConfirmConflictItem@@QEAA@XZ
 *     ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z
 *     ?s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z
 * Callees:
 *     FreeConfirmConflictItem
 */

void __fastcall CTSmartStruct<CONFIRM_CONFLICT_ITEM,CConfirmConflictItem>::Release(__int128 *a1)
{
  __int128 v1; // xmm0
  __int128 v2; // xmm0
  _OWORD v3[3]; // [rsp+20h] [rbp-38h] BYREF

  v1 = *a1;
  v3[1] = a1[1];
  v3[0] = v1;
  v2 = a1[2];
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3[2] = v2;
  FreeConfirmConflictItem((__int64 *)v3);
}
