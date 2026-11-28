/*
 * XREFs of ?v_PersistState@CFilePickerController@@EEAAJXZ @ 0x1802BFF70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x1802C04BC (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CFilePickerController::v_PersistState(struct IShellItem **this)
{
  int Location; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Location = CPickerStatePersistence::PersistLastLocation((CPickerStatePersistence *)(this + 25), this[47]);
  v2 = Location;
  if ( Location >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x143,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)Location);
  return v2;
}
