/*
 * XREFs of ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ
 * Callers:
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ
 *     ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z
 *     _CProgressDialog::_UpdateItemName_::_1_::dtor$0
 *     _CProgressDialog::UpdateLocations_::_1_::dtor$1
 * Callees:
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z
 */

void **__fastcall CAutoMemPtr<LOCATIONDISPLAYINFO>::~CAutoMemPtr<LOCATIONDISPLAYINFO>(void ***a1)
{
  void **result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return LOCATIONDISPLAYINFO::`scalar deleting destructor'(result);
  }
  return result;
}
