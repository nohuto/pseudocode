/*
 * XREFs of IsPopupVisible @ 0x1802DF4C0
 * Callers:
 *     ?GetVisualState@CSettingsFlowController@@UEAAJKPEAW4SETTINGS_FLOW_VISUAL_STATE@@@Z @ 0x1802DF3D0 (-GetVisualState@CSettingsFlowController@@UEAAJKPEAW4SETTINGS_FLOW_VISUAL_STATE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsPopupVisible(IUnknown *a1, BOOL *a2)
{
  HRESULT Window; // ebx
  BOOL v5; // eax
  int pvAttribute; // [rsp+30h] [rbp+8h] BYREF
  HWND phwnd; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( !a1 )
    return 2147942487LL;
  phwnd = 0LL;
  Window = IUnknown_GetWindow(a1, &phwnd);
  if ( Window >= 0 )
  {
    v5 = IsWindowVisible(phwnd);
    if ( !v5 )
    {
LABEL_7:
      *a2 = v5;
      return (unsigned int)Window;
    }
    pvAttribute = 0;
    Window = DwmGetWindowAttribute(phwnd, 0xEu, &pvAttribute, 4u);
    if ( Window >= 0 )
    {
      v5 = pvAttribute == 0;
      goto LABEL_7;
    }
  }
  return (unsigned int)Window;
}
