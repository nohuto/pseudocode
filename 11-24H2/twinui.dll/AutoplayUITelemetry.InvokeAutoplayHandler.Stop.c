/*
 * XREFs of ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U2@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645664AEBU?$_tlgWrapperByVal@$00@@7@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$00@@6@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@AutoplayUILogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall AutoplayUITelemetry::InvokeAutoplayHandler::Stop(
        AutoplayUITelemetry::InvokeAutoplayHandler *this,
        const unsigned __int16 *a2,
        int a3,
        char a4,
        bool a5)
{
  int *v5; // rax
  int v10; // ecx
  int *v11; // rdi
  __int64 v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  const CHAR *v17; // rax
  __int64 v18; // rcx
  const struct _tlgProvider_t *v19; // rax
  __int64 v20; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // r9
  _BYTE v25[4]; // [rsp+C0h] [rbp-80h] BYREF
  int v26; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v27; // [rsp+C8h] [rbp-78h] BYREF
  int v28; // [rsp+CCh] [rbp-74h] BYREF
  int v29; // [rsp+D0h] [rbp-70h] BYREF
  int v30; // [rsp+D4h] [rbp-6Ch] BYREF
  int v31; // [rsp+D8h] [rbp-68h] BYREF
  int v32; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-60h] BYREF
  const WCHAR *v34; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v35; // [rsp+F0h] [rbp-50h] BYREF
  const WCHAR *v36; // [rsp+F8h] [rbp-48h] BYREF
  const CHAR *v37; // [rsp+100h] [rbp-40h] BYREF
  const WCHAR *v38; // [rsp+108h] [rbp-38h] BYREF
  const CHAR *v39; // [rsp+110h] [rbp-30h] BYREF
  const CHAR *v40; // [rsp+118h] [rbp-28h] BYREF
  const WCHAR *v41; // [rsp+120h] [rbp-20h] BYREF
  const CHAR *v42; // [rsp+128h] [rbp-18h] BYREF
  const CHAR *v43; // [rsp+130h] [rbp-10h] BYREF
  bool v44; // [rsp+160h] [rbp+20h] BYREF

  v5 = (int *)*((_QWORD *)this + 34);
  v10 = v5[18];
  if ( v10 >= 0 || v10 != v5[22] || (v11 = v5 + 20, v5 == (int *)-80LL) )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v19 = AutoplayUILogging::Provider(v18);
    v20 = (__int64)v19;
    if ( *(_DWORD *)v19 > 5u && tlgKeywordOn((__int64)v19, 0x400000000000LL) )
    {
      v44 = a5;
      v25[0] = a4;
      v28 = a3;
      v34 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v22 = *((_QWORD *)this + 34);
      v27 = CurrentThreadId;
      v23 = *(_DWORD *)(v22 + 72);
      v33 = 0LL;
      v26 = v23;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v20,
        byte_180464C89,
        (const GUID *)(v22 + 8),
        v24,
        (__int64)&v33,
        (__int64)&v26,
        (__int64)&v27,
        &v34,
        (__int64)&v28,
        (__int64)v25,
        (__int64)&v44);
    }
  }
  else
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = AutoplayUILogging::Provider(v12);
    if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL, v14, v13) )
    {
      v36 = (const WCHAR *)*((_QWORD *)v11 + 15);
      v37 = (const CHAR *)*((_QWORD *)v11 + 14);
      v30 = v11[26];
      v16 = *((_QWORD *)this + 34);
      v38 = (const WCHAR *)*((_QWORD *)v11 + 12);
      v17 = (const CHAR *)*((_QWORD *)v11 + 11);
      v34 = 0LL;
      v39 = v17;
      v31 = v11[20];
      v40 = (const CHAR *)*((_QWORD *)v11 + 9);
      v32 = v11[8];
      v41 = (const WCHAR *)*((_QWORD *)v11 + 3);
      v26 = *v11;
      v42 = (const CHAR *)*((_QWORD *)v11 + 16);
      v27 = v11[16];
      v43 = (const CHAR *)*((_QWORD *)v11 + 7);
      v28 = v11[2];
      v44 = a5;
      v25[0] = a4;
      v29 = a3;
      v35 = a2;
      v33 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v15,
        byte_180464D0F,
        (const GUID *)(v16 + 8),
        v15,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v28,
        &v43,
        (__int64)&v27,
        &v42,
        (__int64)&v26,
        &v41,
        (__int64)&v32,
        &v40,
        (__int64)&v31,
        &v39,
        &v38,
        (__int64)&v30,
        &v37,
        &v36,
        &v35,
        (__int64)&v29,
        (__int64)v25,
        (__int64)&v44);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
