/*
 * XREFs of ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x18004BA88
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x18004BBEC (Def_ArePasteEffectsAvailable.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18026DE48 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x18004A670 (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 *     ?GetClipboard_@Shell32LoggingTelemetry@@QEAAXJK@Z @ 0x18004A738 (-GetClipboard_@Shell32LoggingTelemetry@@QEAAXJK@Z.c)
 */

__int64 __fastcall _GetClipboard(LPDATAOBJECT *ppDataObj)
{
  int v1; // ebp
  HWND ClipboardOwner; // rax
  DWORD v4; // edi
  __int64 v5; // rcx
  unsigned int Clipboard; // ebx
  _DWORD *v7; // rcx
  Shell32LoggingTelemetry *v9; // rcx

  *ppDataObj = 0LL;
  v1 = 5;
  ClipboardOwner = GetClipboardOwner();
  if ( ClipboardOwner && IsHungAppWindow(ClipboardOwner) )
  {
    Clipboard = -2147023436;
  }
  else
  {
    v4 = 0;
    while ( 1 )
    {
      Clipboard = OleGetClipboard(ppDataObj);
      if ( Clipboard != -2147221040 )
        break;
      if ( !--v1 )
        break;
      Sleep(v4);
      if ( v4 )
        v4 *= 2;
      else
        v4 = 1;
    }
  }
  v7 = (_DWORD *)wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                   v5,
                   (void (__cdecl *)())_lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_)[1];
  if ( v7 && *v7 )
  {
    wil::details::static_lazy<Shell32LoggingTelemetry>::get(
      (__int64)v7,
      (void (__cdecl *)())_lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
    Shell32LoggingTelemetry::GetClipboard_(v9, Clipboard, 5 - v1);
  }
  return Clipboard;
}
