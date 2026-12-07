/*
 * XREFs of ?_SetColors@CProperTreeHost@@AEAAXXZ
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z
 * Callees:
 *     ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CProperTreeHost::_SetColors(CProperTreeHost *this)
{
  struct IVisualProperties *v2; // rbx
  const struct DirectUI::PropertyInfo *v3; // rdx
  struct IVisualProperties *v4; // rbx
  const struct DirectUI::PropertyInfo *v5; // rdx
  struct IVisualProperties *v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IVisualProperties **))this + 52))(
         *((_QWORD *)this + 52),
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v6) >= 0 )
  {
    v2 = v6;
    DirectUI::Element::ForegroundProp();
    CProperTreeHost::_GetSetColorProp(this, v3, v2, VPCF_TEXT);
    v4 = v6;
    DirectUI::Element::BackgroundProp();
    CProperTreeHost::_GetSetColorProp(this, v5, v4, VPCF_BACKGROUND);
    ((void (__fastcall *)(struct IVisualProperties *))v6->lpVtbl->Release)(v6);
  }
}
