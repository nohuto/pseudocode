/*
 * XREFs of ?LayoutInitialized@CDUISizerElement@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_GetPolicyState@CDUISizerElement@@AEAA?AW4POLICYSTATE@@XZ
 *     ?GetPrioritySizerId@CDUISizerElement@@QEAAGXZ
 *     ?GetReservedMasterId@CDUISizerElement@@QEAAGXZ
 *     ?GetReservedTargetId@CDUISizerElement@@QEAAGXZ
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ
 *     ?GetTargetId@CDUISizerElement@@QEAAGXZ
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDUISizerElement::LayoutInitialized(CDUISizerElement *this)
{
  __int64 v1; // rbp
  int v3; // esi
  __int64 Root; // rbx
  unsigned __int16 ReservedMasterId; // ax
  unsigned __int16 ReservedTargetId; // ax
  __int64 Descendent; // rax
  __int64 v8; // rbp
  __int64 v9; // rcx
  unsigned __int16 TargetId; // ax
  __int64 v12; // rax
  int LayoutPos; // eax
  __int64 v14; // rcx
  ATOM ID; // ax
  unsigned __int16 PrioritySizerId; // ax
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rax
  char SlidesUpAndDown; // bl

  *((_DWORD *)this + 10) = -1;
  v1 = (__int64)this - 224;
  v3 = -2147467259;
  Root = DirectUI::Element::GetRoot((__int64)this - 224);
  if ( Root && !*((_DWORD *)this + 18) )
  {
    *((_DWORD *)this + 18) = 1;
    ReservedMasterId = CDUISizerElement::GetReservedMasterId((CDUISizerElement *)v1);
    *((_QWORD *)this + 12) = DirectUI::Element::FindDescendent(Root, ReservedMasterId);
    *((_DWORD *)this + 17) = CDUISizerElement::_GetPolicyState(v1);
    CDUISizerElement::_CheckPaneVisibility((CDUISizerElement *)v1);
    ReservedTargetId = CDUISizerElement::GetReservedTargetId((CDUISizerElement *)v1);
    if ( ReservedTargetId )
    {
      Descendent = DirectUI::Element::FindDescendent(Root, ReservedTargetId);
    }
    else
    {
      Descendent = Root;
    }
    *((_QWORD *)this + 11) = Descendent;
    v3 = 0;
    if ( !*((_QWORD *)this + 10) )
    {
      TargetId = CDUISizerElement::GetTargetId((CDUISizerElement *)v1);
      v12 = DirectUI::Element::FindDescendent(Root, TargetId);
      *((_QWORD *)this + 10) = v12;
      if ( v12 )
      {
        LayoutPos = DirectUI::Element::GetLayoutPos(v1);
        v14 = *((_QWORD *)this + 10);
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
              {
                v3 = StringCchPrintfW((unsigned __int16 *)this + 1096, 260LL, L"%s_MaxxedOut", (char *)this + 112);
              }
            }
          }
        }
      }
      CDUISizerElement::_GetLogicalContainerSize((CDUISizerElement *)v1, (int *)this + 11);
      *((_DWORD *)this + 12) = 0;
      if ( !*((_QWORD *)this + 13) )
      {
        PrioritySizerId = CDUISizerElement::GetPrioritySizerId((CDUISizerElement *)v1);
        v17 = DirectUI::Element::FindDescendent(Root, PrioritySizerId);
        v18 = v17;
        if ( v17 )
        {
          v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 280LL))(v17);
          if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v19 + 80LL))(
                 v19,
                 CDUISizerElement::Class) )
          {
            *((_QWORD *)this + 13) = v18;
            SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)v1);
            if ( CDUISizerElement::GetSlidesUpAndDown(*((CDUISizerElement **)this + 13)) != SlidesUpAndDown )
            {
              *((_QWORD *)this + 13) = 0LL;
              return (unsigned int)-2147467259;
            }
          }
        }
      }
      if ( v3 < 0 )
      {
        return (unsigned int)v3;
      }
    }
    v3 = CDUISizerElement::LoadFromStream((CDUISizerElement *)v1);
    if ( v3 >= 0 && !*((_DWORD *)this + 16) )
    {
      v8 = -v1;
      DirectUI::Element::AddListener(*((_QWORD *)this + 11), ((unsigned __int64)this + 8) & -(__int64)(v8 != 0));
      v9 = *((_QWORD *)this + 12);
      if ( v9 )
      {
        DirectUI::Element::AddListener(v9, ((unsigned __int64)this + 8) & -(__int64)(v8 != 0));
      }
      *((_DWORD *)this + 16) = 1;
    }
  }
  return (unsigned int)v3;
}
