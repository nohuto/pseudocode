/*
 * XREFs of ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z
 * Callers:
 *     ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z
 *     ?_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z
 *     ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ
 * Callees:
 *     ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z
 */

void __fastcall SetDescendentLayoutPos(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        char a4)
{
  unsigned __int16 v7; // ax
  __int64 Descendent; // rax
  struct DirectUI::Element *v9; // rbx

  v7 = StrToID((__int64)a2);
  Descendent = DirectUI::Element::FindDescendent((__int64)a1, v7);
  v9 = (struct DirectUI::Element *)Descendent;
  if ( Descendent )
  {
    if ( a3 != (unsigned int)DirectUI::Element::GetLayoutPos(Descendent) )
    {
      DirectUI::Element::SetLayoutPos((__int64)v9, a3);
      if ( a4 )
      {
        if ( a3 != -3 )
        {
          SetVisibleWithFade(v9);
        }
      }
    }
  }
}
