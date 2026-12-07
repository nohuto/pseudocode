/*
 * XREFs of ?Stop@AddStateRepoVerbs_CloudFiles@FileExplorerTelemetry@@QEAAXHH@Z
 * Callers:
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645633@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall FileExplorerTelemetry::AddStateRepoVerbs_CloudFiles::Stop(
        FileExplorerTelemetry::AddStateRepoVerbs_CloudFiles *this,
        int a2,
        int a3)
{
  int *v3; // rax
  __int64 v5; // rsi
  __int64 v6; // r14
  int v7; // ecx
  int *v8; // rdi
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rcx
  const struct _tlgProvider_t *v17; // rax
  __int64 v18; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v20; // r8
  int v21; // eax
  int v22; // [rsp+B0h] [rbp-80h] BYREF
  DWORD v23; // [rsp+B4h] [rbp-7Ch] BYREF
  int v24; // [rsp+B8h] [rbp-78h] BYREF
  int v25; // [rsp+BCh] [rbp-74h] BYREF
  int v26; // [rsp+C0h] [rbp-70h] BYREF
  int v27; // [rsp+C4h] [rbp-6Ch] BYREF
  const char *v28; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v29; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-48h] BYREF
  const WCHAR *v33; // [rsp+F0h] [rbp-40h] BYREF
  const char *v34; // [rsp+F8h] [rbp-38h] BYREF
  const WCHAR *v35; // [rsp+100h] [rbp-30h] BYREF
  const char *v36; // [rsp+108h] [rbp-28h] BYREF
  const char *v37; // [rsp+110h] [rbp-20h] BYREF
  const WCHAR *v38; // [rsp+118h] [rbp-18h] BYREF
  const char *v39; // [rsp+120h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+130h] [rbp+0h] BYREF
  const char **v41; // [rsp+150h] [rbp+20h]
  int v42; // [rsp+158h] [rbp+28h]
  int v43; // [rsp+15Ch] [rbp+2Ch]
  int *v44; // [rsp+160h] [rbp+30h]
  int v45; // [rsp+168h] [rbp+38h]
  int v46; // [rsp+16Ch] [rbp+3Ch]
  DWORD *v47; // [rsp+170h] [rbp+40h]
  int v48; // [rsp+178h] [rbp+48h]
  int v49; // [rsp+17Ch] [rbp+4Ch]
  __int64 *v50; // [rsp+180h] [rbp+50h]
  int v51; // [rsp+188h] [rbp+58h]
  int v52; // [rsp+18Ch] [rbp+5Ch]
  __int64 *v53; // [rsp+190h] [rbp+60h]
  int v54; // [rsp+198h] [rbp+68h]
  int v55; // [rsp+19Ch] [rbp+6Ch]

  v3 = (int *)*((_QWORD *)this + 34);
  v5 = a3;
  v6 = a2;
  v7 = v3[18];
  if ( v7 >= 0 || v7 != v3[22] || (v8 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v17 = FileExplorerLogging::Provider(v16);
    v18 = (__int64)v17;
    if ( *(_DWORD *)v17 > 5u && tlgKeywordOn((__int64)v17, 0x200000000000LL) )
    {
      v30 = v5;
      v29 = v6;
      CurrentThreadId = GetCurrentThreadId();
      v20 = *((_QWORD *)this + 34);
      v55 = 0;
      v52 = 0;
      v49 = 0;
      v46 = 0;
      v43 = 0;
      v23 = CurrentThreadId;
      v21 = *(_DWORD *)(v20 + 72);
      v28 = 0LL;
      v22 = v21;
      v53 = &v30;
      v50 = &v29;
      v47 = &v23;
      v44 = &v22;
      v41 = &v28;
      v48 = 4;
      v45 = 4;
      v54 = 8;
      v51 = 8;
      v42 = 8;
      tlgWriteTransfer_EventWriteTransfer(v18, byte_1806C9BE5, (const GUID *)(v20 + 8), 0LL, 7u, &v40);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v10 = FileExplorerLogging::Provider(v9);
    if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x200000000000LL, v11, v10) )
    {
      v33 = (const WCHAR *)*((_QWORD *)v8 + 15);
      v14 = *((_QWORD *)this + 34);
      v34 = (const char *)*((_QWORD *)v8 + 14);
      v15 = v8[26];
      v30 = 0LL;
      v24 = v15;
      v35 = (const WCHAR *)*((_QWORD *)v8 + 12);
      v36 = (const char *)*((_QWORD *)v8 + 11);
      v25 = v8[20];
      v37 = (const char *)*((_QWORD *)v8 + 9);
      v26 = v8[8];
      v38 = (const WCHAR *)*((_QWORD *)v8 + 3);
      v27 = *v8;
      v39 = (const char *)*((_QWORD *)v8 + 16);
      v22 = v8[16];
      v28 = (const char *)*((_QWORD *)v8 + 7);
      v23 = v8[2];
      v31 = v5;
      v32 = v6;
      v29 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v12,
        byte_1806C9A74,
        (const GUID *)(v14 + 8),
        v13,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v23,
        &v28,
        (__int64)&v22,
        &v39,
        (__int64)&v27,
        &v38,
        (__int64)&v26,
        &v37,
        (__int64)&v25,
        &v36,
        &v35,
        (__int64)&v24,
        &v34,
        &v33,
        (__int64)&v32,
        (__int64)&v31);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
