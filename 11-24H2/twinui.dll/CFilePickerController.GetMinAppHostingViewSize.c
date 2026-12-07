/*
 * XREFs of ?GetMinAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z
 */

__int64 __fastcall CFilePickerController::GetMinAppHostingViewSize(CFilePickerController *this, struct tagSIZE *a2)
{
  CPickerController::GetMinAppSize((CFilePickerController *)((char *)this + 48), a2);
  return 0LL;
}
