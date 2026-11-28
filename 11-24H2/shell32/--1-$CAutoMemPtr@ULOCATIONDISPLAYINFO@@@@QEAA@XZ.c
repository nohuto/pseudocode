/*
 * XREFs of ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ @ 0x18037D20C
 * Callers:
 *     ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z @ 0x18037EB10 (-UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z.c)
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x180381BF0 (-_UpdateItemName@CProgressDialog@@AEAAJXZ.c)
 *     _CProgressDialog::UpdateLocations_::_1_::dtor$1 @ 0x1805F04DD (_CProgressDialog--UpdateLocations_--_1_--dtor$1.c)
 *     _CProgressDialog::_UpdateItemName_::_1_::dtor$0 @ 0x1805F04EF (_CProgressDialog--_UpdateItemName_--_1_--dtor$0.c)
 * Callees:
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x18037D47C (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 */

LOCATIONDISPLAYINFO *__fastcall CAutoMemPtr<LOCATIONDISPLAYINFO>::~CAutoMemPtr<LOCATIONDISPLAYINFO>(
        LOCATIONDISPLAYINFO **a1,
        unsigned int a2)
{
  LOCATIONDISPLAYINFO *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (LOCATIONDISPLAYINFO *)LOCATIONDISPLAYINFO::`scalar deleting destructor'(result, a2);
  return result;
}
