/*
 * XREFs of ?Stop@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXI@Z
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::Stop(
        SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed *this,
        int a2)
{
  int *v2; // rax
  int v5; // ecx
  int *v6; // rdi
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  const WCHAR *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rax
  const struct _tlgProvider_t *v15; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v17; // rcx
  unsigned int v18; // [rsp+B0h] [rbp-80h] BYREF
  int v19; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v20; // [rsp+B8h] [rbp-78h] BYREF
  int v21; // [rsp+BCh] [rbp-74h] BYREF
  int v22; // [rsp+C0h] [rbp-70h] BYREF
  int v23; // [rsp+C4h] [rbp-6Ch] BYREF
  int v24; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+D0h] [rbp-60h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+D8h] [rbp-58h] BYREF
  const WCHAR *v27; // [rsp+E8h] [rbp-48h] BYREF
  const wchar_t *v28; // [rsp+F0h] [rbp-40h] BYREF
  const WCHAR *v29; // [rsp+F8h] [rbp-38h] BYREF
  const wchar_t *v30; // [rsp+100h] [rbp-30h] BYREF
  const wchar_t *v31; // [rsp+108h] [rbp-28h] BYREF
  const WCHAR *v32; // [rsp+110h] [rbp-20h] BYREF
  const wchar_t *v33; // [rsp+118h] [rbp-18h] BYREF
  const wchar_t *v34; // [rsp+120h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+130h] [rbp+0h] BYREF
  void *v36; // [rsp+140h] [rbp+10h]
  int v37; // [rsp+148h] [rbp+18h]
  int v38; // [rsp+14Ch] [rbp+1Ch]
  __int64 *v39; // [rsp+150h] [rbp+20h]
  int v40; // [rsp+158h] [rbp+28h]
  int v41; // [rsp+15Ch] [rbp+2Ch]
  int *v42; // [rsp+160h] [rbp+30h]
  int v43; // [rsp+168h] [rbp+38h]
  int v44; // [rsp+16Ch] [rbp+3Ch]
  DWORD *v45; // [rsp+170h] [rbp+40h]
  int v46; // [rsp+178h] [rbp+48h]
  int v47; // [rsp+17Ch] [rbp+4Ch]
  int *v48; // [rsp+180h] [rbp+50h]
  int v49; // [rsp+188h] [rbp+58h]
  int v50; // [rsp+18Ch] [rbp+5Ch]

  v2 = (int *)*((_QWORD *)this + 34);
  v5 = v2[18];
  if ( v5 >= 0 || v5 != v2[22] || (v6 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v14 = SingleViewExperienceLogging::Provider(v13);
    v15 = v14;
    if ( *(_DWORD *)v14 > 5u
      && (*((_QWORD *)v14 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v14 + 3) & 0x200000000000LL) == *((_QWORD *)v14 + 3) )
    {
      v21 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *((_QWORD *)this + 34);
      v50 = 0;
      v47 = 0;
      v44 = 0;
      v41 = 0;
      v20 = CurrentThreadId;
      v19 = *(_DWORD *)(v17 + 72);
      v25 = 0x1000000LL;
      v48 = &v21;
      v45 = &v20;
      v42 = &v19;
      v39 = &v25;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData.Ptr = *((_QWORD *)v15 + 1);
      v49 = 4;
      v46 = 4;
      v43 = 4;
      v40 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x200000000000LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v36 = &unk_1808A274C;
      UserData.Reserved = 2;
      v37 = 102;
      v38 = 1;
      v18 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v15 + 4), &EventDescriptor, (LPCGUID)(v17 + 8), 0LL, 6u, &UserData);
    }
  }
  else
  {
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = SingleViewExperienceLogging::Provider(v7);
    if ( *(_DWORD *)v8 > 5u && tlgKeywordOn((__int64)v8, 0x200000000000LL, v9, v8) )
    {
      v11 = (const WCHAR *)*((_QWORD *)v6 + 15);
      v12 = *((_QWORD *)this + 34);
      v28 = (const wchar_t *)*((_QWORD *)v6 + 14);
      v23 = v6[26];
      v29 = (const WCHAR *)*((_QWORD *)v6 + 12);
      v30 = (const wchar_t *)*((_QWORD *)v6 + 11);
      v24 = v6[20];
      v31 = (const wchar_t *)*((_QWORD *)v6 + 9);
      v18 = v6[8];
      v32 = (const WCHAR *)*((_QWORD *)v6 + 3);
      v19 = *v6;
      v33 = (const wchar_t *)*((_QWORD *)v6 + 16);
      v20 = v6[16];
      v34 = (const wchar_t *)*((_QWORD *)v6 + 7);
      v21 = v6[2];
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v25 = 0x1000000LL;
      v27 = v11;
      v22 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v10,
        byte_1808A24CF,
        (const GUID *)(v12 + 8),
        v10,
        (__int64)&v25,
        (__int64)&EventDescriptor,
        (__int64)&v21,
        &v34,
        (__int64)&v20,
        &v33,
        (__int64)&v19,
        &v32,
        (__int64)&v18,
        &v31,
        (__int64)&v24,
        &v30,
        &v29,
        (__int64)&v23,
        &v28,
        &v27,
        (__int64)&v22);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
