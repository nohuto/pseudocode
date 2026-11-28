/*
 * XREFs of ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x18018BF30
 * Callers:
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18018B8E8 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800314F8 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     LoadIconWithScaleDown @ 0x1800317E0 (LoadIconWithScaleDown.c)
 *     ImageList_ReplaceIcon @ 0x18003C3E4 (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x18003C454 (ImageList_Create.c)
 *     SHFusionCreateWindowEx @ 0x18009CA10 (SHFusionCreateWindowEx.c)
 *     SetWindowSubclass @ 0x1800C9FD8 (SetWindowSubclass.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x180361B90 (-SliderPosFromViewMode@@YAHIH@Z.c)
 *     ?_AdjustStartPosition@CViewSlider@@AEAAXH@Z @ 0x1803622E0 (-_AdjustStartPosition@CViewSlider@@AEAAXH@Z.c)
 *     ?_LoadStringAndRemoveSeperators@CViewSlider@@AEAAXHPEAGH@Z @ 0x180362608 (-_LoadStringAndRemoveSeperators@CViewSlider@@AEAAXHPEAGH@Z.c)
 *     ImageList_SetBkColor @ 0x18057BB78 (ImageList_SetBkColor.c)
 *     InitCommonControlsEx @ 0x18057BBCC (InitCommonControlsEx.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CViewSlider::_OnCreate(CViewSlider *this, HWND hwnd)
{
  int v3; // r13d
  HTHEME v4; // rax
  HMODULE v5; // rcx
  __int64 v6; // r12
  __int64 v7; // r8
  HWND Window; // rax
  HWND v9; // rcx
  HWND v10; // rcx
  int *v11; // rsi
  int v12; // eax
  unsigned int v13; // r14d
  int v14; // eax
  int v15; // eax
  __int64 v16; // rax
  int v17; // ecx
  HWND v18; // rcx
  char *v19; // rdi
  unsigned int v20; // r14d
  int v21; // r8d
  HWND v22; // rax
  struct _IMAGELIST *v23; // rax
  COLORREF v24; // edx
  CViewSlider *v25; // rcx
  int v26; // r9d
  const WCHAR *v27; // rdx
  int v28; // esi
  __int64 v29; // rcx
  HWND v30; // rcx
  HWND *v31; // r15
  LONG cx; // esi
  unsigned int *v33; // r14
  unsigned int v34; // edi
  HWND *v35; // r12
  int v36; // eax
  int v37; // edi
  unsigned int i; // r14d
  int v39; // ecx
  HWND v40; // rcx
  HWND v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // r8
  int cGrow; // [rsp+28h] [rbp-E0h]
  int cy[2]; // [rsp+68h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-98h] BYREF
  __int64 v48; // [rsp+78h] [rbp-90h] BYREF
  LPARAM v49[2]; // [rsp+80h] [rbp-88h] BYREF
  LPARAM lParam[2]; // [rsp+90h] [rbp-78h] BYREF
  LPARAM v51[2]; // [rsp+A0h] [rbp-68h] BYREF
  LPARAM v52[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v53; // [rsp+C0h] [rbp-48h]
  LPARAM v54[2]; // [rsp+D0h] [rbp-38h] BYREF
  int v55; // [rsp+E0h] [rbp-28h]
  int v56; // [rsp+E4h] [rbp-24h]
  int v57; // [rsp+E8h] [rbp-20h]
  int v58; // [rsp+ECh] [rbp-1Ch]
  _DWORD v59[10]; // [rsp+F0h] [rbp-18h] BYREF
  WCHAR String[104]; // [rsp+118h] [rbp+10h] BYREF

  *((_QWORD *)this + 6) = hwnd;
  v3 = -1;
  v4 = OpenThemeData(hwnd, L"Menu");
  v5 = g_hinst;
  *((_QWORD *)this + 24) = v4;
  v6 = 0LL;
  hMem = 0LL;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              v5,
              0x799Eu,
              v7,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              cGrow,
              (char *)&hMem) >= 0 )
  {
    SHFusionCreateWindowEx(0, L"Static", (LPCWSTR)hMem, 0x40000000u, 0, 0, 0, 0, *((HWND *)this + 6), 0LL, g_hinst, 0LL);
    LocalFree(hMem);
  }
  Window = SHFusionCreateWindowEx(
             0,
             L"msctls_trackbar32",
             0LL,
             0x40000C12u,
             g_nStartX,
             g_nSliderTop,
             g_sSlider.cx,
             g_sSlider.cy,
             *((HWND *)this + 6),
             0LL,
             g_hinst,
             0LL);
  *((_QWORD *)this + 7) = Window;
  if ( Window )
  {
    v3 = 0;
    SetWindowSubclass(Window, CViewSlider::s_SliderWndProc, 1uLL, *((_QWORD *)this + 6));
    SetFocus(*((HWND *)this + 7));
    SendMessageW(*((HWND *)this + 7), 0x406u, 0LL, 10485760LL);
    v9 = (HWND)*((_QWORD *)this + 7);
    *(_OWORD *)lParam = 0LL;
    SendMessageW(v9, 0x41Au, 0LL, (LPARAM)lParam);
    v10 = (HWND)*((_QWORD *)this + 7);
    *(_OWORD *)v49 = 0LL;
    SendMessageW(v10, 0x419u, 0LL, (LPARAM)v49);
    v11 = &dword_180745714;
    v12 = (HIDWORD(v49[1]) - HIDWORD(v49[0])) / 2;
    v13 = 1;
    *((_DWORD *)this + 53) = LODWORD(lParam[0]) + v12 + g_nSliderTop;
    *((_DWORD *)this + 60) = LODWORD(lParam[1]) + g_nSliderTop - v12;
    do
    {
      SendMessageW(*((HWND *)this + 7), 0x404u, 0LL, 160 - *v11);
      v14 = SendMessageW(*((HWND *)this + 7), 0x40Fu, (int)(v13++ - 1), 0LL);
      *(int *)((char *)v11++ + this - (CViewSlider *)&dword_180745714 + 216) = g_nSliderTop + v14;
    }
    while ( v13 < 7 );
    if ( (*(int (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 2) + 288LL))(
           *((_QWORD *)this + 2),
           (char *)this + 244,
           (char *)this + 208) >= 0 )
    {
      v15 = SliderPosFromViewMode(*((_DWORD *)this + 61), *((_DWORD *)this + 52));
      SendMessageW(*((HWND *)this + 7), 0x405u, 1uLL, 160 - v15);
    }
    SendMessageW(*((HWND *)this + 7), 0x417u, 0LL, 2LL);
    ShowWindow(*((HWND *)this + 7), 5);
    v16 = 0LL;
    v54[0] = 0xF6200000F619LL;
    v17 = 603;
    v54[1] = 0xF6220000F621LL;
    v55 = 63000;
    v56 = 62998;
    v57 = 62999;
    v58 = 63011;
    do
      v59[v16++] = v17++;
    while ( v16 < 4 );
    v59[4] = 602;
    v59[5] = 600;
    v59[6] = 601;
    v59[7] = 607;
    v48 = 0x400000008LL;
    InitCommonControlsEx((const INITCOMMONCONTROLSEX *)&v48);
    v18 = (HWND)*((_QWORD *)this + 6);
    cy[0] = 0;
    SHLogicalToPhysicalDPIMetric(v18, 0x31u, cy);
    v19 = (char *)this + 64;
    *(_OWORD *)v52 = 0LL;
    LOWORD(v52[1]) = 4;
    v20 = 0;
    v53 = 0LL;
    do
    {
      v21 = *(_DWORD *)((char *)&v54[26] + v6 * 4 + this - (CViewSlider *)v54 + 4) - g_sButton.cy / 2 + 2;
      if ( !v20 && v21 < 0 )
        v21 = 2;
      v22 = SHFusionCreateWindowEx(
              0,
              L"ToolbarWindow32",
              0LL,
              0x4001195Cu,
              g_sSlider.cx + 2 * g_nStartX,
              v21,
              g_sButton.cx,
              g_sButton.cy,
              *((HWND *)this + 6),
              0LL,
              g_hinst,
              0LL);
      *(_QWORD *)v19 = v22;
      if ( v22 )
      {
        SendMessageW(v22, 0x41Eu, 0x20uLL, 0LL);
        SendMessageW(*(HWND *)v19, 0x420u, 0LL, LOWORD(cy[0]) | (unsigned __int64)(LOWORD(cy[0]) << 16));
        SendMessageW(
          *(HWND *)v19,
          0x457u,
          0LL,
          (unsigned __int16)g_nButtonPadding | ((unsigned __int64)(unsigned __int16)g_nButtonPadding << 16));
        v23 = ImageList_Create(cy[0], cy[0], 0x21u, 1, 0);
        *((_QWORD *)v19 + 8) = v23;
        ImageList_SetBkColor(v23, v24);
        if ( *((_QWORD *)v19 + 8) )
        {
          v27 = (const WCHAR *)*(unsigned __int16 *)((char *)v54 + v6 * 4);
          hMem = 0LL;
          if ( LoadIconWithScaleDown(g_hinst, v27, cy[0], cy[0], (HICON *)&hMem) >= 0 )
          {
            ImageList_ReplaceIcon(*((HIMAGELIST *)v19 + 8), -1, (HICON)hMem);
            DestroyIcon((HICON)hMem);
          }
          SendMessageW(*(HWND *)v19, 0x430u, 0LL, *((_QWORD *)v19 + 8));
        }
        v28 = v20 + 31136;
        if ( v20 == 6 )
        {
          v29 = *((_QWORD *)this + 2);
          LODWORD(hMem) = 0;
          if ( (*(int (__fastcall **)(__int64, HLOCAL *))(*(_QWORD *)v29 + 200LL))(v29, &hMem) >= 0
            && ((unsigned int)hMem & 0x2000000) != 0 )
          {
            v28 = v20 + 31138;
          }
        }
        CViewSlider::_LoadStringAndRemoveSeperators(v25, v28, String, v26);
        SetWindowTextW(*(HWND *)v19, String);
        SendMessageW(*(HWND *)v19, 0x44Du, (WPARAM)g_hinst, (unsigned __int16)v28);
        v30 = *(HWND *)v19;
        HIDWORD(v52[0]) = v59[v6];
        SendMessageW(v30, 0x444u, 1uLL, (LPARAM)v52);
        ShowWindow(*(HWND *)v19, 5);
      }
      else
      {
        v3 = -1;
      }
      ++v20;
      v19 += 8;
      ++v6;
    }
    while ( v20 < 8 );
    v31 = (HWND *)((char *)this + 64);
    if ( !v3 )
    {
      cx = g_sButton.cx;
      v33 = v59;
      v34 = 0;
      *(_OWORD *)v51 = 0LL;
      v35 = (HWND *)((char *)this + 64);
      do
      {
        SendMessageW(*v35++, 0x433u, *v33, (LPARAM)v51);
        v36 = LODWORD(v51[1]) - LODWORD(v51[0]);
        ++v33;
        if ( cx > LODWORD(v51[1]) - LODWORD(v51[0]) )
          v36 = cx;
        ++v34;
        cx = v36;
      }
      while ( v34 < 8 );
      v37 = g_sDefaultDropDown.cx + v36 + 2 * g_nStartX - g_sButton.cx;
      SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, v37, g_sDefaultDropDown.cy, 0x16u);
      for ( i = 0; i < 8; ++i )
      {
        SetWindowPos(*v31, 0LL, 0, 0, cx, g_sButton.cy, 0x16u);
        SendMessageW(*v31++, 0x43Bu, 0LL, (unsigned __int16)cx | (unsigned __int64)((unsigned __int16)cx << 16));
      }
      CViewSlider::_AdjustStartPosition(this, v37);
      if ( GetSystemMetrics(23) )
        v39 = 2;
      else
        v39 = 1;
      if ( GetAsyncKeyState(v39) < 0 )
      {
        hMem = 0LL;
        if ( GetCursorPos((LPPOINT)&hMem) )
        {
          if ( PtInRect((const RECT *)((char *)this + 24), (POINT)hMem) )
          {
            v40 = (HWND)*((_QWORD *)this + 7);
            *(_OWORD *)v54 = 0LL;
            SendMessageW(v40, 0x419u, 0LL, (LPARAM)v54);
            ScreenToClient(*((HWND *)this + 7), (LPPOINT)&hMem);
            if ( PtInRect((const RECT *)v54, (POINT)hMem) )
              SendMessageW(*((HWND *)this + 7), 0x201u, 0LL, (unsigned __int16)hMem | (WORD2(hMem) << 16));
          }
        }
      }
    }
  }
  v41 = (HWND)*((_QWORD *)this + 6);
  if ( v3 )
  {
    *((_DWORD *)this + 50) = 1;
    DestroyWindow(v41);
  }
  else
  {
    SendMessageW(v41, 0x127u, 3uLL, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v42,
      &ViewControl_UserSplitButtonClick_Stop,
      v43,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v54);
  return v3;
}
