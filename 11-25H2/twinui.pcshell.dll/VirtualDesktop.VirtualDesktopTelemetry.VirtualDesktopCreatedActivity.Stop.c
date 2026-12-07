/*
 * XREFs of ?Stop@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@W4SwitcherType@3@@Z
 * Callers:
 *     ?CreateDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByRef@$0BA@@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByRef@$0BA@@@44@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::Stop(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4)
{
  __int64 (__fastcall *v7)(__int64, __int128 *); // rax
  int v8; // eax
  __int64 v9; // rax
  int v10; // ecx
  __int64 v11; // rdi
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  const struct _tlgProvider_t *v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v21; // r8
  int v22; // [rsp+20h] [rbp-120h]
  int v23; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v24; // [rsp+C4h] [rbp-7Ch] BYREF
  int v25; // [rsp+C8h] [rbp-78h] BYREF
  int v26; // [rsp+CCh] [rbp-74h] BYREF
  int v27; // [rsp+D0h] [rbp-70h] BYREF
  int v28; // [rsp+D4h] [rbp-6Ch] BYREF
  int v29; // [rsp+D8h] [rbp-68h] BYREF
  int v30; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-60h] BYREF
  __int128 *v32; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v33; // [rsp+F0h] [rbp-50h] BYREF
  const wchar_t *v34; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v35; // [rsp+100h] [rbp-40h] BYREF
  const wchar_t *v36; // [rsp+108h] [rbp-38h] BYREF
  const wchar_t *v37; // [rsp+110h] [rbp-30h] BYREF
  const WCHAR *v38; // [rsp+118h] [rbp-28h] BYREF
  const wchar_t *v39; // [rsp+120h] [rbp-20h] BYREF
  const wchar_t *v40; // [rsp+128h] [rbp-18h] BYREF
  __int64 v41; // [rsp+130h] [rbp-10h] BYREF
  __int128 v42; // [rsp+138h] [rbp-8h] BYREF
  _EVENT_DATA_DESCRIPTOR v43; // [rsp+150h] [rbp+10h] BYREF
  __int64 *v44; // [rsp+170h] [rbp+30h]
  int v45; // [rsp+178h] [rbp+38h]
  int v46; // [rsp+17Ch] [rbp+3Ch]
  int *v47; // [rsp+180h] [rbp+40h]
  int v48; // [rsp+188h] [rbp+48h]
  int v49; // [rsp+18Ch] [rbp+4Ch]
  DWORD *v50; // [rsp+190h] [rbp+50h]
  int v51; // [rsp+198h] [rbp+58h]
  int v52; // [rsp+19Ch] [rbp+5Ch]
  __int128 *v53; // [rsp+1A0h] [rbp+60h]
  int v54; // [rsp+1A8h] [rbp+68h]
  int v55; // [rsp+1ACh] [rbp+6Ch]
  int *v56; // [rsp+1B0h] [rbp+70h]
  int v57; // [rsp+1B8h] [rbp+78h]
  int v58; // [rsp+1BCh] [rbp+7Ch]
  int *v59; // [rsp+1C0h] [rbp+80h]
  int v60; // [rsp+1C8h] [rbp+88h]
  int v61; // [rsp+1CCh] [rbp+8Ch]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+C8h]

  v7 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 32LL);
  v42 = 0LL;
  v8 = v7(a2, &v42);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      47LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\VirtualDesktopTelemetry.h",
      (const char *)(unsigned int)v8,
      v22);
  }
  v9 = *(_QWORD *)(a1 + 272);
  v10 = *(_DWORD *)(v9 + 72);
  if ( v10 >= 0 || v10 != *(_DWORD *)(v9 + 88) || (v11 = v9 + 80, v9 == -80) )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v17 = WindowManagementLogging::Provider();
    v18 = (__int64)v17;
    if ( *(_DWORD *)v17 > 5u && tlgKeywordOn((__int64)v17, 0x400000000000LL) )
    {
      v19 = *a3;
      v26 = a4;
      v25 = (*(__int64 (__fastcall **)(__int64 *))(v19 + 24))(a3);
      CurrentThreadId = GetCurrentThreadId();
      v21 = *(_QWORD *)(a1 + 272);
      v61 = 0;
      v58 = 0;
      v55 = 0;
      v52 = 0;
      v49 = 0;
      v46 = 0;
      v24 = CurrentThreadId;
      v23 = *(_DWORD *)(v21 + 72);
      v59 = &v26;
      v56 = &v25;
      v53 = &v42;
      v50 = &v24;
      v47 = &v23;
      v44 = &v31;
      v60 = 4;
      v57 = 4;
      v51 = 4;
      v48 = 4;
      v31 = 50331648LL;
      v54 = 16;
      v45 = 8;
      tlgWriteTransfer_EventWriteTransfer(v18, byte_180892C01, (const GUID *)(v21 + 8), 0LL, 8u, &v43);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v12 = WindowManagementLogging::Provider();
    v13 = (__int64)v12;
    if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
    {
      v14 = *a3;
      v27 = a4;
      v28 = (*(__int64 (__fastcall **)(__int64 *))(v14 + 24))(a3);
      v15 = *(_QWORD *)(a1 + 272);
      v32 = &v42;
      v33 = *(const WCHAR **)(v11 + 120);
      v34 = *(const wchar_t **)(v11 + 112);
      v29 = *(_DWORD *)(v11 + 104);
      v35 = *(const WCHAR **)(v11 + 96);
      v36 = *(const wchar_t **)(v11 + 88);
      v30 = *(_DWORD *)(v11 + 80);
      v37 = *(const wchar_t **)(v11 + 72);
      v23 = *(_DWORD *)(v11 + 32);
      v38 = *(const WCHAR **)(v11 + 24);
      v24 = *(_DWORD *)v11;
      v39 = *(const wchar_t **)(v11 + 128);
      v25 = *(_DWORD *)(v11 + 64);
      v40 = *(const wchar_t **)(v11 + 56);
      v26 = *(_DWORD *)(v11 + 8);
      v41 = 0x1000000LL;
      v31 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v13,
        byte_180892C84,
        (const GUID *)(v15 + 8),
        v16,
        (__int64)&v31,
        (__int64)&v41,
        (__int64)&v26,
        &v40,
        (__int64)&v25,
        &v39,
        (__int64)&v24,
        &v38,
        (__int64)&v23,
        &v37,
        (__int64)&v30,
        &v36,
        &v35,
        (__int64)&v29,
        &v34,
        &v33,
        (__int64 *)&v32,
        (__int64)&v28,
        (__int64)&v27);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
