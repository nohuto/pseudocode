/*
 * XREFs of ??1CTaskCondition@@UEAA@XZ @ 0x18022E2D4
 * Callers:
 *     ??_ECTaskCondition@@UEAAPEAXI@Z @ 0x1801C0AC0 (--_ECTaskCondition@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CTaskCondition::~CTaskCondition(CTaskCondition *this)
{
  *(_QWORD *)this = &CTaskCondition::`vftable'{for `CTaskConditionBase'};
  *((_QWORD *)this + 2) = &CTaskCondition::`vftable'{for `ITaskConditionInit'};
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
}
