/*
 * XREFs of ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x1800F1050
 * Callers:
 *     ?GetPossibleValues@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800D6770 (-GetPossibleValues@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectabl.c)
 *     ?GetPossibleValues@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800E37F0 (-GetPossibleValues@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x1800DF858 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 *     ??$construct@UCInBoxATRegListItem@DataModel@SystemSettings@@AEBU123@@?$_Default_allocator_traits@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@SAXAEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@1@QEAUCInBoxATRegListItem@DataModel@SystemSettings@@AEBU345@@Z @ 0x1800DFD58 (--$construct@UCInBoxATRegListItem@DataModel@SystemSettings@@AEBU123@@-$_Default_allocator_traits.c)
 *     ??$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU234@AEBU234@@Z @ 0x1800EE82C (--$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@-$vector@UCInBoxATRegL.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        const struct SystemSettings::DataModel::CInBoxATRegListItem *a2,
        unsigned __int64 a3,
        const char *a4)
{
  char *v6; // rbx
  void **v7; // rdx
  unsigned __int64 v8; // rdi
  char *v9; // r8
  __int64 v10; // rdx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = (char *)this + 256;
  v7 = (void **)*((_QWORD *)this + 33);
  if ( *((void ***)this + 32) != v7 )
  {
    std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(*(void ***)v6, v7);
    *((_QWORD *)v6 + 1) = *(_QWORD *)v6;
  }
  v8 = 0LL;
  try
  {
    while ( v8 < a3 )
    {
      v9 = (char *)a2 + 40 * v8;
      v10 = *((_QWORD *)v6 + 1);
      if ( v10 == *((_QWORD *)v6 + 2) )
      {
        std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Emplace_reallocate<SystemSettings::DataModel::CInBoxATRegListItem const &>(
          (__int64 *)v6,
          v10,
          (__int64)v9);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>::construct<SystemSettings::DataModel::CInBoxATRegListItem,SystemSettings::DataModel::CInBoxATRegListItem const &>(
          (__int64)this,
          v10,
          (__int64)v9);
        *((_QWORD *)v6 + 1) += 40LL;
      }
      ++v8;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x327,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                           a4);
  }
  return result;
}
