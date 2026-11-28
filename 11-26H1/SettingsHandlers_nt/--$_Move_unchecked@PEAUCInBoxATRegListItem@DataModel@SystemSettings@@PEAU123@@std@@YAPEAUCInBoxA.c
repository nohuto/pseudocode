/*
 * XREFs of ??$_Move_unchecked@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@00@Z @ 0x180081FA0
 * Callers:
 *     _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_counted_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch$3 @ 0x18027B459 (_std--vector_SystemSettings--DataModel--CInBoxATRegListItem_std--allocator_SystemSe_ea_18027B459.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Move_unchecked<SystemSettings::DataModel::CInBoxATRegListItem *,SystemSettings::DataModel::CInBoxATRegListItem *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi
  char v6; // al

  for ( i = a1; i != a2; a3 += 40LL )
  {
    std::wstring::operator=((_OWORD *)a3, i);
    *(_DWORD *)(a3 + 32) = *(_DWORD *)(i + 32);
    v6 = *(_BYTE *)(i + 36);
    i += 40LL;
    *(_BYTE *)(a3 + 36) = v6;
  }
  return a3;
}
