/*
 * XREFs of ??1WorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801994D4
 * Callers:
 *     ??1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CBC (--1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180285260 (--_GWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem_::_1_::dtor$1 @ 0x180370B9C (_Microsoft--Diagnostics--EscalationWorkItem--EscalationWorkItem_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::WorkItem::~WorkItem(Microsoft::Diagnostics::WorkItem *this, __int64 a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::WorkItem::`vftable';
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)this + 40, a2);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)this + 16);
}
