/*
 * XREFs of ?Stop@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXKPEBG00@Z
 * Callers:
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U4@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564666@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@G@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@G@@55@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall OpenWithTelemetry::SetDefaultProgramsForPolicy::Stop(
        OpenWithTelemetry::SetDefaultProgramsForPolicy *this,
        int a2,
        const char *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int *v5; // rax
  int v10; // ecx
  int *v11; // rdi
  __int64 v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rcx
  const struct _tlgProvider_t *v18; // rax
  __int64 v19; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v24; // [rsp+C4h] [rbp-7Ch] BYREF
  int v25; // [rsp+C8h] [rbp-78h] BYREF
  int v26; // [rsp+CCh] [rbp-74h] BYREF
  int v27; // [rsp+D0h] [rbp-70h] BYREF
  int v28; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v29; // [rsp+D8h] [rbp-68h] BYREF
  const char *v30; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-50h] BYREF
  const WCHAR *v33; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v34; // [rsp+100h] [rbp-40h] BYREF
  const WCHAR *v35; // [rsp+108h] [rbp-38h] BYREF
  const WCHAR *v36; // [rsp+110h] [rbp-30h] BYREF
  const char *v37; // [rsp+118h] [rbp-28h] BYREF
  const WCHAR *v38; // [rsp+120h] [rbp-20h] BYREF
  const char *v39; // [rsp+128h] [rbp-18h] BYREF
  const char *v40; // [rsp+130h] [rbp-10h] BYREF
  const WCHAR *v41; // [rsp+138h] [rbp-8h] BYREF
  int v42; // [rsp+160h] [rbp+20h] BYREF

  v5 = (int *)*((_QWORD *)this + 34);
  v10 = v5[18];
  if ( v10 >= 0 || v10 != v5[22] || (v11 = v5 + 20, v5 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v18 = OpenWithLogging::Provider(v17);
    v19 = (__int64)v18;
    if ( *(_DWORD *)v18 > 5u && tlgKeywordOn((__int64)v18, 0x400000000000LL) )
    {
      v32 = (__int64)a5;
      v31 = (__int64)a4;
      v30 = a3;
      v42 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v21 = *((_QWORD *)this + 34);
      v24 = CurrentThreadId;
      v23 = *(_DWORD *)(v21 + 72);
      v29 = 2048LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v19,
        byte_1806E3693,
        (const GUID *)(v21 + 8),
        v22,
        (__int64)&v29,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v42,
        (const WCHAR **)&v30,
        (const WCHAR **)&v31,
        (const WCHAR **)&v32);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = OpenWithLogging::Provider(v12);
    if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL, v14, v13) )
    {
      v36 = (const WCHAR *)*((_QWORD *)v11 + 15);
      v37 = (const char *)*((_QWORD *)v11 + 14);
      v25 = v11[26];
      v16 = *((_QWORD *)this + 34);
      v38 = (const WCHAR *)*((_QWORD *)v11 + 12);
      v39 = (const char *)*((_QWORD *)v11 + 11);
      v26 = v11[20];
      v40 = (const char *)*((_QWORD *)v11 + 9);
      v27 = v11[8];
      v41 = (const WCHAR *)*((_QWORD *)v11 + 3);
      v28 = *v11;
      v29 = *((_QWORD *)v11 + 16);
      v23 = v11[16];
      v30 = (const char *)*((_QWORD *)v11 + 7);
      v24 = v11[2];
      v33 = a5;
      v34 = a4;
      v35 = (const WCHAR *)a3;
      v42 = a2;
      v31 = 0x1000000LL;
      v32 = 2048LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v15,
        byte_1806E3718,
        (const GUID *)(v16 + 8),
        v15,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v24,
        &v30,
        (__int64)&v23,
        (const char **)&v29,
        (__int64)&v28,
        &v41,
        (__int64)&v27,
        &v40,
        (__int64)&v26,
        &v39,
        &v38,
        (__int64)&v25,
        &v37,
        &v36,
        (__int64)&v42,
        &v35,
        &v34,
        &v33);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
