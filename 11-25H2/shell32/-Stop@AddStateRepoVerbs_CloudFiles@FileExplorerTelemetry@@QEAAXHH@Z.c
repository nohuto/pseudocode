/*
 * XREFs of ?Stop@AddStateRepoVerbs_CloudFiles@FileExplorerTelemetry@@QEAAXHH@Z @ 0x1805DA0A4
 * Callers:
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18009C658 (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001B0C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645633@Z @ 0x18000AAC0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18000AAC0.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180048A8C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800DB024 (-IgnoreCurrentThread@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rcx
  const struct _tlgProvider_t *v16; // rax
  __int64 v17; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v19; // r8
  int v20; // eax
  int v21; // [rsp+B0h] [rbp-80h] BYREF
  DWORD v22; // [rsp+B4h] [rbp-7Ch] BYREF
  int v23; // [rsp+B8h] [rbp-78h] BYREF
  int v24; // [rsp+BCh] [rbp-74h] BYREF
  int v25; // [rsp+C0h] [rbp-70h] BYREF
  int v26; // [rsp+C4h] [rbp-6Ch] BYREF
  const char *v27; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v30; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-48h] BYREF
  const WCHAR *v32; // [rsp+F0h] [rbp-40h] BYREF
  const char *v33; // [rsp+F8h] [rbp-38h] BYREF
  const WCHAR *v34; // [rsp+100h] [rbp-30h] BYREF
  const char *v35; // [rsp+108h] [rbp-28h] BYREF
  const char *v36; // [rsp+110h] [rbp-20h] BYREF
  const WCHAR *v37; // [rsp+118h] [rbp-18h] BYREF
  const char *v38; // [rsp+120h] [rbp-10h] BYREF
  char v39[32]; // [rsp+130h] [rbp+0h] BYREF
  const char **v40; // [rsp+150h] [rbp+20h]
  int v41; // [rsp+158h] [rbp+28h]
  int v42; // [rsp+15Ch] [rbp+2Ch]
  int *v43; // [rsp+160h] [rbp+30h]
  int v44; // [rsp+168h] [rbp+38h]
  int v45; // [rsp+16Ch] [rbp+3Ch]
  DWORD *v46; // [rsp+170h] [rbp+40h]
  int v47; // [rsp+178h] [rbp+48h]
  int v48; // [rsp+17Ch] [rbp+4Ch]
  __int64 *v49; // [rsp+180h] [rbp+50h]
  int v50; // [rsp+188h] [rbp+58h]
  int v51; // [rsp+18Ch] [rbp+5Ch]
  __int64 *v52; // [rsp+190h] [rbp+60h]
  int v53; // [rsp+198h] [rbp+68h]
  int v54; // [rsp+19Ch] [rbp+6Ch]

  v3 = (int *)*((_QWORD *)this + 34);
  v5 = a3;
  v6 = a2;
  v7 = v3[18];
  if ( v7 >= 0 || v7 != v3[22] || (v8 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v16 = FileExplorerLogging::Provider(v15);
    v17 = (__int64)v16;
    if ( *(_DWORD *)v16 > 5u && tlgKeywordOn((__int64)v16, 0x200000000000LL) )
    {
      v29 = v5;
      v28 = v6;
      CurrentThreadId = GetCurrentThreadId();
      v19 = *((_QWORD *)this + 34);
      v54 = 0;
      v51 = 0;
      v48 = 0;
      v45 = 0;
      v42 = 0;
      v22 = CurrentThreadId;
      v20 = *(_DWORD *)(v19 + 72);
      v27 = 0LL;
      v21 = v20;
      v52 = &v29;
      v49 = &v28;
      v46 = &v22;
      v43 = &v21;
      v40 = &v27;
      v47 = 4;
      v44 = 4;
      v53 = 8;
      v50 = 8;
      v41 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        v17,
        byte_1806E301B,
        (const GUID *)(v19 + 8),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v39);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v10 = FileExplorerLogging::Provider(v9);
    if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x200000000000LL) )
    {
      v32 = (const WCHAR *)*((_QWORD *)v8 + 15);
      v13 = *((_QWORD *)this + 34);
      v33 = (const char *)*((_QWORD *)v8 + 14);
      v14 = v8[26];
      v29 = 0LL;
      v23 = v14;
      v34 = (const WCHAR *)*((_QWORD *)v8 + 12);
      v35 = (const char *)*((_QWORD *)v8 + 11);
      v24 = v8[20];
      v36 = (const char *)*((_QWORD *)v8 + 9);
      v25 = v8[8];
      v37 = (const WCHAR *)*((_QWORD *)v8 + 3);
      v26 = *v8;
      v38 = (const char *)*((_QWORD *)v8 + 16);
      v21 = v8[16];
      v27 = (const char *)*((_QWORD *)v8 + 7);
      v22 = v8[2];
      v30 = v5;
      v31 = v6;
      v28 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v11,
        byte_1806E2EAA,
        (const GUID *)(v13 + 8),
        v12,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v22,
        &v27,
        (__int64)&v21,
        &v38,
        (__int64)&v26,
        &v37,
        (__int64)&v25,
        &v36,
        (__int64)&v24,
        &v35,
        &v34,
        (__int64)&v23,
        &v33,
        &v32,
        (__int64)&v31,
        (__int64)&v30);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
