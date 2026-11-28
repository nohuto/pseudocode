/*
 * XREFs of ?Stop@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXKPEBG00@Z @ 0x1805E3948
 * Callers:
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1805E1168 (-ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U4@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564666@Z @ 0x18000B170 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18000B170.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@G@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@G@@55@Z @ 0x18000B610 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapSz@G@@U3@U3@@-$_tlgW.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180048A8C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 *     ?Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180124F24 (-Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ.c)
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
  const char *v29; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-50h] BYREF
  const WCHAR *v32; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v33; // [rsp+100h] [rbp-40h] BYREF
  const WCHAR *v34; // [rsp+108h] [rbp-38h] BYREF
  const WCHAR *v35; // [rsp+110h] [rbp-30h] BYREF
  const char *v36; // [rsp+118h] [rbp-28h] BYREF
  const WCHAR *v37; // [rsp+120h] [rbp-20h] BYREF
  const char *v38; // [rsp+128h] [rbp-18h] BYREF
  const char *v39; // [rsp+130h] [rbp-10h] BYREF
  const WCHAR *v40; // [rsp+138h] [rbp-8h] BYREF
  int v41; // [rsp+160h] [rbp+20h] BYREF

  v5 = (int *)*((_QWORD *)this + 34);
  v10 = v5[18];
  if ( v10 >= 0 || v10 != v5[22] || (v11 = v5 + 20, v5 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v17 = OpenWithLogging::Provider(v16);
    v18 = (__int64)v17;
    if ( *(_DWORD *)v17 > 5u && tlgKeywordOn((__int64)v17, 0x400000000000LL) )
    {
      v31 = (__int64)a5;
      v30 = (__int64)a4;
      v29 = a3;
      v41 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v20 = *((_QWORD *)this + 34);
      v23 = CurrentThreadId;
      v22 = *(_DWORD *)(v20 + 72);
      v28 = 2048LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v18,
        byte_1806E3693,
        (const GUID *)(v20 + 8),
        v21,
        (__int64)&v28,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v41,
        (const WCHAR **)&v29,
        (const WCHAR **)&v30,
        (const WCHAR **)&v31);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = OpenWithLogging::Provider(v12);
    if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL) )
    {
      v35 = (const WCHAR *)*((_QWORD *)v11 + 15);
      v36 = (const char *)*((_QWORD *)v11 + 14);
      v24 = v11[26];
      v15 = *((_QWORD *)this + 34);
      v37 = (const WCHAR *)*((_QWORD *)v11 + 12);
      v38 = (const char *)*((_QWORD *)v11 + 11);
      v25 = v11[20];
      v39 = (const char *)*((_QWORD *)v11 + 9);
      v26 = v11[8];
      v40 = (const WCHAR *)*((_QWORD *)v11 + 3);
      v27 = *v11;
      v28 = *((_QWORD *)v11 + 16);
      v22 = v11[16];
      v29 = (const char *)*((_QWORD *)v11 + 7);
      v23 = v11[2];
      v32 = a5;
      v33 = a4;
      v34 = (const WCHAR *)a3;
      v41 = a2;
      v30 = 0x1000000LL;
      v31 = 2048LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v14,
        byte_1806E3718,
        (const GUID *)(v15 + 8),
        v14,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v23,
        &v29,
        (__int64)&v22,
        (const char **)&v28,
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
        (__int64)&v41,
        &v34,
        &v33,
        &v32);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
