/*
 * XREFs of ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1802E22F0
 * Callers:
 *     ?CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1802EB0B0 (-CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z.c)
 *     ?CreateElement@CActionWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1803ADFF0 (-CreateElement@CActionWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1800D5E0C (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180109840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x180252358 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1802E2770 (-_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z.c)
 */

__int64 __fastcall SettingsButton::Create(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct IPopupBase *a3,
        struct ICommandInvoker *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  struct DirectUI::Element **v7; // rsi
  DirectUI::TouchButton *v12; // rax
  DirectUI::TouchButton *v13; // rbx
  int inited; // edi
  DirectUI::Element *v15; // rcx
  int Element; // eax

  v7 = a7;
  *a7 = 0LL;
  v12 = (DirectUI::TouchButton *)DirectUI::HAllocAndZero((DirectUI *)0x180);
  v13 = v12;
  if ( !v12 )
    return (unsigned int)-2147024882;
  DirectUI::TouchButton::TouchButton(v12);
  *(_QWORD *)v13 = &SettingsButton::`vftable';
  *((_QWORD *)v13 + 46) = 0LL;
  *((_QWORD *)v13 + 47) = 0LL;
  inited = DirectUI::TouchButton::Initialize(v13, 0xBu, 0LL, 0LL);
  v15 = v13;
  if ( inited >= 0 )
  {
    a7 = 0LL;
    Element = CDUIResourceManager::CreateElement(
                (CDUIResourceManager *)g_SettingsDUIResourceManager,
                L"settingsButton",
                v13,
                0LL,
                0LL,
                (struct DirectUI::Element **)&a7);
    inited = Element;
    if ( Element < 0 || a7 == (struct DirectUI::Element **)v13 )
    {
      v15 = v13;
      if ( Element >= 0 )
      {
        inited = SettingsButton::_InitItem(v13, a1, a2, a3, a4);
        v15 = v13;
        if ( inited >= 0 )
        {
          *v7 = (struct DirectUI::Element *)element_cast<FlowUIBase>((__int64)v13);
          return (unsigned int)inited;
        }
      }
    }
    else
    {
      DirectUI::Element::Destroy((DirectUI::Element *)a7, 1);
      v15 = v13;
      inited = -2147418113;
    }
  }
  DirectUI::Element::Destroy(v15, 1);
  return (unsigned int)inited;
}
