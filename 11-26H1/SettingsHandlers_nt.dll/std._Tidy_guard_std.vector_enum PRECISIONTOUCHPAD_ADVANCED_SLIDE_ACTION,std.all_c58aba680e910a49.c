/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Construct_n@PEBKPEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K$$QEAPEBK1@Z
 *     ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z
 * Callees:
 *     ?_Tidy@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::~_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Tidy(v1);
  }
}
