/*
 * XREFs of ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z
 * Callees:
 *     ??$As@UIObjectWithMonitor@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithMonitor@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIPopupWindowAnimationTelemetry@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAnimationTelemetry@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SettingsUI::Show(SettingsUI *this, struct IImmersiveMonitor *a2)
{
  struct IImmersiveMonitor *v2; // rsi
  char v3; // di
  __int64 Root; // rax
  __int64 v6; // rax
  bool v7; // zf
  IUnknown **v8; // rdi
  IUnknown *v9; // rcx
  int v10; // edi
  __int64 v12; // [rsp+40h] [rbp+20h] BYREF
  __int64 v13; // [rsp+50h] [rbp+30h] BYREF
  HWND phwnd; // [rsp+58h] [rbp+38h] BYREF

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
  v13 = 0LL;
  v8 = (IUnknown **)((char *)this + 224);
  if ( (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IObjectWithMonitor>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 28,
              &v13) >= 0 )
  {
    (*(void (__fastcall **)(__int64, struct IImmersiveMonitor *))(*(_QWORD *)v13 + 24LL))(v13, v2);
  }
  v12 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IPopupWindowAnimationTelemetry>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 28,
              &v12) >= 0 )
  {
    (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v12 + 24LL))(v12, &unk_180443950);
  }
  v9 = *v8;
  phwnd = 0LL;
  if ( IUnknown_GetWindow(v9, &phwnd) >= 0 )
  {
    SetPropW(phwnd, L"Charm_ActionType_Prop", (HANDLE)5);
  }
  v10 = ((__int64 (__fastcall *)(IUnknown *))(*v8)->lpVtbl[11].AddRef)(*v8);
  if ( v10 >= 0 )
  {
    AccountsSettingsUI::SetDefaultFocusableElement(this);
  }
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  return (unsigned int)v10;
}
