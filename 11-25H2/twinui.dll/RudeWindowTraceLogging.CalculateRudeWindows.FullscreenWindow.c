/*
 * XREFs of ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?GetClassNameW@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z
 *     ?GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z
 *     ?GetStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z
 *     ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 *     memset_0
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        HWND a3)
{
  int (__fastcall *v6)(RudeWindowWin32Functions *, HWND, unsigned __int16 *, int); // rax
  int (__fastcall *v7)(RudeWindowWin32Functions *, HWND, unsigned __int16 *, int); // rax
  __int64 v8; // rax
  char (__fastcall *v9)(RudeWindowWin32Functions *, HWND, struct tagRECT *); // rax
  __int64 v10; // rsi
  __int64 v11; // rax
  LONG (__fastcall *v12)(RudeWindowWin32Functions *, HWND); // rax
  LONG v13; // eax
  LONG (__fastcall *v14)(RudeWindowWin32Functions *, HWND); // rax
  LONG StyleFromWindow; // eax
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
  LONG v26; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v27[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID Context; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  HWND v30; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  struct tagRECT v32; // [rsp+78h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  void *v34; // [rsp+A0h] [rbp-60h]
  int v35; // [rsp+A8h] [rbp-58h]
  int v36; // [rsp+ACh] [rbp-54h]
  HWND *v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v39; // [rsp+C0h] [rbp-40h]
  int v40; // [rsp+C8h] [rbp-38h]
  int v41; // [rsp+CCh] [rbp-34h]
  unsigned __int16 *v42; // [rsp+D0h] [rbp-30h]
  int v43; // [rsp+D8h] [rbp-28h]
  int v44; // [rsp+DCh] [rbp-24h]
  _DWORD *v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  LONG *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  LONG *p_left; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]
  LONG *p_top; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  LONG *p_right; // [rsp+120h] [rbp+20h]
  __int64 v54; // [rsp+128h] [rbp+28h]
  LONG *p_bottom; // [rsp+130h] [rbp+30h]
  __int64 v56; // [rsp+138h] [rbp+38h]
  __int64 *v57; // [rsp+140h] [rbp+40h]
  __int64 v58; // [rsp+148h] [rbp+48h]
  unsigned __int16 v59; // [rsp+150h] [rbp+50h] BYREF
  char v60[526]; // [rsp+152h] [rbp+52h] BYREF
  unsigned __int16 v61; // [rsp+360h] [rbp+260h] BYREF
  char v62[526]; // [rsp+362h] [rbp+262h] BYREF

  v61 = 0;
  memset_0(v62, 0, 0x206uLL);
  v6 = *(int (__fastcall **)(RudeWindowWin32Functions *, HWND, unsigned __int16 *, int))(*(_QWORD *)a2 + 128LL);
  if ( v6 == RudeWindowWin32Functions::GetClassNameW )
  {
    RudeWindowWin32Functions::GetClassNameW(a2, a3, &v61, 260);
  }
  else
  {
    v6(a2, a3, &v61, 260);
  }
  v59 = 0;
  memset_0(v60, 0, 0x206uLL);
  v7 = *(int (__fastcall **)(RudeWindowWin32Functions *, HWND, unsigned __int16 *, int))(*(_QWORD *)a2 + 136LL);
  if ( v7 == RudeWindowWin32Functions::InternalGetWindowText )
  {
    RudeWindowWin32Functions::InternalGetWindowText(a2, a3, &v59, 260);
  }
  else
  {
    v7(a2, a3, &v59, 260);
  }
  v8 = *(_QWORD *)a2;
  v32 = 0LL;
  v9 = *(char (__fastcall **)(RudeWindowWin32Functions *, HWND, struct tagRECT *))(v8 + 104);
  if ( v9 == RudeWindowWin32Functions::GetWindowRectForFullscreenCheck )
  {
    RudeWindowWin32Functions::GetWindowRectForFullscreenCheck(a2, a3, &v32);
  }
  else
  {
    v9(a2, a3, &v32);
  }
  Context = 0LL;
  fPending = 0;
  if ( __std_init_once_begin_initialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    qword_1804D2098 = 0LL;
    Context = &qword_1804D2090;
    qword_1804D2090 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    byte_1804D20A0 = 0;
    dword_1804D20A4 = 0;
    qword_1804D20A8 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804D2090, qword_1804D20A8, v20);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804D2090);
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
    v12 = *(LONG (__fastcall **)(RudeWindowWin32Functions *, HWND))(v11 + 168);
    if ( v12 == RudeWindowWin32Functions::GetExStyleFromWindow )
    {
      v13 = RudeWindowWin32Functions::GetExStyleFromWindow(a2, a3);
    }
    else
    {
      v13 = v12(a2, a3);
    }
    v26 = v13;
    v14 = *(LONG (__fastcall **)(RudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 160LL);
    if ( v14 == RudeWindowWin32Functions::GetStyleFromWindow )
    {
      StyleFromWindow = RudeWindowWin32Functions::GetStyleFromWindow(a2, a3);
    }
    else
    {
      StyleFromWindow = v14(a2, a3);
    }
    v16 = *((_QWORD *)this + 34);
    v27[0] = StyleFromWindow;
    v17 = (const GUID *)(v16 + 8);
    v30 = a3;
    v57 = &v29;
    v18 = -1LL;
    v58 = 8LL;
    p_bottom = &bottom;
    p_right = &right;
    p_top = &top;
    p_left = &left;
    v47 = &v26;
    v45 = v27;
    v19 = -1LL;
    v56 = 4LL;
    v54 = 4LL;
    v52 = 4LL;
    v50 = 4LL;
    v48 = 4LL;
    v46 = 4LL;
    do
    {
      ++v19;
    }
    while ( *(_WORD *)&v60[2 * v19 - 2] );
    v44 = 0;
    v43 = 2 * v19 + 2;
    v42 = &v59;
    do
    {
      ++v18;
    }
    while ( *(_WORD *)&v62[2 * v18 - 2] );
    v41 = 0;
    v40 = 2 * v18 + 2;
    v39 = &v61;
    v37 = &v30;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v10 + 8);
    v38 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v34 = &unk_180475799;
    UserData.Reserved = 2;
    v35 = 151;
    v36 = 1;
    v27[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v10 + 32), &EventDescriptor, v17, 0LL, 0xCu, &UserData);
  }
}
