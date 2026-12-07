/*
 * XREFs of ?v_PersistState@CFilePickerController@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CFilePickerController::v_PersistState(CFilePickerController *this)
{
  int Location; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Location = CPickerStatePersistence::PersistLastLocation(
               (const unsigned __int16 **)this + 25,
               *((IUnknown **)this + 47));
  v2 = Location;
  if ( Location >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    323LL,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)Location);
  return v2;
}
