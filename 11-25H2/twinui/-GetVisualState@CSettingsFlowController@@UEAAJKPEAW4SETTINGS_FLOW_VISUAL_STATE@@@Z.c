/*
 * XREFs of ?GetVisualState@CSettingsFlowController@@UEAAJKPEAW4SETTINGS_FLOW_VISUAL_STATE@@@Z @ 0x1802DF3D0
 * Callers:
 *     <none>
 * Callees:
 *     IsPopupVisible @ 0x1802DF4C0 (IsPopupVisible.c)
 */

__int64 __fastcall CSettingsFlowController::GetVisualState(
        CSettingsFlowController *this,
        int a2,
        enum SETTINGS_FLOW_VISUAL_STATE *a3)
{
  DirectUI::Element *v5; // rcx
  __int64 v6; // rcx
  DirectUI::Element *v7; // rcx
  __int64 v8; // rcx
  int v10; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)a3 = 2;
  if ( a2 == 1 )
  {
    v5 = (DirectUI::Element *)*((_QWORD *)this + 5);
    if ( !v5 || !DirectUI::Element::GetEnabled(v5) )
      return 0LL;
    v6 = *((_QWORD *)this + 5);
  }
  else
  {
    v7 = (DirectUI::Element *)*((_QWORD *)this + 3);
    if ( !v7 || !DirectUI::Element::GetEnabled(v7) )
      return 0LL;
    v6 = *((_QWORD *)this + 3);
  }
  v8 = *(_QWORD *)(v6 + 224);
  v10 = 0;
  IsPopupVisible(v8, &v10);
  if ( v10 )
    *(_DWORD *)a3 = 1;
  return 0LL;
}
