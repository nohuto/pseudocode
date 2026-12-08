/*
 * XREFs of ??1CEraseEventHandler@@EEAA@XZ
 * Callers:
 *     ??_GCEraseEventHandler@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?Release@CCDBurn@@UEAAKXZ
 */

void __fastcall CEraseEventHandler::~CEraseEventHandler(CEraseEventHandler *this)
{
  *(_QWORD *)this = &CEraseEventHandler::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 5) = &CEraseEventHandler::`vftable'{for `DDiscFormat2EraseEvents'};
  CCDBurn::Release(*((CCDBurn **)this + 7));
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 4);
}
