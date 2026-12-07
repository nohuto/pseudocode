/*
 * XREFs of ?SetFocus@CRTFPreviewHandler@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRTFPreviewHandler::SetFocus(HWND *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( this[13] )
  {
    SetFocus(this[8]);
  }
  else
  {
    return 1;
  }
  return v1;
}
