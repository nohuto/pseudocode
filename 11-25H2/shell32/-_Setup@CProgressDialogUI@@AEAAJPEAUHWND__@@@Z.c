/*
 * XREFs of ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18038821C
 * Callers:
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x180387BF0 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 * Callees:
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ?GetElementHeight@CProgressDialogUI@@AEAAHPEAVElement@DirectUI@@@Z @ 0x1802302E8 (-GetElementHeight@CProgressDialogUI@@AEAAHPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateParser@CProgressDialogUI@@AEAAJXZ @ 0x180387214 (-_CreateParser@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x180387DBC (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProgressDialogUI::_Setup(CProgressDialogUI *this, HWND hDlg)
{
  HWND v4; // rdx
  int Parser; // r14d
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // r15
  HDPA v8; // rax
  const unsigned __int16 **v9; // rdi
  unsigned int v10; // ebx
  const unsigned __int16 *v11; // rdx
  DirectUI::DUIXmlParser *v12; // rcx
  char *v13; // rbx
  unsigned int i; // r12d
  signed int *v15; // rax
  signed int v16; // edi
  int *v17; // rax
  int v18; // ecx
  signed int v19; // edi
  int *v20; // rax
  int v21; // eax
  __int64 v22; // rax
  int v23; // ebx
  __int64 j; // rdi
  int *v25; // rcx
  int v26; // eax
  DirectUI::DUIXmlParser *v27; // rcx
  DirectUI::DUIXmlParser *v28; // rcx
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rbx
  DWORD SysColor; // eax
  unsigned __int16 v32; // ax
  DirectUI::Element *v33; // rbx
  DWORD v34; // eax
  unsigned __int16 v35; // ax
  unsigned __int16 v36; // ax
  unsigned __int16 v37; // ax
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // ax
  struct DirectUI::Element *v40; // rax
  __int64 v41; // rcx
  unsigned __int16 v42; // ax
  struct DirectUI::Element *v43; // rax
  CProgressDialogUI *v44; // rcx
  unsigned __int16 v45; // ax
  struct DirectUI::Element *v46; // rax
  CProgressDialogUI *v47; // rcx
  unsigned __int16 v48; // ax
  struct DirectUI::Element *v49; // rax
  CProgressDialogUI *v50; // rcx
  unsigned __int16 v51; // ax
  struct DirectUI::Element *v52; // rax
  CProgressDialogUI *v53; // rcx
  DirectUI::Element *cx; // rcx
  const struct tagSIZE *DesiredSize; // rax
  LONG ElementHeight; // eax
  HWND v57; // rcx
  UINT dpi; // edi
  LONG WindowLongW; // ebx
  LONG v60; // eax
  int v61; // ecx
  int v62; // eax
  HWND v63; // rcx
  unsigned __int16 v64; // ax
  DirectUI::Element *v65; // rax
  unsigned __int16 v66; // ax
  DirectUI::Element *v67; // rax
  unsigned __int16 v68; // ax
  DirectUI::Element *v69; // rax
  unsigned __int16 v70; // ax
  DirectUI::Element *v71; // rax
  unsigned __int16 v72; // ax
  DirectUI::Element *v73; // rax
  HWND v74; // rax
  int cy; // [rsp+28h] [rbp-51h]
  tagRECT p; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v78; // [rsp+50h] [rbp-29h] BYREF
  int pvParam; // [rsp+58h] [rbp-21h] BYREF
  __int64 v80; // [rsp+5Ch] [rbp-1Dh]
  int v81; // [rsp+64h] [rbp-15h]
  WCHAR Buffer; // [rsp+68h] [rbp-11h] BYREF
  char v83; // [rsp+6Ah] [rbp-Fh] BYREF

  *((_QWORD *)this + 35) = hDlg;
  DisableAnimations();
  SetDialogDpiChangeBehavior(hDlg, DDC_DISABLE_ALL, DDC_DISABLE_ALL);
  v4 = (HWND)*((_QWORD *)this + 35);
  v78 = 0;
  Parser = DirectUI::HWNDElement::Initialize(this, v4, 1, 0, 0LL, &v78);
  if ( Parser >= 0 )
  {
    Parser = CProgressDialogUI::_CreateParser(this);
    if ( Parser >= 0 )
    {
      Parser = DirectUI::DUIXmlParser::CreateElement(
                 *((DirectUI::DUIXmlParser **)this + 37),
                 L"main",
                 this,
                 0LL,
                 0LL,
                 (struct DirectUI::Element **)this + 39);
      if ( Parser < 0 )
        goto LABEL_47;
      Parser = DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 39), 1);
      if ( Parser < 0 )
        goto LABEL_47;
      v6 = StrToID(L"locations");
      Descendent = DirectUI::Element::FindDescendent(this, v6);
      if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
      {
        v8 = DPA_Create(6);
        *((_QWORD *)this + 45) = v8;
        if ( !v8 )
        {
          Parser = -2147024882;
          goto LABEL_47;
        }
        Parser = 0;
        v9 = (const unsigned __int16 **)&off_180656100;
        v10 = 0;
        do
        {
          if ( v10 >= 6 )
            break;
          v11 = *v9;
          v12 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 37);
          *(_QWORD *)&p.left = 0LL;
          Parser = DirectUI::DUIXmlParser::CreateElement(
                     v12,
                     v11,
                     0LL,
                     Descendent,
                     0LL,
                     (struct DirectUI::Element **)&p);
          if ( Parser >= 0 )
          {
            if ( DPA_InsertPtr(*((HDPA *)this + 45), 0x7FFFFFFF, *(void **)&p.left) == -1 )
            {
              Parser = -2147024882;
              DirectUI::Element::Destroy(*(DirectUI::Element **)&p.left, 1);
            }
            else
            {
              Parser = 0;
            }
          }
          ++v10;
          ++v9;
        }
        while ( Parser >= 0 );
        v13 = &v83;
        LoadStringW(g_hinst, 0x80E4u, &Buffer, 20);
        for ( i = 0; ; ++i )
        {
          if ( Parser < 0 )
          {
            v23 = 0;
            for ( j = 0LL; ; j += 8LL )
            {
              v25 = (int *)*((_QWORD *)this + 45);
              if ( v25 )
              {
                v26 = *v25;
              }
              else
              {
                v26 = 0;
                v25 = 0LL;
              }
              if ( v23 >= v26 )
                break;
              DirectUI::Element::Destroy(*(DirectUI::Element **)(*((_QWORD *)v25 + 1) + j), 1);
              ++v23;
            }
            goto LABEL_47;
          }
          if ( i >= 6 )
            goto LABEL_47;
          v15 = (signed int *)*((_QWORD *)this + 45);
          if ( v15 )
            v16 = *v15;
          else
            v16 = 0;
          if ( v16 >= (int)(_o__wtoi(v13) - 1) )
          {
            v18 = _o__wtoi(v13) - 1;
            v17 = (int *)*((_QWORD *)this + 45);
          }
          else
          {
            v17 = (int *)*((_QWORD *)this + 45);
            if ( v17 )
            {
              v18 = *v17;
            }
            else
            {
              v18 = 0;
              v17 = 0LL;
            }
          }
          if ( v18 < 0 )
            goto LABEL_31;
          if ( v17 )
            v19 = *v17;
          else
            v19 = 0;
          if ( v19 >= (int)(_o__wtoi(v13) - 1) )
          {
            v21 = _o__wtoi(v13) - 1;
            goto LABEL_33;
          }
          v20 = (int *)*((_QWORD *)this + 45);
          if ( v20 )
            v21 = *v20;
          else
LABEL_31:
            v21 = 0;
LABEL_33:
          Parser = DirectUI::Element::Add(
                     Descendent,
                     *(struct DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this + 45) + 8LL) + 8LL * v21));
          v22 = -1LL;
          do
            ++v22;
          while ( *(_WORD *)&v13[2 * v22 - 2] );
          v13 += 2 * v22 + 2;
        }
      }
      v27 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 37);
      *(_QWORD *)&p.left = 0LL;
      Parser = DirectUI::DUIXmlParser::CreateElement(
                 v27,
                 L"LocLabel1",
                 0LL,
                 Descendent,
                 0LL,
                 (struct DirectUI::Element **)&p);
      if ( Parser >= 0 )
      {
        Parser = DirectUI::Element::Add(Descendent, *(struct DirectUI::Element **)&p.left);
        if ( Parser < 0 )
          DirectUI::Element::Destroy(*(DirectUI::Element **)&p.left, 1);
      }
LABEL_47:
      DirectUI::Element::EndDefer(this, v78);
    }
  }
  v28 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 37);
  if ( v28 )
  {
    DirectUI::DUIXmlParser::Destroy(v28);
    *((_QWORD *)this + 37) = 0LL;
  }
  if ( Parser >= 0 )
  {
    pvParam = 16;
    v80 = 0LL;
    v81 = 0;
    SystemParametersInfoW(0x42u, 0, &pvParam, 0);
    if ( (v80 & 1) != 0 )
    {
      v29 = StrToID(L"header");
      v30 = DirectUI::Element::FindDescendent(this, v29);
      SysColor = GetSysColor(15);
      DirectUI::Element::SetBackgroundColor(v30, SysColor);
      v32 = StrToID(L"HeaderText");
      v33 = DirectUI::Element::FindDescendent(this, v32);
      v34 = GetSysColor(8);
      DirectUI::Element::SetForegroundColor(v33, v34);
    }
    v35 = StrToID(L"progressbar");
    *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent(this, v35);
    v36 = StrToID(L"CancelButton");
    *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent(this, v36);
    v37 = StrToID(L"PauseButton");
    *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(this, v37);
    v38 = StrToID(L"expandbutton");
    *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(this, v38);
    v39 = StrToID(L"collapsebutton");
    v40 = DirectUI::Element::FindDescendent(this, v39);
    v41 = *((_QWORD *)this + 38);
    *((_QWORD *)this + 43) = v40;
    *((_QWORD *)this + 36) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v41 + 360LL))(v41);
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 156LL) )
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 38), -3);
    v42 = StrToID(L"ExpandedProgress");
    v43 = DirectUI::Element::FindDescendent(this, v42);
    *((_DWORD *)this + 104) = CProgressDialogUI::GetElementHeight(v44, v43);
    v45 = StrToID(L"SummaryProgress");
    v46 = DirectUI::Element::FindDescendent(this, v45);
    *((_DWORD *)this + 105) = CProgressDialogUI::GetElementHeight(v47, v46);
    v48 = StrToID(L"buttonzone");
    v49 = DirectUI::Element::FindDescendent(this, v48);
    *((_DWORD *)this + 106) = CProgressDialogUI::GetElementHeight(v50, v49);
    v51 = StrToID(L"ExpandedTo");
    v52 = DirectUI::Element::FindDescendent(this, v51);
    *((_DWORD *)this + 107) = CProgressDialogUI::GetElementHeight(v53, v52);
    CProgressDialogUI::_SetExpandedState(this, 0, 0);
    cx = (DirectUI::Element *)*((_QWORD *)this + 39);
    *(_QWORD *)&p.left = 0LL;
    if ( cx )
    {
      DesiredSize = DirectUI::Element::GetDesiredSize(cx);
      cx = (DirectUI::Element *)(unsigned int)DesiredSize->cx;
      p.right = DesiredSize->cx;
    }
    else
    {
      p.right = 0;
    }
    ElementHeight = CProgressDialogUI::GetElementHeight(cx, *((struct DirectUI::Element **)this + 39));
    v57 = (HWND)*((_QWORD *)this + 35);
    p.bottom = ElementHeight;
    dpi = GetDpiForWindow(v57);
    WindowLongW = GetWindowLongW(*((HWND *)this + 35), -20);
    v60 = GetWindowLongW(*((HWND *)this + 35), -16);
    AdjustWindowRectExForDpi(&p, v60, 0, WindowLongW, dpi);
    v61 = p.bottom - p.top;
    *((_DWORD *)this + 109) = *((_DWORD *)this + 104) + p.bottom - p.top - *((_DWORD *)this + 105);
    v62 = p.right - p.left;
    cy = v61;
    *((_DWORD *)this + 108) = v61;
    v63 = (HWND)*((_QWORD *)this + 35);
    *((_DWORD *)this + 110) = v62;
    SetWindowPos(v63, 0LL, 0, 0, v62, cy, 0x16u);
    if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
    {
      v64 = StrToID(L"ExpandButtonArea");
      v65 = DirectUI::Element::FindDescendent(this, v64);
      DirectUI::Element::SetLayoutPos(v65, -3);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 42), 0);
      v66 = StrToID(L"HeaderText");
      v67 = DirectUI::Element::FindDescendent(this, v66);
      DirectUI::Element::SetContentString(v67, L" ");
      v68 = StrToID(L"LocLabel1");
      v69 = DirectUI::Element::FindDescendent(this, v68);
      DirectUI::Element::SetContentString(v69, L" ");
      v70 = StrToID(L"SProgressTime");
      v71 = DirectUI::Element::FindDescendent(this, v70);
      DirectUI::Element::SetContentString(v71, L" ");
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 196LL) )
    {
      v72 = StrToID(L"locations");
      v73 = DirectUI::Element::FindDescendent(this, v72);
      DirectUI::Element::SetVisible(v73, 0);
    }
    if ( !*((_DWORD *)this + 92) )
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 40), 0);
    if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 148LL) )
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 41), -3);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 41), 0);
    }
    DirectUI::Element::SetAccessible(this, 1);
    v74 = (HWND)(*(__int64 (__fastcall **)(CProgressDialogUI *))(*(_QWORD *)this + 360LL))(this);
    ShowWindow(v74, 5);
  }
  return (unsigned int)Parser;
}
