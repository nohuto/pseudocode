/*
 * XREFs of _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_counted_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch$3 @ 0x18027B459
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000DAB8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x180081CE4 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 *     ??$_Move_unchecked@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@00@Z @ 0x180081FA0 (--$_Move_unchecked@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@@std@@YAPEAUCInBoxA.c)
 *     ??$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x1800821DC (--$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATR.c)
 */

void __fastcall __noreturn std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_counted_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch_3(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 *v8; // rbx

  v3 = a2[19];
  a2[6] = v3;
  v4 = a2[18];
  a2[7] = v4;
  v5 = a2[21];
  a2[8] = v3 + 40 * v5;
  std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v3 + 40 * v5, v3 + 80 * v5, v3);
  a2[5] = 0LL;
  v6 = v3 + 40 * v5;
  v7 = v3 + 80 * v5;
  v8 = (__int64 *)a2[4];
  std::_Move_unchecked<SystemSettings::DataModel::CInBoxATRegListItem *,SystemSettings::DataModel::CInBoxATRegListItem *>(
    v7,
    *v8,
    v6);
  std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v4, *v8);
  *v8 = v4;
  throw;
}
