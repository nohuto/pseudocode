/*
 * XREFs of ?_ShowProgressUI@AccountsSettingsController@@AEAAXXZ
 * Callers:
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?AddProgressUI@AccountsSettingsUI@@QEAAJPEBG_N@Z
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z
 */

void __fastcall AccountsSettingsController::_ShowProgressUI(AccountsSettingsController *this)
{
  __int64 v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rbx
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-18h]
  _DWORD v9[4]; // [rsp+28h] [rbp-10h] BYREF
  void *v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 14);
  v3 = StrToID((__int64)L"eApplicationPaneProgress");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v1, v3);
  if ( Descendent )
  {
    v5 = *((_QWORD *)this + 14);
    v9[0] = 0;
    v8 = v5;
    DirectUI::Element::StartDefer(v5, (__int64)v9);
    v6 = AccountsSettingsUI::AddProgressUI(
           *((AccountsSettingsUI **)this + 14),
           *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 104LL),
           *((_BYTE *)this + 232));
    if ( v6 >= 0 )
    {
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 9), 4294967293LL);
      DirectUI::Element::SetLayoutPos((__int64)Descendent, 1LL);
      DirectUI::Element::SetVisible((__int64)Descendent, 0LL);
    }
    if ( v9[0] )
    {
      DirectUI::Element::EndDefer(v8);
    }
    if ( v6 >= 0 )
    {
      v10 = 0LL;
      if ( DirectUI::DuiPVLTrigger::TriggerFade(&v10, Descendent, 6u, 0LL) < 0 )
      {
        LOBYTE(v7) = 1;
        DirectUI::Element::SetVisible((__int64)Descendent, v7);
      }
      *((_QWORD *)this + 9) = Descendent;
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v10);
    }
  }
}
