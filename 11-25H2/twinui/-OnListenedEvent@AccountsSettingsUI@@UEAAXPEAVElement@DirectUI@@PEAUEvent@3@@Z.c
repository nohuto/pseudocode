/*
 * XREFs of ?OnListenedEvent@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802E4330
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180136ACC (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x180372D70 (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall AccountsSettingsUI::OnListenedEvent(
        AccountsSettingsUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  struct DirectUI::Element *v4; // rbx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v6; // rax
  __int64 (__fastcall *v7)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( a3 && !*((_DWORD *)a3 + 5) )
  {
    v7 = (__int64 (__fastcall *)(char *))DirectUI::TouchHWNDElement::ScaleChanged;
    if ( operator==((_QWORD *)a3 + 1, &v7) )
    {
      v4 = (AccountsSettingsUI *)((char *)this - 200);
      CDUIResourceManager::UpdateSheets(
        (CDUIResourceManager *)g_AccountsSettingsDUIResourceManager,
        DEVICE_SCALE_FACTOR_INVALID,
        v4);
      DisplayNode = DirectUI::Element::GetDisplayNode(v4);
      InvalidateGadget(DisplayNode);
      v6 = DirectUI::Element::GetDisplayNode(v4);
      InvalidateLayeredDescendants(v6);
    }
  }
}
