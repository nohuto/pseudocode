/*
 * XREFs of ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z @ 0x1800AA798
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180147B10 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800023AC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1800023AC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180002684 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapperByVal@$00@@@-$_tl.c)
 *     _tlgKeywordOn @ 0x18004111C (_tlgKeywordOn.c)
 *     ?Provider@AppCloselogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AAA1C (-Provider@AppCloselogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800AAA3C (-zInternalStop@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 */

void __fastcall AppCloseTelemetry::ShellAppCrusherCloseApp::Stop(
        AppCloseTelemetry::ShellAppCrusherCloseApp *this,
        int a2,
        char a3)
{
  int *v3; // rax
  int v7; // ecx
  int *v8; // rdi
  const struct _tlgProvider_t *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r8
  int v13; // eax
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // r9
  int v20; // [rsp+B0h] [rbp-80h] BYREF
  DWORD v21; // [rsp+B4h] [rbp-7Ch] BYREF
  int v22; // [rsp+B8h] [rbp-78h] BYREF
  int v23; // [rsp+BCh] [rbp-74h] BYREF
  int v24; // [rsp+C0h] [rbp-70h] BYREF
  int v25; // [rsp+C4h] [rbp-6Ch] BYREF
  __int64 v26; // [rsp+C8h] [rbp-68h] BYREF
  const WCHAR *v27; // [rsp+D0h] [rbp-60h] BYREF
  const CHAR *v28; // [rsp+D8h] [rbp-58h] BYREF
  const WCHAR *v29; // [rsp+E0h] [rbp-50h] BYREF
  const CHAR *v30; // [rsp+E8h] [rbp-48h] BYREF
  const CHAR *v31; // [rsp+F0h] [rbp-40h] BYREF
  const WCHAR *v32; // [rsp+F8h] [rbp-38h] BYREF
  const CHAR *v33; // [rsp+100h] [rbp-30h] BYREF
  const CHAR *v34; // [rsp+108h] [rbp-28h] BYREF
  __int64 v35; // [rsp+110h] [rbp-20h] BYREF
  char v36; // [rsp+140h] [rbp+10h] BYREF
  int v37; // [rsp+158h] [rbp+28h] BYREF

  v3 = (int *)*((_QWORD *)this + 34);
  v7 = v3[18];
  if ( v7 >= 0 || v7 != v3[22] || (v8 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v14 = AppCloselogging::Provider();
    v15 = (__int64)v14;
    if ( *(_DWORD *)v14 > 5u && tlgKeywordOn((__int64)v14, 0x200000000000LL) )
    {
      v36 = a3;
      v37 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *((_QWORD *)this + 34);
      v21 = CurrentThreadId;
      v18 = *(_DWORD *)(v17 + 72);
      v26 = 0LL;
      v20 = v18;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v15,
        (__int64)&unk_180463CD7,
        v17 + 8,
        v19,
        (__int64)&v26,
        (__int64)&v20,
        (__int64)&v21,
        (__int64)&v37,
        (__int64)&v36);
    }
  }
  else
  {
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v9 = AppCloselogging::Provider();
    if ( *(_DWORD *)v9 > 5u && tlgKeywordOn((__int64)v9, 0x200000000000LL) )
    {
      v27 = (const WCHAR *)*((_QWORD *)v8 + 15);
      v12 = *((_QWORD *)this + 34);
      v28 = (const CHAR *)*((_QWORD *)v8 + 14);
      v13 = v8[26];
      v26 = 0LL;
      v22 = v13;
      v29 = (const WCHAR *)*((_QWORD *)v8 + 12);
      v30 = (const CHAR *)*((_QWORD *)v8 + 11);
      v23 = v8[20];
      v31 = (const CHAR *)*((_QWORD *)v8 + 9);
      v24 = v8[8];
      v32 = (const WCHAR *)*((_QWORD *)v8 + 3);
      v25 = *v8;
      v33 = (const CHAR *)*((_QWORD *)v8 + 16);
      v20 = v8[16];
      v34 = (const CHAR *)*((_QWORD *)v8 + 7);
      v21 = v8[2];
      v36 = a3;
      v37 = a2;
      v35 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v10,
        (__int64)&unk_180463B93,
        v12 + 8,
        v11,
        (__int64)&v26,
        (__int64)&v35,
        (__int64)&v21,
        &v34,
        (__int64)&v20,
        &v33,
        (__int64)&v25,
        &v32,
        (__int64)&v24,
        &v31,
        (__int64)&v23,
        &v30,
        &v29,
        (__int64)&v22,
        &v28,
        &v27,
        (__int64)&v37,
        (__int64)&v36);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}
