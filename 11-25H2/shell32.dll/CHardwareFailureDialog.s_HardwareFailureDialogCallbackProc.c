/*
 * XREFs of ?s_HardwareFailureDialogCallbackProc@CHardwareFailureDialog@@CAJPEAUHWND__@@I_K_J2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DialogCallback@CHardwareFailureDialog@@AEAAJPEAUHWND__@@I_K_J@Z
 */

__int64 __fastcall CHardwareFailureDialog::s_HardwareFailureDialogCallbackProc(CHardwareFailureDialog *a1, HWND a2)
{
  return CHardwareFailureDialog::_DialogCallback(a1, a2, (int)a2);
}
