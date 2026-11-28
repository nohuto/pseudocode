/*
 * XREFs of ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z @ 0x18016FD24
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180171620 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U2@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645664AEBU?$_tlgWrapperByVal@$00@@7@Z @ 0x1800027C0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1800027C0.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$00@@6@Z @ 0x1800030DC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@G@@U2@U-$_tlgWrapper.c)
 *     _tlgKeywordOn @ 0x18004110C (_tlgKeywordOn.c)
 *     ?Provider@AutoplayUILogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800D74A0 (-Provider@AutoplayUILogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18010C760 (-zInternalStop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflecto.c)
 */

void __fastcall AutoplayUITelemetry::InvokeAutoplayHandler::Stop(
        AutoplayUITelemetry::InvokeAutoplayHandler *this,
        const WCHAR *a2,
        int a3,
        char a4,
        bool a5)
{
  int *v5; // rax
  int v10; // ecx
  int *v11; // rdi
  __int64 v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r9
  __int64 v15; // r8
  const CHAR *v16; // rax
  __int64 v17; // rcx
  const struct _tlgProvider_t *v18; // rax
  __int64 v19; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // r9
  _BYTE v24[4]; // [rsp+C0h] [rbp-80h] BYREF
  int v25; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v26; // [rsp+C8h] [rbp-78h] BYREF
  int v27; // [rsp+CCh] [rbp-74h] BYREF
  int v28; // [rsp+D0h] [rbp-70h] BYREF
  int v29; // [rsp+D4h] [rbp-6Ch] BYREF
  int v30; // [rsp+D8h] [rbp-68h] BYREF
  int v31; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-60h] BYREF
  const WCHAR *v33; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v34; // [rsp+F0h] [rbp-50h] BYREF
  const WCHAR *v35; // [rsp+F8h] [rbp-48h] BYREF
  const CHAR *v36; // [rsp+100h] [rbp-40h] BYREF
  const WCHAR *v37; // [rsp+108h] [rbp-38h] BYREF
  const CHAR *v38; // [rsp+110h] [rbp-30h] BYREF
  const CHAR *v39; // [rsp+118h] [rbp-28h] BYREF
  const WCHAR *v40; // [rsp+120h] [rbp-20h] BYREF
  const CHAR *v41; // [rsp+128h] [rbp-18h] BYREF
  const CHAR *v42; // [rsp+130h] [rbp-10h] BYREF
  bool v43; // [rsp+160h] [rbp+20h] BYREF

  v5 = (int *)*((_QWORD *)this + 34);
  v10 = v5[18];
  if ( v10 >= 0 || v10 != v5[22] || (v11 = v5 + 20, v5 == (int *)-80LL) )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v18 = AutoplayUILogging::Provider(v17);
    v19 = (__int64)v18;
    if ( *(_DWORD *)v18 > 5u && tlgKeywordOn((__int64)v18, 0x400000000000LL) )
    {
      v43 = a5;
      v24[0] = a4;
      v27 = a3;
      v33 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v21 = *((_QWORD *)this + 34);
      v26 = CurrentThreadId;
      v22 = *(_DWORD *)(v21 + 72);
      v32 = 0LL;
      v25 = v22;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v19,
        (__int64)&unk_180464C89,
        v21 + 8,
        v23,
        (__int64)&v32,
        (__int64)&v25,
        (__int64)&v26,
        &v33,
        (__int64)&v27,
        (__int64)v24,
        (__int64)&v43);
    }
  }
  else
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = AutoplayUILogging::Provider(v12);
    if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL) )
    {
      v35 = (const WCHAR *)*((_QWORD *)v11 + 15);
      v36 = (const CHAR *)*((_QWORD *)v11 + 14);
      v29 = v11[26];
      v15 = *((_QWORD *)this + 34);
      v37 = (const WCHAR *)*((_QWORD *)v11 + 12);
      v16 = (const CHAR *)*((_QWORD *)v11 + 11);
      v33 = 0LL;
      v38 = v16;
      v30 = v11[20];
      v39 = (const CHAR *)*((_QWORD *)v11 + 9);
      v31 = v11[8];
      v40 = (const WCHAR *)*((_QWORD *)v11 + 3);
      v25 = *v11;
      v41 = (const CHAR *)*((_QWORD *)v11 + 16);
      v26 = v11[16];
      v42 = (const CHAR *)*((_QWORD *)v11 + 7);
      v27 = v11[2];
      v43 = a5;
      v24[0] = a4;
      v28 = a3;
      v34 = a2;
      v32 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v14,
        (__int64)&unk_180464D0F,
        v15 + 8,
        v14,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v27,
        &v42,
        (__int64)&v26,
        &v41,
        (__int64)&v25,
        &v40,
        (__int64)&v31,
        &v39,
        (__int64)&v30,
        &v38,
        &v37,
        (__int64)&v29,
        &v36,
        &v35,
        &v34,
        (__int64)&v28,
        (__int64)v24,
        (__int64)&v43);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
