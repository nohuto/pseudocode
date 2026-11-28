/*
 * XREFs of ??_GASYNC_PARAMS@?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18006B5CC
 * Callers:
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x18006D530 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@.c)
 *     ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18006E030 (-s_GenericAsyncThread@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@S.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x1800A2F70 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@Data.c)
 *     ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800A50F0 (-s_GenericAsyncThread@-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataM.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x18010CD70 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataMode.c)
 *     ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18010CF40 (-s_GenericAsyncThread@-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x18018B210 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@Data.c)
 *     ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18018C1B0 (-s_GenericAsyncThread@-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataM.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ASYNC_PARAMS@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18006B280 (--1ASYNC_PARAMS@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemS.c)
 */

__int64 *__fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::ASYNC_PARAMS::`scalar deleting destructor'(
        __int64 *Block)
{
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::ASYNC_PARAMS::~ASYNC_PARAMS(Block);
  operator delete(Block);
  return Block;
}
