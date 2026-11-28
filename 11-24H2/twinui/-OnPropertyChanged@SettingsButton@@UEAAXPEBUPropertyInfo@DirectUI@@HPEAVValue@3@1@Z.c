/*
 * XREFs of ?OnPropertyChanged@SettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802E2500
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800B7030 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C9194 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z @ 0x18016B954 (-TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z.c)
 */

void __fastcall SettingsButton::OnPropertyChanged(
        SettingsButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool Bool; // al
  void *v10[2]; // [rsp+38h] [rbp-10h] BYREF

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::PressedProp) )
  {
    v10[0] = 0LL;
    Bool = DirectUI::Value::GetBool(a5);
    DirectUI::DuiPVLTrigger::TriggerTap(v10, this, !Bool + 4, 0LL, 0LL);
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)v10);
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
