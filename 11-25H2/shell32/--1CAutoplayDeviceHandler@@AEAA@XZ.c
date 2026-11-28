/*
 * XREFs of ??1CAutoplayDeviceHandler@@AEAA@XZ @ 0x1803FF084
 * Callers:
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1801DD0D0 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180230920 (--1-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ @ 0x180403684 (-_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ.c)
 */

void __fastcall CAutoplayDeviceHandler::~CAutoplayDeviceHandler(struct _DPA **this)
{
  *this = (struct _DPA *)&CAutoplayDeviceHandler::`vftable';
  CAutoplayDeviceHandler::_Cleanup((CAutoplayDeviceHandler *)this);
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(this + 75);
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(this + 74);
}
