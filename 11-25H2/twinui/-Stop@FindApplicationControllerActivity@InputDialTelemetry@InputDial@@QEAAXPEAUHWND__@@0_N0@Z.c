/*
 * XREFs of ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z @ 0x18006B760
 * Callers:
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x18006B594 (_lambda_0676b7c7619c529295674955ce9b6082_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@433AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800011DC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U1@U-$_tlgWrapperByVal@$00@@U1@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U1@U1@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644533AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x18000512C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18000512C.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAPEBU_tlgProvider_t@@XZ @ 0x18006CAA8 (-Provider@InputDialTelemetry@InputDial@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18006CB84 (-zInternalStop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall InputDial::InputDialTelemetry::FindApplicationControllerActivity::Stop(
        InputDial::InputDialTelemetry::FindApplicationControllerActivity *this,
        const CHAR *a2,
        __int64 a3,
        char a4,
        HWND a5)
{
  int *v5; // rax
  int v10; // ecx
  int *v11; // rdi
  const struct _tlgProvider_t *v12; // r9
  int v13; // eax
  __int64 v14; // r8
  int v15; // ecx
  const struct _tlgProvider_t *v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // ecx
  __int64 v20; // r9
  int v21; // [rsp+E8h] [rbp-80h] BYREF
  DWORD v22; // [rsp+ECh] [rbp-7Ch] BYREF
  int v23; // [rsp+F0h] [rbp-78h] BYREF
  int v24; // [rsp+F4h] [rbp-74h] BYREF
  int v25; // [rsp+F8h] [rbp-70h] BYREF
  int v26; // [rsp+FCh] [rbp-6Ch] BYREF
  int v27; // [rsp+100h] [rbp-68h] BYREF
  int v28; // [rsp+104h] [rbp-64h] BYREF
  const CHAR *v29; // [rsp+108h] [rbp-60h] BYREF
  const CHAR *v30; // [rsp+110h] [rbp-58h] BYREF
  __int64 v31; // [rsp+118h] [rbp-50h] BYREF
  HWND v32; // [rsp+120h] [rbp-48h] BYREF
  HWND v33; // [rsp+128h] [rbp-40h] BYREF
  HWND v34; // [rsp+130h] [rbp-38h] BYREF
  const CHAR *v35; // [rsp+138h] [rbp-30h] BYREF
  const CHAR *v36; // [rsp+140h] [rbp-28h] BYREF
  const WCHAR *v37; // [rsp+148h] [rbp-20h] BYREF
  const CHAR *v38; // [rsp+150h] [rbp-18h] BYREF
  const WCHAR *v39; // [rsp+158h] [rbp-10h] BYREF
  const CHAR *v40; // [rsp+160h] [rbp-8h] BYREF
  const CHAR *v41; // [rsp+168h] [rbp+0h] BYREF
  const WCHAR *v42; // [rsp+170h] [rbp+8h] BYREF
  char v43; // [rsp+198h] [rbp+30h] BYREF

  v5 = (int *)*((_QWORD *)this + 34);
  v10 = v5[18];
  if ( v10 >= 0 || v10 != v5[22] || (v11 = v5 + 20, v5 == (int *)-80LL) )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v16 = InputDial::InputDialTelemetry::Provider();
    if ( *(_DWORD *)v16 > 5u )
    {
      v32 = a5;
      v43 = a4;
      v31 = a3;
      v30 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 34);
      v22 = CurrentThreadId;
      v19 = *(_DWORD *)(v18 + 72);
      v29 = 0LL;
      v21 = v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        (__int64)v16,
        (__int64)&unk_18046C347,
        v18 + 8,
        v20,
        (__int64)&v29,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v30,
        (__int64)&v31,
        (__int64)&v43,
        (__int64)&v32);
    }
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v12 = InputDial::InputDialTelemetry::Provider();
    if ( *(_DWORD *)v12 > 5u )
    {
      v24 = v11[4];
      v37 = (const WCHAR *)*((_QWORD *)v11 + 15);
      v38 = (const CHAR *)*((_QWORD *)v11 + 14);
      v13 = v11[26];
      v32 = 0LL;
      v14 = *((_QWORD *)this + 34);
      v25 = v13;
      v39 = (const WCHAR *)*((_QWORD *)v11 + 12);
      v40 = (const CHAR *)*((_QWORD *)v11 + 11);
      v26 = v11[20];
      v41 = (const CHAR *)*((_QWORD *)v11 + 9);
      v27 = v11[8];
      v42 = (const WCHAR *)*((_QWORD *)v11 + 3);
      v28 = *v11;
      v29 = (const CHAR *)*((_QWORD *)v11 + 16);
      v21 = v11[16];
      v30 = (const CHAR *)*((_QWORD *)v11 + 7);
      v22 = v11[2];
      v33 = a5;
      v36 = (const CHAR *)*((_QWORD *)v11 + 6);
      v15 = v11[17];
      v43 = a4;
      v34 = (HWND)a3;
      v35 = a2;
      v23 = v15;
      v31 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        (__int64)v12,
        (__int64)&unk_18046C3DE,
        v14 + 8,
        (__int64)v12,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v22,
        &v30,
        (__int64)&v21,
        &v29,
        (__int64)&v28,
        &v42,
        (__int64)&v27,
        &v41,
        (__int64)&v26,
        &v40,
        &v39,
        (__int64)&v25,
        &v38,
        &v37,
        (__int64)&v24,
        (__int64)&v23,
        &v36,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v43,
        (__int64)&v33);
    }
  }
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
