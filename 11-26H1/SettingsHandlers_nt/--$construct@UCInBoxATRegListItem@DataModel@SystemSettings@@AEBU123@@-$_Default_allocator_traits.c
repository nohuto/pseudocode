/*
 * XREFs of ??$construct@UCInBoxATRegListItem@DataModel@SystemSettings@@AEBU123@@?$_Default_allocator_traits@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@SAXAEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@1@QEAUCInBoxATRegListItem@DataModel@SystemSettings@@AEBU345@@Z @ 0x180082220
 * Callers:
 *     ??$_Uninitialized_copy_n@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEBU123@_KPEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x18008216C (--$_Uninitialized_copy_n@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxA.c)
 *     ??$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU234@AEBU234@@Z @ 0x180090800 (--$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@-$vector@UCInBoxATRegL.c)
 *     ?MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180093274 (-MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x1800932F0 (-MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBox.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002C690 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

char __fastcall std::_Default_allocator_traits<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>::construct<SystemSettings::DataModel::CInBoxATRegListItem,SystemSettings::DataModel::CInBoxATRegListItem const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char result; // al

  std::wstring::wstring((_QWORD *)a2, a3);
  *(_DWORD *)(a2 + 32) = *(_DWORD *)(a3 + 32);
  result = *(_BYTE *)(a3 + 36);
  *(_BYTE *)(a2 + 36) = result;
  return result;
}
