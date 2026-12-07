/*
 * XREFs of ?CanChangeForeground@@YAJXZ
 * Callers:
 *     ?_ActivateIamSpecialWindow@CApplicationManager@@AEAAJXZ
 *     ?GetWindowForActivation@CClassicWindow@@UEBAJPEAPEAUHWND__@@PEAH@Z
 *     ?s_EnsureCanTakeForeground@CTaskWindow@@CA_NPEBUWINDOW_ACTION_PREREQ@1@@Z
 *     ?SetActiveApp@CApplicationManager@@UEAAJW4IAM_APPLICATION_REALM@@PEAUHWND__@@@Z
 *     _lambda_962fc89a5bac582bde0e3fc2d93f2aaa_::operator()
 * Callees:
 *     <none>
 */

__int64 CanChangeForeground(void)
{
  return (unsigned int)CanCurrentThreadChangeForeground() == 0 ? 0x8007139F : 0;
}
