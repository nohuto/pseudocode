/*
 * XREFs of ??1CBurnEventHandler@@EEAA@XZ @ 0x18024ECB0
 * Callers:
 *     ??_GCBurnEventHandler@@EEAAPEAXI@Z @ 0x18024EDF0 (--_GCBurnEventHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18001DD90 (-Release@CCDBurn@@UEAAKXZ.c)
 */

void __fastcall CBurnEventHandler::~CBurnEventHandler(CBurnEventHandler *this)
{
  *(_QWORD *)this = &CBurnEventHandler::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 5) = &CBurnEventHandler::`vftable'{for `DDiscFormat2DataEvents'};
  CCDBurn::Release(*((CCDBurn **)this + 7));
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 4);
}
