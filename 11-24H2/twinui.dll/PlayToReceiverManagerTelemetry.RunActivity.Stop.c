/*
 * XREFs of ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564AEBU?$_tlgWrapperByVal@$00@@7@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByVal@$00@@5@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@PlayToReceiverManagerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall PlayToReceiverManagerTelemetry::RunActivity::Stop(
        PlayToReceiverManagerTelemetry::RunActivity *this,
        int a2,
        char a3,
        char a4)
{
  int *v4; // rax
  int v9; // ecx
  int *v10; // rdi
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r8
  const WCHAR *v16; // rax
  __int64 v17; // rcx
  const struct _tlgProvider_t *v18; // rax
  __int64 v19; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // r9
  _BYTE v24[4]; // [rsp+C8h] [rbp-80h] BYREF
  int v25; // [rsp+CCh] [rbp-7Ch] BYREF
  DWORD v26; // [rsp+D0h] [rbp-78h] BYREF
  int v27; // [rsp+D4h] [rbp-74h] BYREF
  int v28; // [rsp+D8h] [rbp-70h] BYREF
  int v29; // [rsp+DCh] [rbp-6Ch] BYREF
  int v30; // [rsp+E0h] [rbp-68h] BYREF
  int v31; // [rsp+E4h] [rbp-64h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-60h] BYREF
  const WCHAR *v33; // [rsp+F0h] [rbp-58h] BYREF
  const CHAR *v34; // [rsp+F8h] [rbp-50h] BYREF
  const WCHAR *v35; // [rsp+100h] [rbp-48h] BYREF
  const CHAR *v36; // [rsp+108h] [rbp-40h] BYREF
  const CHAR *v37; // [rsp+110h] [rbp-38h] BYREF
  const WCHAR *v38; // [rsp+118h] [rbp-30h] BYREF
  const CHAR *v39; // [rsp+120h] [rbp-28h] BYREF
  const CHAR *v40; // [rsp+128h] [rbp-20h] BYREF
  __int64 v41; // [rsp+130h] [rbp-18h] BYREF
  char v42; // [rsp+158h] [rbp+10h] BYREF

  v4 = (int *)*((_QWORD *)this + 34);
  v9 = v4[18];
  if ( v9 >= 0 || v9 != v4[22] || (v10 = v4 + 20, v4 == (int *)-80LL) )
  {
    wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v18 = PlayToReceiverManagerLogging::Provider(v17);
    v19 = (__int64)v18;
    if ( *(_DWORD *)v18 > 5u && tlgKeywordOn((__int64)v18, 0x200000000000LL) )
    {
      v42 = a4;
      v24[0] = a3;
      v27 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v21 = *((_QWORD *)this + 34);
      v26 = CurrentThreadId;
      v22 = *(_DWORD *)(v21 + 72);
      v32 = 0LL;
      v25 = v22;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v19,
        byte_180473090,
        (const GUID *)(v21 + 8),
        v23,
        (__int64)&v32,
        (__int64)&v25,
        (__int64)&v26,
        (__int64)&v27,
        (__int64)v24,
        (__int64)&v42);
    }
  }
  else
  {
    wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v12 = PlayToReceiverManagerLogging::Provider(v11);
    if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x200000000000LL) )
    {
      v33 = (const WCHAR *)*((_QWORD *)v10 + 15);
      v34 = (const CHAR *)*((_QWORD *)v10 + 14);
      v15 = *((_QWORD *)this + 34);
      v29 = v10[26];
      v16 = (const WCHAR *)*((_QWORD *)v10 + 12);
      v32 = 0LL;
      v35 = v16;
      v36 = (const CHAR *)*((_QWORD *)v10 + 11);
      v30 = v10[20];
      v37 = (const CHAR *)*((_QWORD *)v10 + 9);
      v31 = v10[8];
      v38 = (const WCHAR *)*((_QWORD *)v10 + 3);
      v25 = *v10;
      v39 = (const CHAR *)*((_QWORD *)v10 + 16);
      v26 = v10[16];
      v40 = (const CHAR *)*((_QWORD *)v10 + 7);
      v27 = v10[2];
      v42 = a4;
      v24[0] = a3;
      v28 = a2;
      v41 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v13,
        byte_180472D25,
        (const GUID *)(v15 + 8),
        v14,
        (__int64)&v32,
        (__int64)&v41,
        (__int64)&v27,
        &v40,
        (__int64)&v26,
        &v39,
        (__int64)&v25,
        &v38,
        (__int64)&v31,
        &v37,
        (__int64)&v30,
        &v36,
        &v35,
        (__int64)&v29,
        &v34,
        &v33,
        (__int64)&v28,
        (__int64)v24,
        (__int64)&v42);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
