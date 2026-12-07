/*
 * XREFs of ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z
 * Callees:
 *     ??$As@UIObjectWithMonitor@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithMonitor@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AccountsSettingsUI::Show(AccountsSettingsUI *this, struct IImmersiveMonitor *a2)
{
  struct IImmersiveMonitor *v2; // rsi
  char v3; // di
  __int64 Root; // rax
  __int64 v6; // rax
  bool v7; // zf
  int v8; // edi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  v3 = 1;
  LOBYTE(a2) = 1;
  DirectUI::Element::SetVisible((__int64)this, (__int64)a2);
  Root = DirectUI::Element::GetRoot((__int64)this);
  v6 = element_cast<DirectUI::HWNDElement>(Root);
  if ( !v6 || !(unsigned __int8)DirectUI::HWNDElement::ShowFocus(v6) )
  {
    v3 = 0;
  }
  v7 = *((_BYTE *)this + 240) == 0;
  *((_BYTE *)this + 241) = v3;
  if ( v7 && v3 )
  {
    SettingsUI::RefreshShowKeyFocusState(this);
  }
  if ( v2 )
  {
    v10 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IObjectWithMonitor>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 28,
                &v10) >= 0 )
    {
      (*(void (__fastcall **)(__int64, struct IImmersiveMonitor *))(*(_QWORD *)v10 + 24LL))(v10, v2);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 272LL))(*((_QWORD *)this + 28));
  if ( v8 >= 0 )
  {
    AccountsSettingsUI::SetDefaultFocusableElement(this);
  }
  return (unsigned int)v8;
}
