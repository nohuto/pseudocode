/*
 * XREFs of ?Stop@PinManagerRequestPinItem@PinManagerTelemetry@@QEAAXPEBG00W4PinManagerRequestPinItemResult@2@@Z
 * Callers:
 *     ??R_lambda_843bb4f9d601a8a476333f903392fa1f_@@QEAA@W4PinManagerRequestPinItemResult@PinManagerTelemetry@@J@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U4@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564566664@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@554@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTouchpadControllerExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@PinManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall PinManagerTelemetry::PinManagerRequestPinItem::Stop(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        int a5)
{
  int *v5; // rax
  int v10; // ecx
  int *v11; // rdi
  __int64 v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rcx
  const struct _tlgProvider_t *v17; // rax
  __int64 v18; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v23; // [rsp+C4h] [rbp-7Ch] BYREF
  int v24; // [rsp+C8h] [rbp-78h] BYREF
  int v25; // [rsp+CCh] [rbp-74h] BYREF
  int v26; // [rsp+D0h] [rbp-70h] BYREF
  int v27; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v28; // [rsp+D8h] [rbp-68h] BYREF
  const WCHAR *v29; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-50h] BYREF
  const WCHAR *v32; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v33; // [rsp+100h] [rbp-40h] BYREF
  const WCHAR *v34; // [rsp+108h] [rbp-38h] BYREF
  const WCHAR *v35; // [rsp+110h] [rbp-30h] BYREF
  const wchar_t *v36; // [rsp+118h] [rbp-28h] BYREF
  const WCHAR *v37; // [rsp+120h] [rbp-20h] BYREF
  const wchar_t *v38; // [rsp+128h] [rbp-18h] BYREF
  const wchar_t *v39; // [rsp+130h] [rbp-10h] BYREF
  const WCHAR *v40; // [rsp+138h] [rbp-8h] BYREF
  int v41; // [rsp+160h] [rbp+20h] BYREF

  v5 = *(int **)(a1 + 272);
  v10 = v5[18];
  if ( v10 >= 0 || v10 != v5[22] || (v11 = v5 + 20, v5 == (int *)-80LL) )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v17 = PinManagerTelemetry::Provider(v16);
    v18 = (__int64)v17;
    if ( *(_DWORD *)v17 > 5u && tlgKeywordOn((__int64)v17, 0x400000000000LL) )
    {
      v41 = a5;
      v31 = (__int64)a4;
      v30 = (__int64)a3;
      v29 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v20 = *(_QWORD *)(a1 + 272);
      v23 = CurrentThreadId;
      v22 = *(_DWORD *)(v20 + 72);
      v28 = 0x2000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v18,
        byte_1808871EB,
        (const GUID *)(v20 + 8),
        v21,
        (__int64)&v28,
        (__int64)&v22,
        (__int64)&v23,
        &v29,
        (const WCHAR **)&v30,
        (const WCHAR **)&v31,
        (__int64)&v41);
    }
  }
  else
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v13 = PinManagerTelemetry::Provider(v12);
    if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL) )
    {
      v35 = (const WCHAR *)*((_QWORD *)v11 + 15);
      v36 = (const wchar_t *)*((_QWORD *)v11 + 14);
      v24 = v11[26];
      v15 = *(_QWORD *)(a1 + 272);
      v37 = (const WCHAR *)*((_QWORD *)v11 + 12);
      v38 = (const wchar_t *)*((_QWORD *)v11 + 11);
      v25 = v11[20];
      v39 = (const wchar_t *)*((_QWORD *)v11 + 9);
      v26 = v11[8];
      v40 = (const WCHAR *)*((_QWORD *)v11 + 3);
      v27 = *v11;
      v28 = *((_QWORD *)v11 + 16);
      v22 = v11[16];
      v29 = (const WCHAR *)*((_QWORD *)v11 + 7);
      v23 = v11[2];
      v41 = a5;
      v32 = a4;
      v33 = a3;
      v34 = a2;
      v30 = 0x1000000LL;
      v31 = 0x2000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v14,
        byte_18088728B,
        (const GUID *)(v15 + 8),
        v14,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v23,
        &v29,
        (__int64)&v22,
        (const wchar_t **)&v28,
        (__int64)&v27,
        &v40,
        (__int64)&v26,
        &v39,
        (__int64)&v25,
        &v38,
        &v37,
        (__int64)&v24,
        &v36,
        &v35,
        &v34,
        &v33,
        &v32,
        (__int64)&v41);
    }
  }
  wil::ActivityBase<TouchpadControllerExperienceManagerLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
