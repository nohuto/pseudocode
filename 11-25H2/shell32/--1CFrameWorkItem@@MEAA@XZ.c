/*
 * XREFs of ??1CFrameWorkItem@@MEAA@XZ @ 0x1801B58D0
 * Callers:
 *     _CGetPropertiesWorkItem::CGetPropertiesWorkItem_::_1_::dtor$0 @ 0x1806029E8 (_CGetPropertiesWorkItem--CGetPropertiesWorkItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CFrameWorkItem::~CFrameWorkItem(CFrameWorkItem *this)
{
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
