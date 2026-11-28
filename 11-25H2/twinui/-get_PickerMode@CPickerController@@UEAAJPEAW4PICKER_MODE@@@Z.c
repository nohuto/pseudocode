/*
 * XREFs of ?get_PickerMode@CPickerController@@UEAAJPEAW4PICKER_MODE@@@Z @ 0x1802B1560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::get_PickerMode(CPickerController *this, enum PICKER_MODE *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a2 = *(_DWORD *)(*((_QWORD *)this + 26) + 4LL);
  return result;
}
