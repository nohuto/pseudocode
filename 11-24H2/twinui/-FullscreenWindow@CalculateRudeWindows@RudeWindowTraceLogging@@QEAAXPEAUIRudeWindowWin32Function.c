/*
 * XREFs of ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x180012C9C
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180010FA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180011CE0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1800142B0 (-ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?GetClassNameW@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z @ 0x180013BF0 (-GetClassNameW@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z.c)
 *     ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180013C10 (-GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z @ 0x180013CD0 (-InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z.c)
 *     ?GetStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x180013CF0 (-GetStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z.c)
 *     ?GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x180013D80 (-GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x18004087C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     atexit @ 0x180111440 (atexit.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        HWND a3)
{
  __int64 (__fastcall *v6)(RudeWindowWin32Functions *__hidden, HWND, unsigned __int16 *, int); // rax
  __int64 (__fastcall *v7)(RudeWindowWin32Functions *__hidden, HWND, unsigned __int16 *, int); // rax
  __int64 v8; // rax
  bool (*v9)(RudeWindowWin32Functions *__hidden, HWND, struct tagRECT *); // rax
  __int64 v10; // rsi
  __int64 v11; // rax
  unsigned int (__fastcall *v12)(RudeWindowWin32Functions *__hidden, HWND); // rax
  unsigned int v13; // eax
  unsigned int (__fastcall *v14)(RudeWindowWin32Functions *__hidden, HWND); // rax
  unsigned int StyleFromWindow; // eax
  __int64 v16; // r8
  const GUID *v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rax
  void (*v20)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+30h] [rbp-D0h] BYREF
  LONG bottom; // [rsp+34h] [rbp-CCh] BYREF
  LONG right; // [rsp+38h] [rbp-C8h] BYREF
  LONG top; // [rsp+3Ch] [rbp-C4h] BYREF
  LONG left; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v26; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v27[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID Context; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  HWND v30; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  struct tagRECT v32; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *UserData; // [rsp+90h] [rbp-70h] BYREF
  int v34; // [rsp+98h] [rbp-68h]
  int v35; // [rsp+9Ch] [rbp-64h]
  void *v36; // [rsp+A0h] [rbp-60h]
  int v37; // [rsp+A8h] [rbp-58h]
  int v38; // [rsp+ACh] [rbp-54h]
  HWND *v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v41; // [rsp+C0h] [rbp-40h]
  int v42; // [rsp+C8h] [rbp-38h]
  int v43; // [rsp+CCh] [rbp-34h]
  unsigned __int16 *v44; // [rsp+D0h] [rbp-30h]
  int v45; // [rsp+D8h] [rbp-28h]
  int v46; // [rsp+DCh] [rbp-24h]
  _DWORD *v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+E8h] [rbp-18h]
  unsigned int *v49; // [rsp+F0h] [rbp-10h]
  __int64 v50; // [rsp+F8h] [rbp-8h]
  LONG *p_left; // [rsp+100h] [rbp+0h]
  __int64 v52; // [rsp+108h] [rbp+8h]
  LONG *p_top; // [rsp+110h] [rbp+10h]
  __int64 v54; // [rsp+118h] [rbp+18h]
  LONG *p_right; // [rsp+120h] [rbp+20h]
  __int64 v56; // [rsp+128h] [rbp+28h]
  LONG *p_bottom; // [rsp+130h] [rbp+30h]
  __int64 v58; // [rsp+138h] [rbp+38h]
  __int64 *v59; // [rsp+140h] [rbp+40h]
  __int64 v60; // [rsp+148h] [rbp+48h]
  unsigned __int16 v61; // [rsp+150h] [rbp+50h] BYREF
  char v62[526]; // [rsp+152h] [rbp+52h] BYREF
  unsigned __int16 v63; // [rsp+360h] [rbp+260h] BYREF
  char v64[526]; // [rsp+362h] [rbp+262h] BYREF

  v63 = 0;
  memset_0(v64, 0, 0x206uLL);
  v6 = *(__int64 (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND, unsigned __int16 *, int))(*(_QWORD *)a2 + 128LL);
  if ( v6 == RudeWindowWin32Functions::GetClassNameW )
    RudeWindowWin32Functions::GetClassNameW(a2, a3, &v63, 260);
  else
    v6(a2, a3, &v63, 260);
  v61 = 0;
  memset_0(v62, 0, 0x206uLL);
  v7 = *(__int64 (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND, unsigned __int16 *, int))(*(_QWORD *)a2 + 136LL);
  if ( v7 == RudeWindowWin32Functions::InternalGetWindowText )
    RudeWindowWin32Functions::InternalGetWindowText(a2, a3, &v61, 260);
  else
    v7(a2, a3, &v61, 260);
  v8 = *(_QWORD *)a2;
  v32 = 0LL;
  v9 = *(bool (**)(RudeWindowWin32Functions *__hidden, HWND, struct tagRECT *))(v8 + 104);
  if ( v9 == RudeWindowWin32Functions::GetWindowRectForFullscreenCheck )
    RudeWindowWin32Functions::GetWindowRectForFullscreenCheck(a2, a3, &v32);
  else
    ((void (__fastcall *)(struct IRudeWindowWin32Functions *, HWND, struct tagRECT *))v9)(a2, a3, &v32);
  Context = 0LL;
  fPending = 0;
  if ( __std_init_once_begin_initialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    qword_1804D10E8 = 0LL;
    Context = &qword_1804D10E0;
    qword_1804D10E0 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    byte_1804D10F0 = 0;
    dword_1804D10F4 = 0;
    qword_1804D10F8 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804D10E0, qword_1804D10F8, v20);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804D10E0);
  }
  v10 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v10 > 5u )
  {
    bottom = v32.bottom;
    right = v32.right;
    top = v32.top;
    left = v32.left;
    v11 = *(_QWORD *)a2;
    v29 = 0x1000000LL;
    v12 = *(unsigned int (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND))(v11 + 168);
    if ( v12 == RudeWindowWin32Functions::GetExStyleFromWindow )
      v13 = RudeWindowWin32Functions::GetExStyleFromWindow(a2, a3);
    else
      v13 = v12(a2, a3);
    v26 = v13;
    v14 = *(unsigned int (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)a2 + 160LL);
    if ( v14 == RudeWindowWin32Functions::GetStyleFromWindow )
      StyleFromWindow = RudeWindowWin32Functions::GetStyleFromWindow(a2, a3);
    else
      StyleFromWindow = v14(a2, a3);
    v16 = *((_QWORD *)this + 34);
    v27[0] = StyleFromWindow;
    v17 = (const GUID *)(v16 + 8);
    v30 = a3;
    v59 = &v29;
    v18 = -1LL;
    v60 = 8LL;
    p_bottom = &bottom;
    p_right = &right;
    p_top = &top;
    p_left = &left;
    v49 = &v26;
    v47 = v27;
    v19 = -1LL;
    v58 = 4LL;
    v56 = 4LL;
    v54 = 4LL;
    v52 = 4LL;
    v50 = 4LL;
    v48 = 4LL;
    do
      ++v19;
    while ( *(_WORD *)&v62[2 * v19 - 2] );
    v46 = 0;
    v45 = 2 * v19 + 2;
    v44 = &v61;
    do
      ++v18;
    while ( *(_WORD *)&v64[2 * v18 - 2] );
    v43 = 0;
    v42 = 2 * v18 + 2;
    v41 = &v63;
    v39 = &v30;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v10 + 8);
    v40 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v34 = *UserData;
    v36 = &unk_1804756FC;
    v35 = 2;
    v37 = 151;
    v38 = 1;
    v27[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v10 + 32), &EventDescriptor, v17, 0LL, 0xCu, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
