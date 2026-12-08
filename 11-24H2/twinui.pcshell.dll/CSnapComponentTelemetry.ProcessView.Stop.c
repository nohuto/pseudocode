/*
 * XREFs of ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@22@Z
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@AEBV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U4@U4@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U2@U5@U2@U2@U2@U2@U2@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564456644444AEBU?$_tlgWrapperByVal@$00@@47444447@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z
 *     ?GetAppUserModelId@CClassicWindowExternal@@UEAAJPEAPEAG@Z
 *     ?GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z
 *     ?GetExtendedFramePosition@CWin32ApplicationView@@UEAAJPEAUtagRECT@@@Z
 *     ?GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetTelemetryIdForView@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall CSnapComponentTelemetry::ProcessView::Stop(
        __int64 a1,
        int (__fastcall ***a2)(ApplicationViewTraceLoggingHelpers *, GUID *, int *),
        unsigned __int16 **a3,
        char a4,
        unsigned int a5,
        char a6,
        char a7)
{
  __int64 v11; // rdi
  int (__fastcall *v12)(ApplicationViewTraceLoggingHelpers *, GUID *, int *); // rax
  int v13; // eax
  int v14; // eax
  int (__fastcall *v15)(ApplicationViewTraceLoggingHelpers *, GUID *, int *); // rax
  int ExtendedFramePosition; // eax
  int (__fastcall *v17)(ApplicationViewTraceLoggingHelpers *, GUID *, int *); // rax
  int Position; // eax
  __int64 v19; // rax
  int v20; // ecx
  const unsigned __int16 *v21; // rdx
  const struct _tlgProvider_t *v22; // r15
  const WCHAR *v23; // r14
  const WCHAR *v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rax
  int v27; // eax
  int v28; // edi
  void *v29; // rbx
  void *v30; // rcx
  __int64 v31; // r14
  const unsigned __int16 *v32; // rdx
  const struct _tlgProvider_t *v33; // rdi
  __int64 v34; // r9
  const WCHAR *v35; // r12
  char v36; // [rsp+140h] [rbp-80h] BYREF
  char v37; // [rsp+141h] [rbp-7Fh] BYREF
  _BYTE v38[2]; // [rsp+142h] [rbp-7Eh] BYREF
  int v39; // [rsp+144h] [rbp-7Ch] BYREF
  unsigned int v40; // [rsp+148h] [rbp-78h] BYREF
  unsigned int v41; // [rsp+14Ch] [rbp-74h] BYREF
  int v42; // [rsp+150h] [rbp-70h] BYREF
  struct tagRECT v43; // [rsp+154h] [rbp-6Ch] BYREF
  int v44; // [rsp+164h] [rbp-5Ch] BYREF
  DWORD CurrentThreadId; // [rsp+168h] [rbp-58h] BYREF
  unsigned int v46; // [rsp+16Ch] [rbp-54h] BYREF
  __int128 v47; // [rsp+170h] [rbp-50h] BYREF
  unsigned int v48; // [rsp+180h] [rbp-40h] BYREF
  void *v49; // [rsp+188h] [rbp-38h] BYREF
  LONG right; // [rsp+190h] [rbp-30h] BYREF
  LONG top; // [rsp+194h] [rbp-2Ch] BYREF
  LONG left; // [rsp+198h] [rbp-28h] BYREF
  int v53; // [rsp+19Ch] [rbp-24h] BYREF
  LONG bottom; // [rsp+1A0h] [rbp-20h] BYREF
  __int64 v55; // [rsp+1A8h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+1B0h] [rbp-10h] BYREF
  __int64 v57; // [rsp+1B8h] [rbp-8h]
  __int64 v58; // [rsp+1C0h] [rbp+0h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1C8h] [rbp+8h] BYREF
  LPVOID v60[3]; // [rsp+1D8h] [rbp+18h] BYREF
  const WCHAR *v61; // [rsp+1F0h] [rbp+30h] BYREF
  const WCHAR *v62; // [rsp+1F8h] [rbp+38h] BYREF
  const wchar_t *v63; // [rsp+200h] [rbp+40h] BYREF
  const WCHAR *v64; // [rsp+208h] [rbp+48h] BYREF
  const wchar_t *v65; // [rsp+210h] [rbp+50h] BYREF
  const WCHAR *v66; // [rsp+218h] [rbp+58h] BYREF
  const wchar_t *v67; // [rsp+220h] [rbp+60h] BYREF
  const WCHAR *v68; // [rsp+228h] [rbp+68h] BYREF
  const wchar_t *v69; // [rsp+230h] [rbp+70h] BYREF
  const wchar_t *v70; // [rsp+238h] [rbp+78h] BYREF
  const wchar_t *v71; // [rsp+240h] [rbp+80h] BYREF
  struct tagRECT v72; // [rsp+248h] [rbp+88h] BYREF
  __int128 v73; // [rsp+258h] [rbp+98h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+270h] [rbp+B0h] BYREF
  void *v75; // [rsp+280h] [rbp+C0h]
  int v76; // [rsp+288h] [rbp+C8h]
  int v77; // [rsp+28Ch] [rbp+CCh]
  __int64 *v78; // [rsp+290h] [rbp+D0h]
  __int64 v79; // [rsp+298h] [rbp+D8h]
  int *v80; // [rsp+2A0h] [rbp+E0h]
  __int64 v81; // [rsp+2A8h] [rbp+E8h]
  DWORD *p_CurrentThreadId; // [rsp+2B0h] [rbp+F0h]
  __int64 v83; // [rsp+2B8h] [rbp+F8h]
  const WCHAR *v84; // [rsp+2C0h] [rbp+100h]
  int v85; // [rsp+2C8h] [rbp+108h]
  int v86; // [rsp+2CCh] [rbp+10Ch]
  const WCHAR *v87; // [rsp+2D0h] [rbp+110h]
  int v88; // [rsp+2D8h] [rbp+118h]
  int v89; // [rsp+2DCh] [rbp+11Ch]
  int *v90; // [rsp+2E0h] [rbp+120h]
  __int64 v91; // [rsp+2E8h] [rbp+128h]
  __int128 *v92; // [rsp+2F0h] [rbp+130h]
  __int64 v93; // [rsp+2F8h] [rbp+138h]
  char *v94; // [rsp+300h] [rbp+140h]
  __int64 v95; // [rsp+308h] [rbp+148h]
  char *v96; // [rsp+310h] [rbp+150h]
  __int64 v97; // [rsp+318h] [rbp+158h]
  char *v98; // [rsp+320h] [rbp+160h]
  __int64 v99; // [rsp+328h] [rbp+168h]
  char *v100; // [rsp+330h] [rbp+170h]
  __int64 v101; // [rsp+338h] [rbp+178h]
  unsigned int *v102; // [rsp+340h] [rbp+180h]
  __int64 v103; // [rsp+348h] [rbp+188h]
  char *v104; // [rsp+350h] [rbp+190h]
  __int64 v105; // [rsp+358h] [rbp+198h]
  int *v106; // [rsp+360h] [rbp+1A0h]
  __int64 v107; // [rsp+368h] [rbp+1A8h]
  struct tagRECT *v108; // [rsp+370h] [rbp+1B0h]
  __int64 v109; // [rsp+378h] [rbp+1B8h]
  LONG *p_top; // [rsp+380h] [rbp+1C0h]
  __int64 v111; // [rsp+388h] [rbp+1C8h]
  LONG *p_right; // [rsp+390h] [rbp+1D0h]
  __int64 v113; // [rsp+398h] [rbp+1D8h]
  LONG *p_bottom; // [rsp+3A0h] [rbp+1E0h]
  __int64 v115; // [rsp+3A8h] [rbp+1E8h]
  _BYTE *v116; // [rsp+3B0h] [rbp+1F0h]
  __int64 v117; // [rsp+3B8h] [rbp+1F8h]
  wil::details::in1diag3 *retaddr; // [rsp+408h] [rbp+248h]

  v60[0] = 0LL;
  v11 = -1LL;
  v60[1] = (LPVOID)-1LL;
  v60[2] = (LPVOID)-1LL;
  ApplicationViewTraceLoggingHelpers::GetTelemetryIdForView(a2, (struct IApplicationView *)v60, a3);
  pv = 0LL;
  v12 = (*a2)[17];
  v57 = -1LL;
  v58 = -1LL;
  if ( (char *)v12 == (char *)CWin32ApplicationView::GetAppUserModelId )
  {
    CWin32ApplicationView::GetAppUserModelId((CWin32ApplicationView *)a2, (unsigned __int16 **)&pv);
  }
  else if ( (char *)v12 == (char *)CClassicWindowExternal::GetAppUserModelId )
  {
    CClassicWindowExternal::GetAppUserModelId((CClassicWindowExternal *)a2, (unsigned __int16 **)&pv);
  }
  else
  {
    ((void (__fastcall *)(int (__fastcall ***)(ApplicationViewTraceLoggingHelpers *, GUID *, int *), LPVOID *))v12)(
      a2,
      &pv);
  }
  v40 = 0;
  v13 = (*((__int64 (__fastcall **)(unsigned __int16 **, unsigned int *))*a3 + 3))(a3, &v40);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      470LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)v13);
  }
  v73 = 0LL;
  v14 = (*((__int64 (__fastcall **)(unsigned __int16 **, __int128 *))*a3 + 11))(a3, &v73);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      473LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)v14);
  }
  v72 = 0LL;
  v15 = (*a2)[16];
  if ( (char *)v15 == (char *)CWin32ApplicationView::GetExtendedFramePosition )
  {
    ExtendedFramePosition = CWin32ApplicationView::GetExtendedFramePosition((CWin32ApplicationView *)a2, &v72);
  }
  else
  {
    ExtendedFramePosition = ((__int64 (__fastcall *)(int (__fastcall ***)(ApplicationViewTraceLoggingHelpers *, GUID *, int *), struct tagRECT *))v15)(
                              a2,
                              &v72);
  }
  if ( ExtendedFramePosition < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      476LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)ExtendedFramePosition);
  }
  v39 = 0;
  v49 = 0LL;
  v17 = (*a2)[13];
  if ( (char *)v17 == (char *)CWin32ApplicationView::GetPosition )
  {
    Position = CWin32ApplicationView::GetPosition(
                 (CWin32ApplicationView *)a2,
                 &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
                 &v49);
  }
  else
  {
    Position = v17((ApplicationViewTraceLoggingHelpers *)a2, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, (int *)&v49);
  }
  if ( Position >= 0 )
  {
    (*(void (__fastcall **)(void *, int *))(*(_QWORD *)v49 + 32LL))(v49, &v39);
  }
  v19 = *(_QWORD *)(a1 + 272);
  v20 = *(_DWORD *)(v19 + 72);
  if ( v20 >= 0 || v20 != *(_DWORD *)(v19 + 88) || (v31 = v19 + 80, v19 == -80) )
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v22 = WindowManagementLogging::Provider();
    if ( *(_DWORD *)v22 > 5u )
    {
      v38[0] = a7;
      v43 = v72;
      v42 = v39;
      v37 = a6;
      v48 = a5;
      v36 = a4;
      v47 = v73;
      v46 = v40;
      v23 = SQM::CensorAppID((LPCWSTR)pv, v21);
      v24 = &pvData;
      if ( v60[0] )
      {
        v24 = (const WCHAR *)v60[0];
      }
      CurrentThreadId = GetCurrentThreadId();
      v25 = *(_QWORD *)(a1 + 272);
      v44 = *(_DWORD *)(v25 + 72);
      v55 = 0LL;
      v116 = v38;
      v117 = 1LL;
      p_bottom = &v43.bottom;
      v115 = 4LL;
      p_right = &v43.right;
      v113 = 4LL;
      p_top = &v43.top;
      v111 = 4LL;
      v108 = &v43;
      v109 = 4LL;
      v106 = &v42;
      v107 = 4LL;
      v104 = &v37;
      v105 = 1LL;
      v102 = &v48;
      v103 = 4LL;
      v100 = &v36;
      v101 = 1LL;
      v98 = (char *)&v47 + 12;
      v99 = 4LL;
      v96 = (char *)&v47 + 8;
      v97 = 4LL;
      v94 = (char *)&v47 + 4;
      v95 = 4LL;
      v92 = &v47;
      v93 = 4LL;
      v90 = (int *)&v46;
      v91 = 4LL;
      if ( v23 )
      {
        v26 = -1LL;
        do
        {
          ++v26;
        }
        while ( v23[v26] );
        v27 = 2 * v26 + 2;
      }
      else
      {
        v23 = &pvData;
        v27 = 2;
      }
      v87 = v23;
      v88 = v27;
      v89 = 0;
      if ( v24 )
      {
        do
        {
          ++v11;
        }
        while ( v24[v11] );
        v28 = 2 * v11 + 2;
      }
      else
      {
        v24 = &pvData;
        v28 = 2;
      }
      v84 = v24;
      v85 = v28;
      v86 = 0;
      p_CurrentThreadId = &CurrentThreadId;
      v83 = 4LL;
      v80 = &v44;
      v81 = 4LL;
      v78 = &v55;
      v79 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0LL;
      UserData.Ptr = *((_QWORD *)v22 + 1);
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      UserData.Reserved = 2;
      v75 = &unk_180884048;
      v76 = 293;
      v77 = 1;
      v41 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v22 + 4), &EventDescriptor, (LPCGUID)(v25 + 8), 0LL, 0x15u, &UserData);
    }
    goto LABEL_27;
  }
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
  v33 = WindowManagementLogging::Provider();
  if ( *(_DWORD *)v33 <= 5u )
  {
LABEL_27:
    v29 = v60[0];
    goto LABEL_28;
  }
  v36 = a7;
  bottom = v72.bottom;
  right = v72.right;
  top = v72.top;
  left = v72.left;
  v53 = v39;
  v37 = a6;
  v41 = a5;
  v38[0] = a4;
  v44 = HIDWORD(v73);
  CurrentThreadId = DWORD2(v73);
  v46 = DWORD1(v73);
  *(_QWORD *)&v47 = __PAIR64__(v40, v73);
  v61 = SQM::CensorAppID((LPCWSTR)pv, v32);
  v35 = &pvData;
  v29 = v60[0];
  if ( v60[0] )
  {
    v35 = (const WCHAR *)v60[0];
  }
  v62 = v35;
  v63 = *(const wchar_t **)(v31 + 48);
  DWORD2(v47) = *(_DWORD *)(v31 + 68);
  HIDWORD(v47) = *(_DWORD *)(v31 + 16);
  v64 = *(const WCHAR **)(v31 + 120);
  v65 = *(const wchar_t **)(v31 + 112);
  v48 = *(_DWORD *)(v31 + 104);
  v66 = *(const WCHAR **)(v31 + 96);
  v67 = *(const wchar_t **)(v31 + 88);
  v42 = *(_DWORD *)(v31 + 80);
  v71 = *(const wchar_t **)(v31 + 72);
  v43.left = *(_DWORD *)(v31 + 32);
  v68 = *(const WCHAR **)(v31 + 24);
  v43.top = *(_DWORD *)v31;
  v69 = *(const wchar_t **)(v31 + 128);
  v43.right = *(_DWORD *)(v31 + 64);
  v70 = *(const wchar_t **)(v31 + 56);
  v43.bottom = *(_DWORD *)(v31 + 8);
  *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
  v55 = 0LL;
  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
    (__int64)v33,
    byte_180883E12,
    (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL),
    v34,
    (__int64)&v55,
    (__int64)&EventDescriptor,
    (__int64)&v43.bottom,
    &v70,
    (__int64)&v43.right,
    &v69,
    (__int64)&v43.top,
    &v68,
    (__int64)&v43,
    &v71,
    (__int64)&v42,
    &v67,
    &v66,
    (__int64)&v48,
    &v65,
    &v64,
    (__int64)&v47 + 12,
    (__int64)&v47 + 8,
    &v63,
    &v62,
    &v61,
    (__int64)&v47 + 4,
    (__int64)&v47,
    (__int64)&v46,
    (__int64)&CurrentThreadId,
    (__int64)&v44,
    (__int64)v38,
    (__int64)&v41,
    (__int64)&v37,
    (__int64)&v53,
    (__int64)&left,
    (__int64)&top,
    (__int64)&right,
    (__int64)&bottom,
    (__int64)&v36);
LABEL_28:
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
  v30 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v57 = 0LL;
  v58 = 0LL;
  if ( v29 )
  {
    CoTaskMemFree(v29);
  }
}
