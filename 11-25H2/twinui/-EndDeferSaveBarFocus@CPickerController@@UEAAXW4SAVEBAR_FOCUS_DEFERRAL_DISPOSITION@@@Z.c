/*
 * XREFs of ?EndDeferSaveBarFocus@CPickerController@@UEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@@Z @ 0x1802ABC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::EndDeferSaveBarFocus(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 679) )
    *(_WORD *)(a1 + 679) = 0;
  return result;
}
