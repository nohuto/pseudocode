/*
 * XREFs of ShouldSaveLastFloatingPosition
 * Callers:
 *     ?HandleDragEnded@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIURect@Foundation@Windows@@PEAW4MoveAnimationType@2Shell@Internal@5@PEAIPEAU345@PEAW4ShellRequestType@2785@@Z
 *     ?VerifyInputAppRequestedShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@IEPEAIPEAURect@Foundation@8@PEAE@Z
 * Callees:
 *     <none>
 */

char __fastcall ShouldSaveLastFloatingPosition(__int64 a1)
{
  char result; // al

  result = 1;
  if ( *(_DWORD *)a1 != 1 || !*(_BYTE *)(a1 + 44) && !*(_BYTE *)(a1 + 45) )
  {
    return 0;
  }
  return result;
}
