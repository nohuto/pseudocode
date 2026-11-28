/*
 * XREFs of ?at@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAAEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@_K@Z @ 0x180220944
 * Callers:
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x18021FDDC (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // r8

  v2 = *a1;
  if ( (a1[1] - *a1) >> 2 <= a2 )
  {
    std::_Xout_of_range("invalid vector subscript");
    __debugbreak();
  }
  return v2 + 4 * a2;
}
