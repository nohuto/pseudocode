/*
 * XREFs of ?s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DialogCallbackProc@CInsertDiscDialog@@AEAAJPEAUHWND__@@I_K_J@Z
 */

__int64 __fastcall CInsertDiscDialog::s_InsertDiscDialogCallbackProc(
        HWND a1,
        int a2,
        __int64 a3,
        __int64 a4,
        CInsertDiscDialog *a5)
{
  return CInsertDiscDialog::_DialogCallbackProc(a5, a1, a2);
}
