/*
 * XREFs of ?GetDefaultAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z
 */

__int64 __fastcall CFilePickerController::GetDefaultAppHostingViewSize(CFilePickerController *this, struct tagSIZE *a2)
{
  CPickerController::GetDefaultAppSize((CFilePickerController *)((char *)this + 48), a2);
  return 0LL;
}
