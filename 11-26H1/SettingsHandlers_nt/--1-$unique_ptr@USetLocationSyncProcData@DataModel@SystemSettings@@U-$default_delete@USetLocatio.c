/*
 * XREFs of ??1?$unique_ptr@USetLocationSyncProcData@DataModel@SystemSettings@@U?$default_delete@USetLocationSyncProcData@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18011A248
 * Callers:
 *     ??$_Invoke@V?$tuple@P8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZPEAV123@@std@@$0A@$00@thread@std@@CAIPEAX@Z @ 0x180117DE0 (--$_Invoke@V-$tuple@P8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZPEAV123@@.c)
 *     ??$_Start@P8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV123@@thread@std@@AEAAX$$QEAP8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV234@@Z @ 0x180117E20 (--$_Start@P8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV123@@thread@.c)
 *     ?Invoke@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801F7600 (-Invoke@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     SystemSettings::DataModel::SetLocationSyncProc @ 0x1801F7BA0 (SystemSettings--DataModel--SetLocationSyncProc.c)
 *     _std::thread::_Start_void_(__cdecl_SystemSettings::Personalization::BackgroundChooseBackground::_)(void)_SystemSettings::Personalization::BackgroundChooseBackground___const_&__::_1_::dtor$0 @ 0x18027F6D6 (_std--thread--_Start_void_(__cdecl_SystemSettings--Personalization--BackgroundChooseBackground--.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>::~unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
