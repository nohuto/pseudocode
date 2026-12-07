/*
 * XREFs of ?Stop@VirtualDesktopSetNameActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@_NW4SwitcherType@3@@Z
 * Callers:
 *     ?SetDesktopName@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetNameActivity::Stop(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4)
{
  void (__fastcall *v7)(__int64, __int128 *); // rax
  int *v8; // rax
  int v9; // ecx
  int *v10; // rdi
  const struct _tlgProvider_t *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  _BYTE v19[4]; // [rsp+C0h] [rbp-80h] BYREF
  int v20; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v21; // [rsp+C8h] [rbp-78h] BYREF
  int v22; // [rsp+CCh] [rbp-74h] BYREF
  int v23; // [rsp+D0h] [rbp-70h] BYREF
  int v24; // [rsp+D4h] [rbp-6Ch] BYREF
  int v25; // [rsp+D8h] [rbp-68h] BYREF
  int v26; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-60h] BYREF
  __int128 *v28; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v29; // [rsp+F0h] [rbp-50h] BYREF
  const wchar_t *v30; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v31; // [rsp+100h] [rbp-40h] BYREF
  const wchar_t *v32; // [rsp+108h] [rbp-38h] BYREF
  const wchar_t *v33; // [rsp+110h] [rbp-30h] BYREF
  const WCHAR *v34; // [rsp+118h] [rbp-28h] BYREF
  const wchar_t *v35; // [rsp+120h] [rbp-20h] BYREF
  const wchar_t *v36; // [rsp+128h] [rbp-18h] BYREF
  __int64 v37; // [rsp+130h] [rbp-10h] BYREF
  __int128 v38; // [rsp+138h] [rbp-8h] BYREF
  _EVENT_DATA_DESCRIPTOR v39; // [rsp+150h] [rbp+10h] BYREF
  __int64 *v40; // [rsp+170h] [rbp+30h]
  int v41; // [rsp+178h] [rbp+38h]
  int v42; // [rsp+17Ch] [rbp+3Ch]
  int *v43; // [rsp+180h] [rbp+40h]
  int v44; // [rsp+188h] [rbp+48h]
  int v45; // [rsp+18Ch] [rbp+4Ch]
  DWORD *v46; // [rsp+190h] [rbp+50h]
  int v47; // [rsp+198h] [rbp+58h]
  int v48; // [rsp+19Ch] [rbp+5Ch]
  __int128 *v49; // [rsp+1A0h] [rbp+60h]
  int v50; // [rsp+1A8h] [rbp+68h]
  int v51; // [rsp+1ACh] [rbp+6Ch]
  _BYTE *v52; // [rsp+1B0h] [rbp+70h]
  int v53; // [rsp+1B8h] [rbp+78h]
  int v54; // [rsp+1BCh] [rbp+7Ch]
  int *v55; // [rsp+1C0h] [rbp+80h]
  int v56; // [rsp+1C8h] [rbp+88h]
  int v57; // [rsp+1CCh] [rbp+8Ch]

  v7 = *(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 32LL);
  v38 = 0LL;
  v7(a2, &v38);
  v8 = *(int **)(a1 + 272);
  v9 = v8[18];
  if ( v9 >= 0 || v9 != v8[22] || (v10 = v8 + 20, v8 == (int *)-80LL) )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v15 = WindowManagementLogging::Provider();
    v16 = (__int64)v15;
    if ( *(_DWORD *)v15 > 5u && tlgKeywordOn((__int64)v15, 0x400000000000LL) )
    {
      v22 = a4;
      v19[0] = a3;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *(_QWORD *)(a1 + 272);
      v57 = 0;
      v54 = 0;
      v51 = 0;
      v48 = 0;
      v45 = 0;
      v42 = 0;
      v21 = CurrentThreadId;
      v20 = *(_DWORD *)(v18 + 72);
      v55 = &v22;
      v52 = v19;
      v49 = &v38;
      v46 = &v21;
      v43 = &v20;
      v40 = &v27;
      v56 = 4;
      v47 = 4;
      v44 = 4;
      v27 = 50331648LL;
      v53 = 1;
      v50 = 16;
      v41 = 8;
      tlgWriteTransfer_EventWriteTransfer(v16, byte_1808924B3, (const GUID *)(v18 + 8), 0LL, 8u, &v39);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v11 = WindowManagementLogging::Provider();
    if ( *(_DWORD *)v11 > 5u && tlgKeywordOn((__int64)v11, 0x400000000000LL) )
    {
      v14 = *(_QWORD *)(a1 + 272);
      v28 = &v38;
      v29 = (const WCHAR *)*((_QWORD *)v10 + 15);
      v30 = (const wchar_t *)*((_QWORD *)v10 + 14);
      v24 = v10[26];
      v31 = (const WCHAR *)*((_QWORD *)v10 + 12);
      v32 = (const wchar_t *)*((_QWORD *)v10 + 11);
      v25 = v10[20];
      v33 = (const wchar_t *)*((_QWORD *)v10 + 9);
      v26 = v10[8];
      v34 = (const WCHAR *)*((_QWORD *)v10 + 3);
      v20 = *v10;
      v35 = (const wchar_t *)*((_QWORD *)v10 + 16);
      v21 = v10[16];
      v36 = (const wchar_t *)*((_QWORD *)v10 + 7);
      v22 = v10[2];
      v23 = a4;
      v19[0] = a3;
      v37 = 0x1000000LL;
      v27 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v12,
        byte_18089253D,
        (const GUID *)(v14 + 8),
        v13,
        (__int64)&v27,
        (__int64)&v37,
        (__int64)&v22,
        &v36,
        (__int64)&v21,
        &v35,
        (__int64)&v20,
        &v34,
        (__int64)&v26,
        &v33,
        (__int64)&v25,
        &v32,
        &v31,
        (__int64)&v24,
        &v30,
        &v29,
        (__int64 *)&v28,
        (__int64)v19,
        (__int64)&v23);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
