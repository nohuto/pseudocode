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
  __int64 v13; // r9
  const wchar_t *v14; // rax
  const WCHAR *v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // [rsp+B0h] [rbp-80h] BYREF
  int v18; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v19; // [rsp+B8h] [rbp-78h] BYREF
  int v20; // [rsp+BCh] [rbp-74h] BYREF
  int v21; // [rsp+C0h] [rbp-70h] BYREF
  int v22; // [rsp+C4h] [rbp-6Ch] BYREF
  int v23; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v24; // [rsp+D0h] [rbp-60h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+D8h] [rbp-58h] BYREF
  const WCHAR *v26; // [rsp+E8h] [rbp-48h] BYREF
  const wchar_t *v27; // [rsp+F0h] [rbp-40h] BYREF
  const WCHAR *v28; // [rsp+F8h] [rbp-38h] BYREF
  const wchar_t *v29; // [rsp+100h] [rbp-30h] BYREF
  const wchar_t *v30; // [rsp+108h] [rbp-28h] BYREF
  const WCHAR *v31; // [rsp+110h] [rbp-20h] BYREF
  const wchar_t *v32; // [rsp+118h] [rbp-18h] BYREF
  const wchar_t *v33; // [rsp+120h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+130h] [rbp+0h] BYREF
  void *v35; // [rsp+140h] [rbp+10h]
  int v36; // [rsp+148h] [rbp+18h]
  int v37; // [rsp+14Ch] [rbp+1Ch]
  __int64 *v38; // [rsp+150h] [rbp+20h]
  int v39; // [rsp+158h] [rbp+28h]
  int v40; // [rsp+15Ch] [rbp+2Ch]
  int *v41; // [rsp+160h] [rbp+30h]
  int v42; // [rsp+168h] [rbp+38h]
  int v43; // [rsp+16Ch] [rbp+3Ch]
  DWORD *v44; // [rsp+170h] [rbp+40h]
  int v45; // [rsp+178h] [rbp+48h]
  int v46; // [rsp+17Ch] [rbp+4Ch]
  int *v47; // [rsp+180h] [rbp+50h]
  int v48; // [rsp+188h] [rbp+58h]
  int v49; // [rsp+18Ch] [rbp+5Ch]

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
      v20 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v9 = *(_QWORD *)(a1 + 272);
      v49 = 0;
      v46 = 0;
      v43 = 0;
      v40 = 0;
      v19 = CurrentThreadId;
      v10 = *(_DWORD *)(v9 + 72);
      v24 = 0LL;
      v18 = v10;
      v47 = &v20;
      v44 = &v19;
      v41 = &v18;
      v38 = &v24;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData.Ptr = *((_QWORD *)v7 + 1);
      v48 = 4;
      v45 = 4;
      v42 = 4;
      v39 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v35 = &unk_18088A05A;
      UserData.Reserved = 2;
      v36 = 86;
      v37 = 1;
      v17 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v7 + 4), &EventDescriptor, (LPCGUID)(v9 + 8), 0LL, 6u, &UserData);
    }
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v12 = WindowManagementLogging::Provider();
    if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
    {
      v14 = (const wchar_t *)*((_QWORD *)v11 + 14);
      v15 = (const WCHAR *)*((_QWORD *)v11 + 15);
      v16 = *(_QWORD *)(a1 + 272);
      v24 = 0LL;
      v27 = v14;
      v22 = v11[26];
      v28 = (const WCHAR *)*((_QWORD *)v11 + 12);
      v29 = (const wchar_t *)*((_QWORD *)v11 + 11);
      v23 = v11[20];
      v30 = (const wchar_t *)*((_QWORD *)v11 + 9);
      v17 = v11[8];
      v31 = (const WCHAR *)*((_QWORD *)v11 + 3);
      v18 = *v11;
      v32 = (const wchar_t *)*((_QWORD *)v11 + 16);
      v19 = v11[16];
      v33 = (const wchar_t *)*((_QWORD *)v11 + 7);
      v20 = v11[2];
      v26 = v15;
      v21 = a2;
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v13,
        byte_180889D8F,
        (const GUID *)(v16 + 8),
        v13,
        (__int64)&v24,
        (__int64)&EventDescriptor,
        (__int64)&v20,
        &v33,
        (__int64)&v19,
        &v32,
        (__int64)&v18,
        &v31,
        (__int64)&v17,
        &v30,
        (__int64)&v23,
        &v29,
        &v28,
        (__int64)&v22,
        &v27,
        &v26,
        (__int64)&v21);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
