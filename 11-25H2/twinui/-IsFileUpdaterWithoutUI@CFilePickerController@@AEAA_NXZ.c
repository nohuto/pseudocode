/*
 * XREFs of ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x18010F5DC
 * Callers:
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x180074A60 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x1802BF640 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x1802BFA50 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFilePickerController::IsFileUpdaterWithoutUI(CFilePickerController *this)
{
  _DWORD *v1; // rdx
  bool result; // al

  v1 = (_DWORD *)*((_QWORD *)this + 38);
  result = 0;
  if ( *v1 == 3 )
    return v1[28] == 0;
  return result;
}
