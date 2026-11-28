/*
 * XREFs of ?StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ @ 0x1800DA9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x1800033C0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1800033C0.c)
 *     ?Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800DADF8 (-Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x1800DAE18 (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800DAFE0 (-zInternalStop@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800DB024 (-IgnoreCurrentThread@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall IconCacheTelemetry::ExtractIconW::StopActivity(IconCacheTelemetry::ExtractIconW *this)
{
  __int64 v1; // rax
  int v3; // ecx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v8; // rcx
  int v9; // eax
  const struct _tlgProvider_t *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  unsigned int v14; // [rsp+C0h] [rbp-80h] BYREF
  int v15; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v16; // [rsp+C8h] [rbp-78h] BYREF
  int v17; // [rsp+CCh] [rbp-74h] BYREF
  int v18; // [rsp+D0h] [rbp-70h] BYREF
  int v19; // [rsp+D4h] [rbp-6Ch] BYREF
  int v20; // [rsp+D8h] [rbp-68h] BYREF
  int v21; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+100h] [rbp-40h] BYREF
  __int64 v27; // [rsp+108h] [rbp-38h] BYREF
  __int64 v28; // [rsp+110h] [rbp-30h] BYREF
  __int64 v29; // [rsp+118h] [rbp-28h] BYREF
  __int64 v30; // [rsp+120h] [rbp-20h] BYREF
  __int64 v31; // [rsp+128h] [rbp-18h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+130h] [rbp-10h] BYREF
  unsigned __int16 *UserData; // [rsp+140h] [rbp+0h] BYREF
  int v34; // [rsp+148h] [rbp+8h]
  int v35; // [rsp+14Ch] [rbp+Ch]
  void *v36; // [rsp+150h] [rbp+10h]
  int v37; // [rsp+158h] [rbp+18h]
  int v38; // [rsp+15Ch] [rbp+1Ch]
  __int64 *v39; // [rsp+160h] [rbp+20h]
  int v40; // [rsp+168h] [rbp+28h]
  int v41; // [rsp+16Ch] [rbp+2Ch]
  int *v42; // [rsp+170h] [rbp+30h]
  int v43; // [rsp+178h] [rbp+38h]
  int v44; // [rsp+17Ch] [rbp+3Ch]
  DWORD *v45; // [rsp+180h] [rbp+40h]
  int v46; // [rsp+188h] [rbp+48h]
  int v47; // [rsp+18Ch] [rbp+4Ch]

  v1 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v1 + 72);
  if ( v3 < 0 && v3 == *(_DWORD *)(v1 + 88) && (v4 = v1 + 80, v1 != -80) )
  {
    wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v10 = IconCacheLogging::Provider();
    if ( *(_DWORD *)v10 > 5u )
    {
      v11 = *(_QWORD *)(v4 + 48);
      v12 = *((_QWORD *)this + 34);
      v19 = *(_DWORD *)(v4 + 104);
      v13 = *(_QWORD *)(v4 + 96);
      v22 = 0LL;
      v26 = v13;
      v27 = *(_QWORD *)(v4 + 88);
      v20 = *(_DWORD *)(v4 + 80);
      v28 = *(_QWORD *)(v4 + 72);
      v21 = *(_DWORD *)(v4 + 32);
      v29 = *(_QWORD *)(v4 + 24);
      v14 = *(_DWORD *)v4;
      v30 = *(_QWORD *)(v4 + 128);
      v15 = *(_DWORD *)(v4 + 64);
      v31 = *(_QWORD *)(v4 + 56);
      v16 = *(_DWORD *)(v4 + 8);
      v23 = v11;
      v17 = *(_DWORD *)(v4 + 68);
      v18 = *(_DWORD *)(v4 + 16);
      v24 = *(_QWORD *)(v4 + 120);
      v25 = *(_QWORD *)(v4 + 112);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (int)v10,
        (int)&dword_1806D509C,
        v12 + 8,
        (__int64)v10,
        (__int64)&v22,
        (__int64)&EventDescriptor,
        (__int64)&v16,
        (const char **)&v31,
        (__int64)&v15,
        (const char **)&v30,
        (__int64)&v14,
        (const WCHAR **)&v29,
        (__int64)&v21,
        (const char **)&v28,
        (__int64)&v20,
        (const char **)&v27,
        (const WCHAR **)&v26,
        (__int64)&v19,
        (const char **)&v25,
        (const WCHAR **)&v24,
        (__int64)&v18,
        (__int64)&v17,
        (const char **)&v23);
    }
  }
  else
  {
    wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v6 = *(_QWORD *)(wil::details::static_lazy<IconCacheLogging>::get(
                       v5,
                       _lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_)
                   + 8);
    if ( *(_DWORD *)v6 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *((_QWORD *)this + 34);
      v47 = 0;
      v44 = 0;
      v41 = 0;
      EventDescriptor.Keyword = 0LL;
      v16 = CurrentThreadId;
      v9 = *(_DWORD *)(v8 + 72);
      v22 = 0LL;
      v15 = v9;
      v45 = &v16;
      v42 = &v15;
      v39 = &v22;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v6 + 8);
      v46 = 4;
      v43 = 4;
      v40 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v34 = *UserData;
      v36 = &unk_1806D51EE;
      v35 = 2;
      v37 = 65;
      v38 = 1;
      v14 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(
        *(_QWORD *)(v6 + 32),
        &EventDescriptor,
        (LPCGUID)(v8 + 8),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}
