/*
 * XREFs of ??0CControlPanelAssocHandler@@QEAA@XZ
 * Callers:
 *     ?Next@CControlPanelEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z
 * Callees:
 *     <none>
 */

CControlPanelAssocHandler *__fastcall CControlPanelAssocHandler::CControlPanelAssocHandler(
        CControlPanelAssocHandler *this)
{
  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CControlPanelAssocHandler::`vftable'{for `IAssocHandler'};
  *((_QWORD *)this + 1) = &CControlPanelAssocHandler::`vftable'{for `IObjectWithProgID'};
  *((_QWORD *)this + 2) = &CControlPanelAssocHandler::`vftable'{for `IObjectWithAppUserModelID'};
  return this;
}
