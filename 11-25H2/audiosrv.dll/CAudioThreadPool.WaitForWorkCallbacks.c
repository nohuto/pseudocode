/*
 * XREFs of ?WaitForWorkCallbacks@CAudioThreadPool@@UEAAXPEAU_TP_WORK@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAudioThreadPool::WaitForWorkCallbacks(CAudioThreadPool *this, struct _TP_WORK *a2, BOOL a3)
{
  WaitForThreadpoolWorkCallbacks(a2, a3);
}
