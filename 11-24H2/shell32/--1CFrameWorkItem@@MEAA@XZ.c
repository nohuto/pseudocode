/*
 * XREFs of ??1CFrameWorkItem@@MEAA@XZ @ 0x1801BB550
 * Callers:
 *     _CGetPropertiesWorkItem::CGetPropertiesWorkItem_::_1_::dtor$0 @ 0x1805EC1EB (_CGetPropertiesWorkItem--CGetPropertiesWorkItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CFrameWorkItem::~CFrameWorkItem(CFrameWorkItem *this)
{
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
