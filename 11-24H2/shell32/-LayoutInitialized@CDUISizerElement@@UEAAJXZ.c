/*
 * XREFs of ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x1800D1D90
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18002FDCC (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800D03CC (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x1800D2084 (-_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ.c)
 *     ?_GetPolicyState@CDUISizerElement@@AEAA?AW4POLICYSTATE@@XZ @ 0x1800D2180 (-_GetPolicyState@CDUISizerElement@@AEAA-AW4POLICYSTATE@@XZ.c)
 *     ?GetReservedMasterId@CDUISizerElement@@QEAAGXZ @ 0x1800D225C (-GetReservedMasterId@CDUISizerElement@@QEAAGXZ.c)
 *     ?GetReservedTargetId@CDUISizerElement@@QEAAGXZ @ 0x1800D22BC (-GetReservedTargetId@CDUISizerElement@@QEAAGXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1800D231C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?GetTargetId@CDUISizerElement@@QEAAGXZ @ 0x1800D27DC (-GetTargetId@CDUISizerElement@@QEAAGXZ.c)
 *     ?GetPrioritySizerId@CDUISizerElement@@QEAAGXZ @ 0x180235ABC (-GetPrioritySizerId@CDUISizerElement@@QEAAGXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUISizerElement::LayoutInitialized(CDUISizerElement *this)
{
  CDUISizerElement *v1; // rbp
  int v3; // esi
  DirectUI::Element *Root; // rbx
  unsigned __int16 ReservedMasterId; // ax
  unsigned __int16 ReservedTargetId; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v8; // rbp
  DirectUI::Element *v9; // rcx
  unsigned __int16 TargetId; // ax
  struct DirectUI::Element *v12; // rax
  int LayoutPos; // eax
  DirectUI::Element *v14; // rcx
  ATOM ID; // ax
  unsigned __int16 PrioritySizerId; // ax
  struct DirectUI::Element *v17; // rax
  struct DirectUI::Element *v18; // rbx
  __int64 v19; // rax
  bool SlidesUpAndDown; // bl

  *((_DWORD *)this + 10) = -1;
  v1 = (CDUISizerElement *)((char *)this - 224);
  v3 = -2147467259;
  Root = DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 224));
  if ( Root && !*((_DWORD *)this + 18) )
  {
    *((_DWORD *)this + 18) = 1;
    ReservedMasterId = CDUISizerElement::GetReservedMasterId(v1);
    *((_QWORD *)this + 12) = DirectUI::Element::FindDescendent(Root, ReservedMasterId);
    *((_DWORD *)this + 17) = CDUISizerElement::_GetPolicyState(v1);
    CDUISizerElement::_CheckPaneVisibility(v1);
    ReservedTargetId = CDUISizerElement::GetReservedTargetId(v1);
    if ( ReservedTargetId )
      Descendent = DirectUI::Element::FindDescendent(Root, ReservedTargetId);
    else
      Descendent = Root;
    *((_QWORD *)this + 11) = Descendent;
    v3 = 0;
    if ( !*((_QWORD *)this + 10) )
    {
      TargetId = CDUISizerElement::GetTargetId(v1);
      v12 = DirectUI::Element::FindDescendent(Root, TargetId);
      *((_QWORD *)this + 10) = v12;
      if ( v12 )
      {
        LayoutPos = DirectUI::Element::GetLayoutPos(v1);
        v14 = (DirectUI::Element *)*((_QWORD *)this + 10);
        *((_DWORD *)this + 6) = LayoutPos;
        *((_DWORD *)this + 7) = DirectUI::Element::GetLayoutPos(v14);
        ID = DirectUI::Element::GetID(v1);
        if ( GetAtomNameW(ID, (LPWSTR)this + 56, 260) )
        {
          v3 = StringCchPrintfW((unsigned __int16 *)this + 316, 260LL, L"%s_Size", (char *)this + 112);
          if ( v3 >= 0 )
          {
            v3 = StringCchPrintfW((unsigned __int16 *)this + 576, 260LL, L"%s_Visible", (char *)this + 112);
            if ( v3 >= 0 )
            {
              v3 = StringCchPrintfW((unsigned __int16 *)this + 836, 260LL, L"%s_Loaded", (char *)this + 112);
              if ( v3 >= 0 )
                v3 = StringCchPrintfW((unsigned __int16 *)this + 1096, 260LL, L"%s_MaxxedOut", (char *)this + 112);
            }
          }
        }
      }
      CDUISizerElement::_GetLogicalContainerSize((DirectUI::Element **)v1, (int *)this + 11);
      *((_DWORD *)this + 12) = 0;
      if ( !*((_QWORD *)this + 13) )
      {
        PrioritySizerId = CDUISizerElement::GetPrioritySizerId(v1);
        v17 = DirectUI::Element::FindDescendent(Root, PrioritySizerId);
        v18 = v17;
        if ( v17 )
        {
          v19 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v17 + 280LL))(v17);
          if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v19 + 80LL))(
                 v19,
                 CDUISizerElement::Class) )
          {
            *((_QWORD *)this + 13) = v18;
            SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown(v1);
            if ( CDUISizerElement::GetSlidesUpAndDown(*((CDUISizerElement **)this + 13)) != SlidesUpAndDown )
            {
              *((_QWORD *)this + 13) = 0LL;
              return (unsigned int)-2147467259;
            }
          }
        }
      }
      if ( v3 < 0 )
        return (unsigned int)v3;
    }
    v3 = CDUISizerElement::LoadFromStream(v1);
    if ( v3 >= 0 && !*((_DWORD *)this + 16) )
    {
      v8 = -(__int64)v1;
      DirectUI::Element::AddListener(
        *((DirectUI::Element **)this + 11),
        (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v8 != 0)));
      v9 = (DirectUI::Element *)*((_QWORD *)this + 12);
      if ( v9 )
        DirectUI::Element::AddListener(
          v9,
          (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v8 != 0)));
      *((_DWORD *)this + 16) = 1;
    }
  }
  return (unsigned int)v3;
}
