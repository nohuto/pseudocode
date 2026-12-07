/*
 * XREFs of ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z
 * Callers:
 *     _lambda_2d47f155f640943c97a145afbdcc8308_::operator()
 * Callees:
 *     ?GetClassNameW@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z
 *     ?GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z
 *     ?InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 *     memset_0
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        const struct tagRECT *a3,
        char a4,
        HWND a5,
        HWND a6)
{
  int (__fastcall *v10)(RudeWindowWin32Functions *, HWND, unsigned __int16 *, int); // rax
  int (__fastcall *v11)(RudeWindowWin32Functions *, HWND, unsigned __int16 *, int); // rax
  __int64 v12; // rsi
  __int64 v13; // rax
  LONG (__fastcall *v14)(RudeWindowWin32Functions *, HWND); // rax
  LONG v15; // eax
  int v16; // eax
  __int64 v17; // r8
  const GUID *v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rax
  void (*v21)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  char v22; // [rsp+30h] [rbp-D0h] BYREF
  BOOL fPending; // [rsp+34h] [rbp-CCh] BYREF
  LONG v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+3Ch] [rbp-C4h] BYREF
  LONG bottom; // [rsp+40h] [rbp-C0h] BYREF
  LONG right; // [rsp+44h] [rbp-BCh] BYREF
  LONG top; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v29[3]; // [rsp+4Ch] [rbp-B4h] BYREF
  LPVOID Context; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  HWND v32; // [rsp+68h] [rbp-98h] BYREF
  HWND v33; // [rsp+70h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  void *v36; // [rsp+A0h] [rbp-60h]
  int v37; // [rsp+A8h] [rbp-58h]
  int v38; // [rsp+ACh] [rbp-54h]
  _DWORD *v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+B8h] [rbp-48h]
  LONG *p_top; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  LONG *p_right; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  LONG *p_bottom; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  char *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  HWND *v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]
  HWND *v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  unsigned __int16 *v53; // [rsp+120h] [rbp+20h]
  int v54; // [rsp+128h] [rbp+28h]
  int v55; // [rsp+12Ch] [rbp+2Ch]
  unsigned __int16 *v56; // [rsp+130h] [rbp+30h]
  int v57; // [rsp+138h] [rbp+38h]
  int v58; // [rsp+13Ch] [rbp+3Ch]
  int *v59; // [rsp+140h] [rbp+40h]
  __int64 v60; // [rsp+148h] [rbp+48h]
  LONG *v61; // [rsp+150h] [rbp+50h]
  __int64 v62; // [rsp+158h] [rbp+58h]
  __int64 *v63; // [rsp+160h] [rbp+60h]
  __int64 v64; // [rsp+168h] [rbp+68h]
  unsigned __int16 v65; // [rsp+170h] [rbp+70h] BYREF
  char v66[526]; // [rsp+172h] [rbp+72h] BYREF
  unsigned __int16 v67; // [rsp+380h] [rbp+280h] BYREF
  char v68[526]; // [rsp+382h] [rbp+282h] BYREF

  v67 = 0;
  memset_0(v68, 0, 0x206uLL);
  v65 = 0;
  memset_0(v66, 0, 0x206uLL);
  if ( a6 )
  {
    v10 = *(int (__fastcall **)(RudeWindowWin32Functions *, HWND, unsigned __int16 *, int))(*(_QWORD *)a2 + 128LL);
    if ( v10 == RudeWindowWin32Functions::GetClassNameW )
    {
      RudeWindowWin32Functions::GetClassNameW(a2, a6, &v67, 260);
    }
    else
    {
      v10(a2, a6, &v67, 260);
    }
    v11 = *(int (__fastcall **)(RudeWindowWin32Functions *, HWND, unsigned __int16 *, int))(*(_QWORD *)a2 + 136LL);
    if ( v11 == RudeWindowWin32Functions::InternalGetWindowText )
    {
      RudeWindowWin32Functions::InternalGetWindowText(a2, a6, &v65, 260);
    }
    else
    {
      v11(a2, a6, &v65, 260);
    }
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
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804D2090, qword_1804D20A8, v21);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804D2090);
  }
  v12 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v12 > 5u )
  {
    v13 = *(_QWORD *)a2;
    v31 = 0x1000000LL;
    v14 = *(LONG (__fastcall **)(RudeWindowWin32Functions *, HWND))(v13 + 168);
    if ( v14 == RudeWindowWin32Functions::GetExStyleFromWindow )
    {
      v15 = RudeWindowWin32Functions::GetExStyleFromWindow(a2, a6);
    }
    else
    {
      v15 = v14(a2, a6);
    }
    v24 = v15;
    v16 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 160LL))(a2, a6);
    v17 = *((_QWORD *)this + 34);
    v25 = v16;
    v18 = (const GUID *)(v17 + 8);
    v33 = a5;
    v19 = -1LL;
    bottom = a3->bottom;
    right = a3->right;
    top = a3->top;
    v29[0] = a3->left;
    v63 = &v31;
    v61 = &v24;
    v59 = &v25;
    v20 = -1LL;
    v32 = a6;
    v22 = a4;
    v64 = 8LL;
    v62 = 4LL;
    v60 = 4LL;
    do
    {
      ++v20;
    }
    while ( *(_WORD *)&v66[2 * v20 - 2] );
    v58 = 0;
    v57 = 2 * v20 + 2;
    v56 = &v65;
    do
    {
      ++v19;
    }
    while ( *(_WORD *)&v68[2 * v19 - 2] );
    v55 = 0;
    v54 = 2 * v19 + 2;
    v53 = &v67;
    v51 = &v32;
    v52 = 8LL;
    v48 = 1LL;
    v49 = &v33;
    v50 = 8LL;
    v47 = &v22;
    p_bottom = &bottom;
    p_right = &right;
    p_top = &top;
    v39 = v29;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v12 + 8);
    v46 = 4LL;
    v44 = 4LL;
    v42 = 4LL;
    v40 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v36 = &unk_180475AAB;
    v38 = 1;
    UserData.Reserved = 2;
    v37 = 220;
    v29[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v12 + 32), &EventDescriptor, v18, 0LL, 0xEu, &UserData);
  }
}
