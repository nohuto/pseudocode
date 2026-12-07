/*
 * XREFs of ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z
 * Callers:
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U1@U1@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644533AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@433AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@InputDialTelemetry@InputDial@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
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
  __int64 v12; // rcx
  const struct _tlgProvider_t *v13; // r9
  int v14; // eax
  __int64 v15; // r8
  int v16; // ecx
  __int64 v17; // rcx
  const struct _tlgProvider_t *v18; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v20; // r8
  int v21; // ecx
  __int64 v22; // r9
  int v23; // [rsp+E8h] [rbp-80h] BYREF
  DWORD v24; // [rsp+ECh] [rbp-7Ch] BYREF
  int v25; // [rsp+F0h] [rbp-78h] BYREF
  int v26; // [rsp+F4h] [rbp-74h] BYREF
  int v27; // [rsp+F8h] [rbp-70h] BYREF
  int v28; // [rsp+FCh] [rbp-6Ch] BYREF
  int v29; // [rsp+100h] [rbp-68h] BYREF
  int v30; // [rsp+104h] [rbp-64h] BYREF
  const CHAR *v31; // [rsp+108h] [rbp-60h] BYREF
  const CHAR *v32; // [rsp+110h] [rbp-58h] BYREF
  __int64 v33; // [rsp+118h] [rbp-50h] BYREF
  HWND v34; // [rsp+120h] [rbp-48h] BYREF
  HWND v35; // [rsp+128h] [rbp-40h] BYREF
  HWND v36; // [rsp+130h] [rbp-38h] BYREF
  const CHAR *v37; // [rsp+138h] [rbp-30h] BYREF
  const CHAR *v38; // [rsp+140h] [rbp-28h] BYREF
  const WCHAR *v39; // [rsp+148h] [rbp-20h] BYREF
  const CHAR *v40; // [rsp+150h] [rbp-18h] BYREF
  const WCHAR *v41; // [rsp+158h] [rbp-10h] BYREF
  const CHAR *v42; // [rsp+160h] [rbp-8h] BYREF
  const CHAR *v43; // [rsp+168h] [rbp+0h] BYREF
  const WCHAR *v44; // [rsp+170h] [rbp+8h] BYREF
  char v45; // [rsp+198h] [rbp+30h] BYREF

  v5 = (int *)*((_QWORD *)this + 34);
  v10 = v5[18];
  if ( v10 >= 0 || v10 != v5[22] || (v11 = v5 + 20, v5 == (int *)-80LL) )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v18 = InputDial::InputDialTelemetry::Provider(v17);
    if ( *(_DWORD *)v18 > 5u )
    {
      v34 = a5;
      v45 = a4;
      v33 = a3;
      v32 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v20 = *((_QWORD *)this + 34);
      v24 = CurrentThreadId;
      v21 = *(_DWORD *)(v20 + 72);
      v31 = 0LL;
      v23 = v21;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        (__int64)v18,
        byte_18046C347,
        (const GUID *)(v20 + 8),
        v22,
        (__int64)&v31,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v32,
        (__int64)&v33,
        (__int64)&v45,
        (__int64)&v34);
    }
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = InputDial::InputDialTelemetry::Provider(v12);
    if ( *(_DWORD *)v13 > 5u )
    {
      v26 = v11[4];
      v39 = (const WCHAR *)*((_QWORD *)v11 + 15);
      v40 = (const CHAR *)*((_QWORD *)v11 + 14);
      v14 = v11[26];
      v34 = 0LL;
      v15 = *((_QWORD *)this + 34);
      v27 = v14;
      v41 = (const WCHAR *)*((_QWORD *)v11 + 12);
      v42 = (const CHAR *)*((_QWORD *)v11 + 11);
      v28 = v11[20];
      v43 = (const CHAR *)*((_QWORD *)v11 + 9);
      v29 = v11[8];
      v44 = (const WCHAR *)*((_QWORD *)v11 + 3);
      v30 = *v11;
      v31 = (const CHAR *)*((_QWORD *)v11 + 16);
      v23 = v11[16];
      v32 = (const CHAR *)*((_QWORD *)v11 + 7);
      v24 = v11[2];
      v35 = a5;
      v38 = (const CHAR *)*((_QWORD *)v11 + 6);
      v16 = v11[17];
      v45 = a4;
      v36 = (HWND)a3;
      v37 = a2;
      v25 = v16;
      v33 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        (__int64)v13,
        byte_18046C3DE,
        (const GUID *)(v15 + 8),
        (__int64)v13,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v24,
        &v32,
        (__int64)&v23,
        &v31,
        (__int64)&v30,
        &v44,
        (__int64)&v29,
        &v43,
        (__int64)&v28,
        &v42,
        &v41,
        (__int64)&v27,
        &v40,
        &v39,
        (__int64)&v26,
        (__int64)&v25,
        &v38,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v45,
        (__int64)&v35);
    }
  }
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
