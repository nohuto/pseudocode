/*
 * XREFs of ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z
 * Callees:
 *     ?_CreateParser@CProgressDialogUI@@AEAAJXZ
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z
 *     ?GetElementHeight@CProgressDialogUI@@AEAAHPEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_InsertPtr
 */

__int64 __fastcall CProgressDialogUI::_Setup(CProgressDialogUI *this, HWND hDlg)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int Parser; // r14d
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  __int64 Descendent; // r15
  HDPA v10; // rax
  __int64 *v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  char *v16; // rbx
  __int64 v17; // rdx
  unsigned int i; // r12d
  signed int *v19; // rax
  signed int v20; // edi
  int *v21; // rax
  int v22; // ecx
  signed int v23; // edi
  int *v24; // rax
  int v25; // eax
  __int64 v26; // rax
  int v27; // ebx
  __int64 j; // rdi
  int *v29; // rcx
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned __int16 v34; // ax
  __int64 v35; // rbx
  DWORD SysColor; // eax
  unsigned __int16 v37; // ax
  __int64 v38; // rbx
  DWORD v39; // eax
  unsigned __int16 v40; // ax
  unsigned __int16 v41; // ax
  unsigned __int16 v42; // ax
  unsigned __int16 v43; // ax
  unsigned __int16 v44; // ax
  __int64 v45; // rax
  __int64 v46; // rcx
  unsigned __int16 v47; // ax
  struct DirectUI::Element *v48; // rax
  CProgressDialogUI *v49; // rcx
  unsigned __int16 v50; // ax
  struct DirectUI::Element *v51; // rax
  CProgressDialogUI *v52; // rcx
  unsigned __int16 v53; // ax
  struct DirectUI::Element *v54; // rax
  CProgressDialogUI *v55; // rcx
  unsigned __int16 v56; // ax
  struct DirectUI::Element *v57; // rax
  CProgressDialogUI *v58; // rcx
  __int64 v59; // rcx
  LONG *DesiredSize; // rax
  LONG ElementHeight; // eax
  HWND v62; // rcx
  UINT dpi; // edi
  LONG WindowLongW; // ebx
  LONG v65; // eax
  int v66; // ecx
  int v67; // eax
  HWND v68; // rcx
  __int64 v69; // rdx
  unsigned __int16 v70; // ax
  __int64 v71; // rax
  unsigned __int16 v72; // ax
  __int64 v73; // rax
  unsigned __int16 v74; // ax
  __int64 v75; // rax
  unsigned __int16 v76; // ax
  __int64 v77; // rax
  unsigned __int16 v78; // ax
  __int64 v79; // rax
  HWND v80; // rax
  int cy; // [rsp+28h] [rbp-51h]
  tagRECT p; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v84; // [rsp+50h] [rbp-29h] BYREF
  int pvParam; // [rsp+58h] [rbp-21h] BYREF
  __int64 v86; // [rsp+5Ch] [rbp-1Dh]
  int v87; // [rsp+64h] [rbp-15h]
  WCHAR Buffer; // [rsp+68h] [rbp-11h] BYREF
  char v89; // [rsp+6Ah] [rbp-Fh] BYREF

  *((_QWORD *)this + 35) = hDlg;
  DisableAnimations();
  SetDialogDpiChangeBehavior(hDlg, DDC_DISABLE_ALL, DDC_DISABLE_ALL);
  v4 = *((_QWORD *)this + 35);
  LOBYTE(v5) = 1;
  v84 = 0;
  Parser = DirectUI::HWNDElement::Initialize((__int64)this, v4, v5, 0LL, 0LL, (__int64)&v84);
  if ( Parser >= 0 )
  {
    Parser = CProgressDialogUI::_CreateParser(this);
    if ( Parser >= 0 )
    {
      Parser = DirectUI::DUIXmlParser::CreateElement(
                 *((_QWORD *)this + 37),
                 (__int64)L"main",
                 (__int64)this,
                 0LL,
                 0LL,
                 (__int64)this + 312);
      if ( Parser < 0 )
      {
        goto LABEL_47;
      }
      LOBYTE(v7) = 1;
      Parser = DirectUI::Element::SetVisible(*((_QWORD *)this + 39), v7);
      if ( Parser < 0 )
      {
        goto LABEL_47;
      }
      v8 = StrToID((__int64)L"locations");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v8);
      if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
      {
        v10 = DPA_Create(6);
        *((_QWORD *)this + 45) = v10;
        if ( !v10 )
        {
          Parser = -2147024882;
          goto LABEL_47;
        }
        Parser = 0;
        v11 = (__int64 *)&off_18063ECB0;
        v12 = 0;
        do
        {
          if ( v12 >= 6 )
          {
            break;
          }
          v13 = *v11;
          v14 = *((_QWORD *)this + 37);
          *(_QWORD *)&p.left = 0LL;
          Parser = DirectUI::DUIXmlParser::CreateElement(v14, v13, 0LL, Descendent, 0LL, (__int64)&p);
          if ( Parser >= 0 )
          {
            if ( DPA_InsertPtr(*((HDPA *)this + 45), 0x7FFFFFFF, *(void **)&p.left) == -1 )
            {
              LOBYTE(v15) = 1;
              Parser = -2147024882;
              DirectUI::Element::Destroy(*(__int64 *)&p.left, v15);
            }
            else
            {
              Parser = 0;
            }
          }
          ++v12;
          ++v11;
        }
        while ( Parser >= 0 );
        v16 = &v89;
        LoadStringW(g_hinst, 0x80E4u, &Buffer, 20);
        for ( i = 0; ; ++i )
        {
          if ( Parser < 0 )
          {
            v27 = 0;
            for ( j = 0LL; ; j += 8LL )
            {
              v29 = (int *)*((_QWORD *)this + 45);
              if ( v29 )
              {
                v30 = *v29;
              }
              else
              {
                v30 = 0;
                v29 = 0LL;
              }
              if ( v27 >= v30 )
              {
                break;
              }
              LOBYTE(v17) = 1;
              DirectUI::Element::Destroy(*(_QWORD *)(*((_QWORD *)v29 + 1) + j), v17);
              ++v27;
            }
            goto LABEL_47;
          }
          if ( i >= 6 )
          {
            goto LABEL_47;
          }
          v19 = (signed int *)*((_QWORD *)this + 45);
          if ( v19 )
          {
            v20 = *v19;
          }
          else
          {
            v20 = 0;
          }
          if ( v20 >= (int)(_o__wtoi((__int64)v16) - 1) )
          {
            v22 = _o__wtoi((__int64)v16) - 1;
            v21 = (int *)*((_QWORD *)this + 45);
          }
          else
          {
            v21 = (int *)*((_QWORD *)this + 45);
            if ( v21 )
            {
              v22 = *v21;
            }
            else
            {
              v22 = 0;
              v21 = 0LL;
            }
          }
          if ( v22 < 0 )
          {
            goto LABEL_31;
          }
          if ( v21 )
          {
            v23 = *v21;
          }
          else
          {
            v23 = 0;
          }
          if ( v23 >= (int)(_o__wtoi((__int64)v16) - 1) )
          {
            v25 = _o__wtoi((__int64)v16) - 1;
            goto LABEL_33;
          }
          v24 = (int *)*((_QWORD *)this + 45);
          if ( v24 )
          {
            v25 = *v24;
          }
          else
          {
LABEL_31:
            v25 = 0;
          }
LABEL_33:
          Parser = DirectUI::Element::Add(
                     Descendent,
                     *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 45) + 8LL) + 8LL * v25));
          v26 = -1LL;
          do
          {
            ++v26;
          }
          while ( *(_WORD *)&v16[2 * v26 - 2] );
          v16 += 2 * v26 + 2;
        }
      }
      v31 = *((_QWORD *)this + 37);
      *(_QWORD *)&p.left = 0LL;
      Parser = DirectUI::DUIXmlParser::CreateElement(v31, (__int64)L"LocLabel1", 0LL, Descendent, 0LL, (__int64)&p);
      if ( Parser >= 0 )
      {
        Parser = DirectUI::Element::Add(Descendent, *(__int64 *)&p.left);
        if ( Parser < 0 )
        {
          LOBYTE(v32) = 1;
          DirectUI::Element::Destroy(*(__int64 *)&p.left, v32);
        }
      }
LABEL_47:
      DirectUI::Element::EndDefer((__int64)this, v84);
    }
  }
  v33 = *((_QWORD *)this + 37);
  if ( v33 )
  {
    DirectUI::DUIXmlParser::Destroy(v33);
    *((_QWORD *)this + 37) = 0LL;
  }
  if ( Parser >= 0 )
  {
    pvParam = 16;
    v86 = 0LL;
    v87 = 0;
    SystemParametersInfoW(0x42u, 0, &pvParam, 0);
    if ( (v86 & 1) != 0 )
    {
      v34 = StrToID((__int64)L"header");
      v35 = DirectUI::Element::FindDescendent((__int64)this, v34);
      SysColor = GetSysColor(15);
      DirectUI::Element::SetBackgroundColor(v35, SysColor);
      v37 = StrToID((__int64)L"HeaderText");
      v38 = DirectUI::Element::FindDescendent((__int64)this, v37);
      v39 = GetSysColor(8);
      DirectUI::Element::SetForegroundColor(v38, v39);
    }
    v40 = StrToID((__int64)L"progressbar");
    *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent((__int64)this, v40);
    v41 = StrToID((__int64)L"CancelButton");
    *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent((__int64)this, v41);
    v42 = StrToID((__int64)L"PauseButton");
    *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent((__int64)this, v42);
    v43 = StrToID((__int64)L"expandbutton");
    *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent((__int64)this, v43);
    v44 = StrToID((__int64)L"collapsebutton");
    v45 = DirectUI::Element::FindDescendent((__int64)this, v44);
    v46 = *((_QWORD *)this + 38);
    *((_QWORD *)this + 43) = v45;
    *((_QWORD *)this + 36) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 360LL))(v46);
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 156LL) )
    {
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 38), 4294967293LL);
    }
    v47 = StrToID((__int64)L"ExpandedProgress");
    v48 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v47);
    *((_DWORD *)this + 104) = CProgressDialogUI::GetElementHeight(v49, v48);
    v50 = StrToID((__int64)L"SummaryProgress");
    v51 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v50);
    *((_DWORD *)this + 105) = CProgressDialogUI::GetElementHeight(v52, v51);
    v53 = StrToID((__int64)L"buttonzone");
    v54 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v53);
    *((_DWORD *)this + 106) = CProgressDialogUI::GetElementHeight(v55, v54);
    v56 = StrToID((__int64)L"ExpandedTo");
    v57 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v56);
    *((_DWORD *)this + 107) = CProgressDialogUI::GetElementHeight(v58, v57);
    CProgressDialogUI::_SetExpandedState(this, 0, 0);
    v59 = *((_QWORD *)this + 39);
    *(_QWORD *)&p.left = 0LL;
    if ( v59 )
    {
      DesiredSize = (LONG *)DirectUI::Element::GetDesiredSize(v59);
      v59 = (unsigned int)*DesiredSize;
      p.right = *DesiredSize;
    }
    else
    {
      p.right = 0;
    }
    ElementHeight = CProgressDialogUI::GetElementHeight(
                      (CProgressDialogUI *)v59,
                      *((struct DirectUI::Element **)this + 39));
    v62 = (HWND)*((_QWORD *)this + 35);
    p.bottom = ElementHeight;
    dpi = GetDpiForWindow(v62);
    WindowLongW = GetWindowLongW(*((HWND *)this + 35), -20);
    v65 = GetWindowLongW(*((HWND *)this + 35), -16);
    AdjustWindowRectExForDpi(&p, v65, 0, WindowLongW, dpi);
    v66 = p.bottom - p.top;
    *((_DWORD *)this + 109) = *((_DWORD *)this + 104) + p.bottom - p.top - *((_DWORD *)this + 105);
    v67 = p.right - p.left;
    cy = v66;
    *((_DWORD *)this + 108) = v66;
    v68 = (HWND)*((_QWORD *)this + 35);
    *((_DWORD *)this + 110) = v67;
    SetWindowPos(v68, 0LL, 0, 0, v67, cy, 0x16u);
    if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
    {
      v70 = StrToID((__int64)L"ExpandButtonArea");
      v71 = DirectUI::Element::FindDescendent((__int64)this, v70);
      DirectUI::Element::SetLayoutPos(v71, 4294967293LL);
      DirectUI::Element::SetEnabled(*((_QWORD *)this + 42), 0LL);
      v72 = StrToID((__int64)L"HeaderText");
      v73 = DirectUI::Element::FindDescendent((__int64)this, v72);
      DirectUI::Element::SetContentString(v73, (__int64)L" ");
      v74 = StrToID((__int64)L"LocLabel1");
      v75 = DirectUI::Element::FindDescendent((__int64)this, v74);
      DirectUI::Element::SetContentString(v75, (__int64)L" ");
      v76 = StrToID((__int64)L"SProgressTime");
      v77 = DirectUI::Element::FindDescendent((__int64)this, v76);
      DirectUI::Element::SetContentString(v77, (__int64)L" ");
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 196LL) )
    {
      v78 = StrToID((__int64)L"locations");
      v79 = DirectUI::Element::FindDescendent((__int64)this, v78);
      DirectUI::Element::SetVisible(v79, 0LL);
    }
    if ( !*((_DWORD *)this + 92) )
    {
      DirectUI::Element::SetVisible(*((_QWORD *)this + 40), 0LL);
    }
    if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 148LL) )
    {
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 41), 4294967293LL);
      DirectUI::Element::SetEnabled(*((_QWORD *)this + 41), 0LL);
    }
    LOBYTE(v69) = 1;
    DirectUI::Element::SetAccessible((__int64)this, v69);
    v80 = (HWND)(*(__int64 (__fastcall **)(CProgressDialogUI *))(*(_QWORD *)this + 360LL))(this);
    ShowWindow(v80, 5);
  }
  return (unsigned int)Parser;
}
