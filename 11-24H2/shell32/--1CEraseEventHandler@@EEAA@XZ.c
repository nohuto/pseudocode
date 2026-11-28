/*
 * XREFs of ??1CEraseEventHandler@@EEAA@XZ @ 0x18024ECF8
 * Callers:
 *     ??_GCEraseEventHandler@@EEAAPEAXI@Z @ 0x18024EE30 (--_GCEraseEventHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18001DD90 (-Release@CCDBurn@@UEAAKXZ.c)
 */

void __fastcall CEraseEventHandler::~CEraseEventHandler(CEraseEventHandler *this)
{
  *(_QWORD *)this = &CEraseEventHandler::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 5) = &CEraseEventHandler::`vftable'{for `DDiscFormat2EraseEvents'};
  CCDBurn::Release(*((CCDBurn **)this + 7));
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 4);
}
