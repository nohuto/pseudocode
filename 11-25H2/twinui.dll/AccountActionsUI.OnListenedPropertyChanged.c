/*
 * XREFs of ?OnListenedPropertyChanged@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z
 */

void __fastcall AccountActionsUI::OnListenedPropertyChanged(
        AccountActionsUI *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  unsigned __int8 Bool; // al
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  if ( a3 == DirectUI::TouchButton::PressedProp() && (*((_DWORD *)a3 + 2) & 3) == a4 )
  {
    v10 = 0LL;
    Bool = DirectUI::Value::GetBool((__int64)a6);
    DirectUI::DuiPVLTrigger::TriggerTap(&v10, a2, (Bool ^ 1) + 4, 0LL, 0LL);
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v10);
  }
}
