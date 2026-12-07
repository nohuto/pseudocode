/*
 * XREFs of ?Stop@DragSwitchItem@MultitaskingViewTelemetry@@QEAAXI@Z
 * Callers:
 *     _lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ?GetTabletModeState@MultitaskingViewTelemetry@@CAIXZ
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall MultitaskingViewTelemetry::DragSwitchItem::Stop(
        MultitaskingViewTelemetry::DragSwitchItem *this,
        int a2)
{
  int *v2; // rax
  int v5; // ecx
  int *v6; // rdi
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // rsi
  __int64 v9; // r8
  DWORD v10; // eax
  __int64 v11; // r9
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  int v16; // eax
  int v17; // [rsp+B0h] [rbp-80h] BYREF
  int v18; // [rsp+B4h] [rbp-7Ch] BYREF
  int v19; // [rsp+B8h] [rbp-78h] BYREF
  int v20; // [rsp+BCh] [rbp-74h] BYREF
  int v21; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v22; // [rsp+C8h] [rbp-68h] BYREF
  const WCHAR *v23; // [rsp+D0h] [rbp-60h] BYREF
  const wchar_t *v24; // [rsp+D8h] [rbp-58h] BYREF
  const WCHAR *v25; // [rsp+E0h] [rbp-50h] BYREF
  const wchar_t *v26; // [rsp+E8h] [rbp-48h] BYREF
  const wchar_t *v27; // [rsp+F0h] [rbp-40h] BYREF
  const WCHAR *v28; // [rsp+F8h] [rbp-38h] BYREF
  const wchar_t *v29; // [rsp+100h] [rbp-30h] BYREF
  const wchar_t *v30; // [rsp+108h] [rbp-28h] BYREF
  __int64 v31[6]; // [rsp+110h] [rbp-20h] BYREF
  int TabletModeState; // [rsp+150h] [rbp+20h] BYREF
  int v33; // [rsp+160h] [rbp+30h] BYREF
  DWORD v34; // [rsp+168h] [rbp+38h] BYREF

  v2 = (int *)*((_QWORD *)this + 34);
  v5 = v2[18];
  if ( v5 >= 0 || v5 != v2[22] || (v6 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v12 = WindowManagementLogging::Provider();
    v13 = (__int64)v12;
    if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x200000000000LL) )
    {
      TabletModeState = MultitaskingViewTelemetry::GetTabletModeState();
      v33 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v15 = *((_QWORD *)this + 34);
      v34 = CurrentThreadId;
      v16 = *(_DWORD *)(v15 + 72);
      v22 = 0LL;
      v17 = v16;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v13,
        byte_18088A9C2,
        (const GUID *)(v15 + 8),
        0LL,
        (__int64)&v22,
        (__int64)&v17,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&TabletModeState);
    }
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v7 = WindowManagementLogging::Provider();
    v8 = (__int64)v7;
    if ( *(_DWORD *)v7 > 5u && tlgKeywordOn((__int64)v7, 0x200000000000LL) )
    {
      TabletModeState = MultitaskingViewTelemetry::GetTabletModeState();
      v23 = (const WCHAR *)*((_QWORD *)v6 + 15);
      v9 = *((_QWORD *)this + 34);
      v24 = (const wchar_t *)*((_QWORD *)v6 + 14);
      v10 = v6[26];
      v22 = 0LL;
      v34 = v10;
      v25 = (const WCHAR *)*((_QWORD *)v6 + 12);
      v26 = (const wchar_t *)*((_QWORD *)v6 + 11);
      v18 = v6[20];
      v27 = (const wchar_t *)*((_QWORD *)v6 + 9);
      v19 = v6[8];
      v28 = (const WCHAR *)*((_QWORD *)v6 + 3);
      v20 = *v6;
      v29 = (const wchar_t *)*((_QWORD *)v6 + 16);
      v21 = v6[16];
      v30 = (const wchar_t *)*((_QWORD *)v6 + 7);
      v17 = v6[2];
      v33 = a2;
      v31[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v8,
        byte_18088AA2B,
        (const GUID *)(v9 + 8),
        v11,
        (__int64)&v22,
        (__int64)v31,
        (__int64)&v17,
        &v30,
        (__int64)&v21,
        &v29,
        (__int64)&v20,
        &v28,
        (__int64)&v19,
        &v27,
        (__int64)&v18,
        &v26,
        &v25,
        (__int64)&v34,
        &v24,
        &v23,
        (__int64)&v33,
        (__int64)&TabletModeState);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
