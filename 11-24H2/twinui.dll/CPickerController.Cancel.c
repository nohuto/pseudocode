/*
 * XREFs of ?Cancel@CPickerController@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Close@CPickerController@@AEAAJXZ
 */

__int64 __fastcall CPickerController::Cancel(CPickerController *this, __int64 a2, __int64 a3)
{
  *((_BYTE *)this + 252) = 1;
  return CPickerController::_Close((CPickerController *)((char *)this - 16), a2, a3);
}
