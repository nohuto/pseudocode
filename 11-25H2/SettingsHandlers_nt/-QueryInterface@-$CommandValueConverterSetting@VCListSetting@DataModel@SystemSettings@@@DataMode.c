/*
 * XREFs of ?QueryInterface@?$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179450
 * Callers:
 *     ?QueryInterface@?$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801794C0 (-QueryInterface@-$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettin_ea_1801794C0.c)
 *     ?QueryInterface@?$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801794D0 (-QueryInterface@-$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettin_ea_1801794D0.c)
 *     ?QueryInterface@?$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801794E0 (-QueryInterface@-$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettin_ea_1801794E0.c)
 *     ?QueryInterface@?$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801794F0 (-QueryInterface@-$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettin_ea_1801794F0.c)
 *     ?QueryInterface@?$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179500 (-QueryInterface@-$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettin_ea_180179500.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CommandValueConverterSetting<SystemSettings::DataModel::CListSetting>::QueryInterface(
        SystemSettings::WindowsDefender::DefenderProviderList *a1,
        const struct _GUID *a2,
        void **a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    *a3 = 0LL;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_4b6ebb37_c5c3_4283_a178_19b5f1913ebb.Data1
      && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_4b6ebb37_c5c3_4283_a178_19b5f1913ebb.Data4 )
    {
      return 2147500034LL;
    }
    else
    {
      return SystemSettings::WindowsDefender::DefenderProviderList::QueryInterface(a1, a2, a3);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingCommandValueConverterSetting.h",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
