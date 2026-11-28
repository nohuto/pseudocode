/*
 * XREFs of ?GetAppID@CControlPanelAssocHandler@@UEAAJPEAPEAG@Z @ 0x1803A8F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelAssocHandler::GetAppID(CControlPanelAssocHandler *this, char **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, L"Microsoft.Windows.ControlPanel", a2);
}
