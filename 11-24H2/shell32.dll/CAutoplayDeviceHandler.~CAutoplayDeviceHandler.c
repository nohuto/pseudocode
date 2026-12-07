/*
 * XREFs of ??1CAutoplayDeviceHandler@@AEAA@XZ
 * Callers:
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ
 * Callees:
 *     ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ
 *     ?_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ
 */

void __fastcall CAutoplayDeviceHandler::~CAutoplayDeviceHandler(CAutoplayDeviceHandler *this)
{
  *(_QWORD *)this = &CAutoplayDeviceHandler::`vftable';
  CAutoplayDeviceHandler::_Cleanup((LPVOID *)this);
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>((struct _DPA **)this + 75);
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>((struct _DPA **)this + 74);
}
