/*
 * XREFs of ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x18035F1B4
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x18035E1B0 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z @ 0x18035E660 (-Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800EDA44 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015E280 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x18035EAF4 (-_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x18035ECD4 (-_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x18035EDD8 (-_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z @ 0x18035EE50 (-_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelNavModuleInner::_ShowElementsForMode(CControlPanelNavModuleInner *this)
{
  int v2; // r15d
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  unsigned __int16 v7; // ax
  int v8; // ecx
  char v9; // bl
  __int64 v10; // r8
  DirectUI::Element *v11; // rbp
  unsigned __int16 v12; // ax
  int v13; // eax
  int v14; // ecx
  bool v15; // zf
  unsigned __int16 v16; // ax
  char v17; // r14
  int v18; // edi
  __int64 v19; // rcx
  DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v21; // rax
  _DWORD *Children; // rax
  DirectUI::Element **v23; // rcx
  int v24; // edi
  int v25; // ebx
  DirectUI::Value *v26; // rax
  DirectUI::Value *v27; // rax
  struct CAnimationCallback *v28; // r9
  int v29; // eax
  struct DirectUI::Element *v30; // rdx
  __int64 v31; // r8
  DirectUI::Value *v33; // [rsp+20h] [rbp-38h] BYREF
  CControlPanelNavModuleInner *v34; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v35; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  v34 = this;
  v35 = 0;
  DirectUI::Element::StartDefer(this, &v35);
  if ( !*((_QWORD *)this + 37) )
  {
    v3 = StrToID(L"HomePageLink");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    if ( Descendent )
    {
      v5 = StrToID(L"CPLink");
      *((_QWORD *)this + 37) = DirectUI::Element::FindDescendent(Descendent, v5);
    }
  }
  v6 = (DirectUI::Element *)*((_QWORD *)this + 38);
  if ( !v6 )
  {
    v7 = StrToID(L"CategoryList");
    v6 = DirectUI::Element::FindDescendent(this, v7);
    *((_QWORD *)this + 38) = v6;
  }
  v8 = *((_DWORD *)this + 66);
  v9 = 1;
  if ( v8 == 1 || *((_DWORD *)this + 67) == 1 && v8 == 2 )
  {
    DirectUI::Element::SetLayoutPos(v6, 1);
    DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 38), 255);
  }
  else
  {
    DirectUI::Element::SetLayoutPos(v6, -3);
  }
  if ( *((_DWORD *)this + 66) == 2
    || (v2 = CControlPanelNavModuleInner::_EnableSelectedCategoryLink(this, *((_BYTE *)this + 272)), v2 >= 0) )
  {
    if ( !*((_BYTE *)this + 275) )
      v2 = CControlPanelNavModuleInner::_EnableAppletModeLinks(this, 0);
  }
  v11 = (DirectUI::Element *)*((_QWORD *)this + 36);
  if ( v11
    || (v12 = StrToID(L"NavPanel"),
        v11 = DirectUI::Element::FindDescendent(this, v12),
        (*((_QWORD *)this + 36) = v11) != 0LL) )
  {
    v13 = *((_DWORD *)this + 66);
    v14 = *((_DWORD *)this + 67);
    if ( v13 != v14 )
    {
      if ( v14 == 1 )
      {
        v15 = v13 == 2;
      }
      else
      {
        if ( v14 != 2 )
          goto LABEL_23;
        v15 = v13 == 1;
      }
      if ( !v15 )
      {
LABEL_23:
        if ( *((_BYTE *)this + 277) || v13 == 1 )
        {
          if ( !*((_QWORD *)this + 43) )
          {
            v16 = StrToID(L"NavPanelContent");
            *((_QWORD *)this + 43) = DirectUI::Element::FindDescendent(v11, v16);
            v11 = (DirectUI::Element *)*((_QWORD *)this + 36);
          }
          v17 = *((_BYTE *)this + 274);
          if ( v17 )
            v18 = (*((_BYTE *)this + 276) != 0 ? 24576 : 12288) | 0x10000000;
          else
            v18 = 0;
          DirectUI::Element::SetAnimation(v11, v18);
          DirectUI::Element::SetAnimation(*((DirectUI::Element **)this + 43), v18);
          DirectUI::Element::SetAnimation(this, v18);
          if ( v17 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0q_EtwEventWriteTransfer(v19, (__int64)&Shell32_ControlPanel_NavPane_TransitionAnimation, 1LL);
          Parent = DirectUI::Element::GetParent(this);
          v21 = DirectUI::Element::GetParent(Parent);
          v33 = 0LL;
          Children = (_DWORD *)DirectUI::Element::GetChildren(v21, &v33);
          if ( Children )
          {
            v23 = (DirectUI::Element **)(Children + 2);
            if ( (*Children & 0x10000000) != 0 )
              v23 = (DirectUI::Element **)*v23;
            if ( !v17 || *((_DWORD *)this + 67) == 2 )
              v9 = 0;
            DirectUI::Element::SetAnimation(v23[1], v9 != 0 ? 0x10001000 : 0);
          }
          if ( v33 )
            DirectUI::Value::Release(v33);
        }
        v24 = DirectUI::RelPixToPixel((DirectUI *)0xC8);
        v25 = DirectUI::RelPixToPixel((DirectUI *)0xA);
        DirectUI::Element::SetWidth(this, v24);
        DirectUI::Element::SetMinSize(this, v24, v25);
        goto LABEL_61;
      }
    }
    if ( !*((_QWORD *)this + 45) )
    {
      v26 = (DirectUI::Value *)operator new(0x20uLL);
      v33 = v26;
      if ( v26 )
      {
        *(_QWORD *)v26 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
        *((_QWORD *)v26 + 1) = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
        *((_QWORD *)v26 + 2) = 0LL;
        *((_BYTE *)v26 + 24) = 0;
        *((_DWORD *)v26 + 7) = 1;
      }
      *((_QWORD *)this + 45) = v26;
    }
    v27 = (DirectUI::Value *)*((_QWORD *)this + 46);
    if ( !v27 )
    {
      v27 = (DirectUI::Value *)operator new(0x20uLL);
      v33 = v27;
      if ( v27 )
      {
        *(_QWORD *)v27 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
        *((_QWORD *)v27 + 1) = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
        *((_QWORD *)v27 + 2) = 0LL;
        *((_BYTE *)v27 + 24) = 0;
        *((_DWORD *)v27 + 7) = 1;
      }
      *((_QWORD *)this + 46) = v27;
    }
    v28 = (struct CAnimationCallback *)*((_QWORD *)this + 45);
    if ( !v28 || !v27 )
    {
      v2 = -2147024882;
      goto LABEL_61;
    }
    v29 = *((_DWORD *)this + 67);
    if ( v29 == 1 )
    {
      if ( *((_DWORD *)this + 66) != 2 )
        goto LABEL_61;
      CControlPanelNavModuleInner::_FadeOut(this, *((struct DirectUI::Element **)this + 38), v10, v28);
      CControlPanelNavModuleInner::_FadeIn(this, *((struct DirectUI::Element **)this + 40));
      v30 = (struct DirectUI::Element *)*((_QWORD *)this + 41);
    }
    else
    {
      if ( v29 != 2 || *((_DWORD *)this + 66) != 1 )
        goto LABEL_61;
      CControlPanelNavModuleInner::_FadeOut(this, *((struct DirectUI::Element **)this + 40), v10, v28);
      CControlPanelNavModuleInner::_FadeOut(
        this,
        *((struct DirectUI::Element **)this + 41),
        v31,
        *((struct CAnimationCallback **)this + 46));
      v30 = (struct DirectUI::Element *)*((_QWORD *)this + 38);
    }
    CControlPanelNavModuleInner::_FadeIn(this, v30);
  }
LABEL_61:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v34);
  return (unsigned int)v2;
}
