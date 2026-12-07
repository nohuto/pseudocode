/*
 * XREFs of ?Stop@DismissMultitaskingView@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z
 * Callers:
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ
 *     ?DismissView@?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ
 *     ?DismissView@?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UEAAJXZ
 *     ?DismissView@?$CMultitaskingViewHostBase@UIVirtualDesktopSwitcherHost@@@@UEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall MultitaskingViewTelemetry::DismissMultitaskingView::Stop(__int64 a1, int a2)
{
  int *v2; // rax
  int v5; // ecx
  const struct _tlgProvider_t *v6; // rax
  const struct _tlgProvider_t *v7; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v9; // rcx
  int v10; // eax
  int *v11; // rdi
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  const wchar_t *v15; // rax
  const WCHAR *v16; // rcx
  __int64 v17; // r8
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

  v2 = *(int **)(a1 + 272);
  v5 = v2[18];
  if ( v5 >= 0 || v5 != v2[22] || (v11 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v6 = WindowManagementLogging::Provider();
    v7 = v6;
    if ( *(_DWORD *)v6 > 5u
      && (*((_QWORD *)v6 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v6 + 3) & 0x400000000000LL) == *((_QWORD *)v6 + 3) )
    {
      v21 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v9 = *(_QWORD *)(a1 + 272);
      v50 = 0;
      v47 = 0;
      v44 = 0;
      v41 = 0;
      v20 = CurrentThreadId;
      v10 = *(_DWORD *)(v9 + 72);
      v25 = 0LL;
      v19 = v10;
      v48 = &v21;
      v45 = &v20;
      v42 = &v19;
      v39 = &v25;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData.Ptr = *((_QWORD *)v7 + 1);
      v49 = 4;
      v46 = 4;
      v43 = 4;
      v40 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v36 = &unk_1808764D1;
      UserData.Reserved = 2;
      v37 = 86;
      v38 = 1;
      v18 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v7 + 4), &EventDescriptor, (LPCGUID)(v9 + 8), 0LL, 6u, &UserData);
    }
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v12 = WindowManagementLogging::Provider();
    if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL, v13, v12) )
    {
      v15 = (const wchar_t *)*((_QWORD *)v11 + 14);
      v16 = (const WCHAR *)*((_QWORD *)v11 + 15);
      v17 = *(_QWORD *)(a1 + 272);
      v25 = 0LL;
      v28 = v15;
      v23 = v11[26];
      v29 = (const WCHAR *)*((_QWORD *)v11 + 12);
      v30 = (const wchar_t *)*((_QWORD *)v11 + 11);
      v24 = v11[20];
      v31 = (const wchar_t *)*((_QWORD *)v11 + 9);
      v18 = v11[8];
      v32 = (const WCHAR *)*((_QWORD *)v11 + 3);
      v19 = *v11;
      v33 = (const wchar_t *)*((_QWORD *)v11 + 16);
      v20 = v11[16];
      v34 = (const wchar_t *)*((_QWORD *)v11 + 7);
      v21 = v11[2];
      v27 = v16;
      v22 = a2;
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v14,
        byte_180876528,
        (const GUID *)(v17 + 8),
        v14,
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
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
