/*
 * XREFs of ??1CEraseEventHandler@@EEAA@XZ @ 0x18024B618
 * Callers:
 *     ??_GCEraseEventHandler@@EEAAPEAXI@Z @ 0x18024B750 (--_GCEraseEventHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800FA3C0 (-Release@CCDBurn@@UEAAKXZ.c)
 */

void __fastcall CEraseEventHandler::~CEraseEventHandler(CEraseEventHandler *this)
{
  *(_QWORD *)this = &CEraseEventHandler::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 5) = &CEraseEventHandler::`vftable'{for `DDiscFormat2EraseEvents'};
  CCDBurn::Release(*((CCDBurn **)this + 7));
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 4);
}
