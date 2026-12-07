/*
 * XREFs of ?Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAX_N@Z
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@PlayToReceiverManagerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::Stop(
        PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity *this,
        char a2)
{
  int *v2; // rax
  int v5; // ecx
  int *v6; // rdi
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  const CHAR *v11; // rax
  const WCHAR *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // eax
  int v20; // [rsp+B0h] [rbp-80h] BYREF
  int v21; // [rsp+B4h] [rbp-7Ch] BYREF
  int v22; // [rsp+B8h] [rbp-78h] BYREF
  int v23; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-70h] BYREF
  const WCHAR *v25; // [rsp+C8h] [rbp-68h] BYREF
  const CHAR *v26; // [rsp+D0h] [rbp-60h] BYREF
  const WCHAR *v27; // [rsp+D8h] [rbp-58h] BYREF
  const CHAR *v28; // [rsp+E0h] [rbp-50h] BYREF
  const CHAR *v29; // [rsp+E8h] [rbp-48h] BYREF
  const WCHAR *v30; // [rsp+F0h] [rbp-40h] BYREF
  const CHAR *v31; // [rsp+F8h] [rbp-38h] BYREF
  const CHAR *v32; // [rsp+100h] [rbp-30h] BYREF
  __int64 v33[3]; // [rsp+108h] [rbp-28h] BYREF
  char v34; // [rsp+130h] [rbp+0h] BYREF
  DWORD v35; // [rsp+140h] [rbp+10h] BYREF
  int v36; // [rsp+148h] [rbp+18h] BYREF

  v2 = (int *)*((_QWORD *)this + 34);
  v5 = v2[18];
  if ( v5 >= 0 || v5 != v2[22] || (v6 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = PlayToReceiverManagerLogging::Provider(v14);
    v16 = (__int64)v15;
    if ( *(_DWORD *)v15 > 5u && tlgKeywordOn((__int64)v15, 0x200000000000LL) )
    {
      v34 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 34);
      v35 = CurrentThreadId;
      v19 = *(_DWORD *)(v18 + 72);
      v24 = 0LL;
      v36 = v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v16,
        byte_1804737A7,
        (const GUID *)(v18 + 8),
        0LL,
        (__int64)&v24,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v34);
    }
  }
  else
  {
    wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = PlayToReceiverManagerLogging::Provider(v7);
    if ( *(_DWORD *)v8 > 5u && tlgKeywordOn((__int64)v8, 0x200000000000LL, v9, v8) )
    {
      v11 = (const CHAR *)*((_QWORD *)v6 + 14);
      v12 = (const WCHAR *)*((_QWORD *)v6 + 15);
      v13 = *((_QWORD *)this + 34);
      v24 = 0LL;
      v26 = v11;
      v35 = v6[26];
      v27 = (const WCHAR *)*((_QWORD *)v6 + 12);
      v28 = (const CHAR *)*((_QWORD *)v6 + 11);
      v36 = v6[20];
      v29 = (const CHAR *)*((_QWORD *)v6 + 9);
      v20 = v6[8];
      v30 = (const WCHAR *)*((_QWORD *)v6 + 3);
      v21 = *v6;
      v31 = (const CHAR *)*((_QWORD *)v6 + 16);
      v22 = v6[16];
      v32 = (const CHAR *)*((_QWORD *)v6 + 7);
      v23 = v6[2];
      v25 = v12;
      v34 = a2;
      v33[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
        v10,
        byte_1804730FD,
        (const GUID *)(v13 + 8),
        v10,
        (__int64)&v24,
        (__int64)v33,
        (__int64)&v23,
        &v32,
        (__int64)&v22,
        &v31,
        (__int64)&v21,
        &v30,
        (__int64)&v20,
        &v29,
        (__int64)&v36,
        &v28,
        &v27,
        (__int64)&v35,
        &v26,
        &v25,
        (__int64)&v34);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
