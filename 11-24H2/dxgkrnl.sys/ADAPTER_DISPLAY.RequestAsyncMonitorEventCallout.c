/*
 * XREFs of ?RequestAsyncMonitorEventCallout@ADAPTER_DISPLAY@@QEAAJIW4MONITOR_EVENT@@_KEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     ?_MonitorEventHandler@VIDPN_MGR@@SAJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??0DISPLAY_CALLOUT_ENTRY@@QEAA@AEBU_LUID@@IW4MONITOR_EVENT@@_KEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?SubmitSingleEntry@DXGDISPLAYCALLOUTQUEUE@@QEAAJPEAUDISPLAY_CALLOUT_ENTRY@@_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::RequestAsyncMonitorEventCallout(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        char a5,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6,
        char a7)
{
  unsigned int v11; // ebx
  PVOID v12; // rax
  struct DISPLAY_CALLOUT_ENTRY *v13; // rdi
  int *v14; // rdx
  __int64 v15; // rax
  struct DISPLAY_CALLOUT_ENTRY **v16; // rcx
  DXGADAPTER *v17; // rcx
  struct _LUID *v18; // rdx
  __int64 v19; // r11
  unsigned __int64 v21; // [rsp+58h] [rbp-79h] BYREF
  _BYTE v22[16]; // [rsp+60h] [rbp-71h] BYREF
  int v23; // [rsp+70h] [rbp-61h] BYREF
  int v24; // [rsp+74h] [rbp-5Dh]
  __int64 v25; // [rsp+78h] [rbp-59h]
  __int128 v26; // [rsp+80h] [rbp-51h]
  __int64 v27; // [rsp+90h] [rbp-41h]
  int v28; // [rsp+98h] [rbp-39h]
  int v29; // [rsp+9Ch] [rbp-35h]
  int v30; // [rsp+A0h] [rbp-31h]
  int v31; // [rsp+A4h] [rbp-2Dh]
  int v32; // [rsp+A8h] [rbp-29h]
  int v33; // [rsp+ACh] [rbp-25h]
  __int64 v34; // [rsp+B0h] [rbp-21h]

  v11 = 0;
  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner((ADAPTER_DISPLAY *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9091;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 9091LL, 0LL, 0LL, 0LL, 0LL);
  }
  v25 = 0LL;
  v26 = 0LL;
  v29 = 0;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v22, (struct DXGFASTMUTEX *const)(a1 + 552), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
  v12 = operator new(0x50uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v12 )
  {
    v13 = (struct DISPLAY_CALLOUT_ENTRY *)DISPLAY_CALLOUT_ENTRY::DISPLAY_CALLOUT_ENTRY(
                                            (__int64)v12,
                                            (_QWORD *)(*(_QWORD *)(a1 + 16) + 412LL),
                                            a2,
                                            a3,
                                            a4,
                                            a5,
                                            a6,
                                            a7);
  }
  else
  {
    v13 = 0LL;
  }
  v14 = *(int **)(a1 + 16);
  v21 = 0LL;
  v15 = *(_QWORD *)(v14 + 103);
  if ( v13 )
  {
    v31 = v14[103];
    v23 = 30;
    v24 = 72;
    v28 = 0;
    v27 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v30 = 46;
    v32 = a2;
    v33 = a3;
    v34 = v15;
    DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v14, (struct _LUID *)v14, 0LL, &v21);
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)&v23, v21);
    if ( *(_BYTE *)(a1 + 600) )
    {
      v16 = *(struct DISPLAY_CALLOUT_ENTRY ***)(a1 + 616);
      if ( *v16 != (struct DISPLAY_CALLOUT_ENTRY *)(a1 + 608) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v13 = a1 + 608;
      *((_QWORD *)v13 + 1) = v16;
      *v16 = v13;
      *(_QWORD *)(a1 + 616) = v13;
    }
    else
    {
      DXGGLOBAL::GetGlobal();
      v17 = *(DXGADAPTER **)(a1 + 16);
      v21 = 0LL;
      DXGADAPTER::IsAdapterSessionized(v17, v18, 0LL, &v21);
      v11 = DXGDISPLAYCALLOUTQUEUE::SubmitSingleEntry((DXGDISPLAYCALLOUTQUEUE ***)(v19 + 1808), v13, v21);
    }
  }
  else
  {
    v23 = 30;
    v25 = 0LL;
    v24 = 72;
    v28 = 0;
    v27 = 0LL;
    v26 = 0LL;
    v30 = 46;
    v31 = -1073741801;
    v32 = a2;
    v33 = a3;
    v34 = v15;
    DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v14, (struct _LUID *)v14, 0LL, &v21);
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)&v23, v21);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 9117;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for monitor event callout.",
      9117LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v11 = -1073741801;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
  return v11;
}
