/*
 * XREFs of ?Stop@OfficeInstalled@PenWorkspaceBrokerTelemetry@@QEAAX_N@Z
 * Callers:
 *     ?LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VPenWorkspaceBrokerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@PenWorkspaceBrokerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall PenWorkspaceBrokerTelemetry::OfficeInstalled::Stop(
        PenWorkspaceBrokerTelemetry::OfficeInstalled *this,
        char a2)
{
  int *v2; // rax
  int v5; // ecx
  int *v6; // rdi
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  const wchar_t *v11; // rax
  const WCHAR *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // r9
  int v21; // [rsp+B0h] [rbp-80h] BYREF
  int v22; // [rsp+B4h] [rbp-7Ch] BYREF
  int v23; // [rsp+B8h] [rbp-78h] BYREF
  int v24; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-70h] BYREF
  const WCHAR *v26; // [rsp+C8h] [rbp-68h] BYREF
  const wchar_t *v27; // [rsp+D0h] [rbp-60h] BYREF
  const WCHAR *v28; // [rsp+D8h] [rbp-58h] BYREF
  const wchar_t *v29; // [rsp+E0h] [rbp-50h] BYREF
  const wchar_t *v30; // [rsp+E8h] [rbp-48h] BYREF
  const WCHAR *v31; // [rsp+F0h] [rbp-40h] BYREF
  const wchar_t *v32; // [rsp+F8h] [rbp-38h] BYREF
  const wchar_t *v33; // [rsp+100h] [rbp-30h] BYREF
  __int64 v34[3]; // [rsp+108h] [rbp-28h] BYREF
  char v35; // [rsp+130h] [rbp+0h] BYREF
  DWORD v36; // [rsp+140h] [rbp+10h] BYREF
  int v37; // [rsp+148h] [rbp+18h] BYREF

  v2 = (int *)*((_QWORD *)this + 34);
  v5 = v2[18];
  if ( v5 >= 0 || v5 != v2[22] || (v6 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = PenWorkspaceBrokerLogging::Provider(v14);
    v16 = (__int64)v15;
    if ( *(_DWORD *)v15 > 5u && tlgKeywordOn((__int64)v15, 0x200000000000LL) )
    {
      v35 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 34);
      v36 = CurrentThreadId;
      v19 = *(_DWORD *)(v18 + 72);
      v25 = 0LL;
      v37 = v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v16,
        byte_180864BFD,
        (const GUID *)(v18 + 8),
        v20,
        (__int64)&v25,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = PenWorkspaceBrokerLogging::Provider(v7);
    if ( *(_DWORD *)v8 > 5u && tlgKeywordOn((__int64)v8, 0x200000000000LL, v9, v8) )
    {
      v11 = (const wchar_t *)*((_QWORD *)v6 + 14);
      v12 = (const WCHAR *)*((_QWORD *)v6 + 15);
      v13 = *((_QWORD *)this + 34);
      v25 = 0LL;
      v27 = v11;
      v36 = v6[26];
      v28 = (const WCHAR *)*((_QWORD *)v6 + 12);
      v29 = (const wchar_t *)*((_QWORD *)v6 + 11);
      v37 = v6[20];
      v30 = (const wchar_t *)*((_QWORD *)v6 + 9);
      v21 = v6[8];
      v31 = (const WCHAR *)*((_QWORD *)v6 + 3);
      v22 = *v6;
      v32 = (const wchar_t *)*((_QWORD *)v6 + 16);
      v23 = v6[16];
      v33 = (const wchar_t *)*((_QWORD *)v6 + 7);
      v24 = v6[2];
      v26 = v12;
      v35 = a2;
      v34[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
        v10,
        byte_180864AC2,
        (const GUID *)(v13 + 8),
        v10,
        (__int64)&v25,
        (__int64)v34,
        (__int64)&v24,
        &v33,
        (__int64)&v23,
        &v32,
        (__int64)&v22,
        &v31,
        (__int64)&v21,
        &v30,
        (__int64)&v37,
        &v29,
        &v28,
        (__int64)&v36,
        &v27,
        &v26,
        (__int64)&v35);
    }
  }
  wil::ActivityBase<PenWorkspaceBrokerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
