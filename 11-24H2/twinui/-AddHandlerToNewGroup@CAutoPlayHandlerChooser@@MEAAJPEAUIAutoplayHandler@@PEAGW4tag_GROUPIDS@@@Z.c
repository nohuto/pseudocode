/*
 * XREFs of ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z @ 0x18016A040
 * Callers:
 *     ?_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x1801722BC (-_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x180172700 (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x1800A5DE4 (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandlerToNewGroup(
        __int64 a1,
        __int64 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  DirectUI::Element *v4; // rbx
  __int64 v5; // r12
  int v9; // esi
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx
  DirectUI::Element *v13; // r15
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rbx
  int v17; // eax

  v4 = *(DirectUI::Element **)(a1 + 232);
  v5 = a4;
  v9 = 0;
  v10 = StrToID(off_1804037B0[a4]);
  Descendent = DirectUI::Element::FindDescendent(v4, v10);
  v12 = *(DirectUI::Element **)(a1 + 232);
  v13 = Descendent;
  v14 = StrToID(off_1803D0128[v5]);
  v15 = DirectUI::Element::FindDescendent(v12, v14);
  v16 = v15;
  if ( v13 )
  {
    if ( v15 )
    {
      if ( !a3
        || (v9 = DirectUI::Element::SetContentString(v13, a3), v9 >= 0)
        && (v17 = DirectUI::Element::SetLayoutPos(v13, 1), *(_DWORD *)(a1 + 324) = 1, v9 = v17, v17 >= 0) )
      {
        v9 = DirectUI::Element::SetLayoutPos(v16, 1);
        if ( v9 >= 0 )
          return (unsigned int)CAutoPlayHandlerChooser::AddHandler((CAutoPlayHandlerChooser *)a1, v16, a2, v5);
      }
    }
  }
  return (unsigned int)v9;
}
