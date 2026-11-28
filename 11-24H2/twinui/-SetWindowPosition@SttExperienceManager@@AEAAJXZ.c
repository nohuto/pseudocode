/*
 * XREFs of ?SetWindowPosition@SttExperienceManager@@AEAAJXZ @ 0x18010A420
 * Callers:
 *     ?WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180020570 (-WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18034ED80 (-OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windo.c)
 *     ?put_DesiredPosition@SttExperienceManager@@UEAAJW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z @ 0x18034FDC0 (-put_DesiredPosition@SttExperienceManager@@UEAAJW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SttExperienceManager::SetWindowPosition(SttExperienceManager *this)
{
  HMONITOR v2; // rax
  int ScaleFactorForMonitor; // eax
  __int64 v4; // rcx
  int v5; // ecx
  int v6; // r9d
  int v7; // r10d
  float v8; // xmm1_4
  int v9; // edi
  int v10; // r11d
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // r8d
  int v19; // eax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  int v23; // eax
  unsigned int v24; // ebx
  int v26; // [rsp+20h] [rbp-20h] BYREF
  __int128 v27; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  if ( !*((_QWORD *)this + 24) || !*((_QWORD *)this + 25) )
    return 0LL;
  v26 = 100;
  v2 = MonitorFromWindow(0LL, 1u);
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v2, &v26);
  if ( ScaleFactorForMonitor < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x156,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)ScaleFactorForMonitor);
  v4 = *((_QWORD *)this + 25);
  v27 = 0LL;
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v4 + 72LL))(v4, &v27);
  v5 = *((_DWORD *)this + 68);
  v6 = DWORD1(v27);
  v7 = v27;
  v8 = (float)v26 / 100.0;
  v9 = (int)(float)(v8 * 236.0);
  v10 = (int)(float)(v8 * 375.0);
  if ( !v5 )
  {
    v19 = (DWORD2(v27) - (int)v27 - v10) / 2;
    v17 = HIDWORD(v27) - DWORD1(v27) - v9 - 80;
    goto LABEL_23;
  }
  v11 = v5 - 1;
  if ( !v11 )
  {
    v18 = 80;
    v20 = HIDWORD(v27) - DWORD1(v27) - v9 - 80;
    goto LABEL_17;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v18 = DWORD2(v27) - v27 - v10 - 80;
    v21 = HIDWORD(v27) - DWORD1(v27) - v9 - 80;
    goto LABEL_20;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v18 = DWORD2(v27) - v27 - v10 - 80;
    v21 = (HIDWORD(v27) - DWORD1(v27) - v9) / 2;
LABEL_20:
    v17 = v21;
    goto LABEL_24;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v18 = 80;
    v20 = (HIDWORD(v27) - DWORD1(v27) - v9) / 2;
LABEL_17:
    v17 = v20;
    goto LABEL_25;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v19 = (DWORD2(v27) - (int)v27 - v10) / 2;
    v17 = 80;
LABEL_23:
    v18 = v19;
    goto LABEL_24;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    if ( v16 != 1 )
      goto LABEL_28;
    v17 = 80;
    v18 = DWORD2(v27) - v27 - v10 - 80;
LABEL_24:
    if ( v18 <= 0 )
      goto LABEL_26;
    goto LABEL_25;
  }
  v17 = 80;
  v18 = 80;
LABEL_25:
  v7 = v18 + v27;
  LODWORD(v27) = v18 + v27;
LABEL_26:
  if ( v17 > 0 )
  {
    v6 = v17 + DWORD1(v27);
    DWORD1(v27) += v17;
  }
LABEL_28:
  v22 = *((_QWORD *)this + 24);
  DWORD2(v27) = v7 + v10;
  HIDWORD(v27) = v6 + v9;
  v23 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v22 + 64LL))(v22, &v27);
  v24 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x199,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v23);
    return v24;
  }
  return 0LL;
}
