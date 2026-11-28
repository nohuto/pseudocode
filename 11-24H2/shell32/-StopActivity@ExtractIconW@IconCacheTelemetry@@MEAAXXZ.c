/*
 * XREFs of ?StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ @ 0x180075DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x1800033C0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1800033C0.c)
 *     ?Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180076250 (-Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x180076270 (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180076438 (-zInternalStop@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18007647C (-IgnoreCurrentThread@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall IconCacheTelemetry::ExtractIconW::StopActivity(IconCacheTelemetry::ExtractIconW *this)
{
  __int64 v1; // rax
  int v3; // ecx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // r8
  const struct _tlgProvider_t *v9; // r9
  DWORD CurrentThreadId; // eax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned int v16; // [rsp+C0h] [rbp-80h] BYREF
  int v17; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v18; // [rsp+C8h] [rbp-78h] BYREF
  int v19; // [rsp+CCh] [rbp-74h] BYREF
  int v20; // [rsp+D0h] [rbp-70h] BYREF
  int v21; // [rsp+D4h] [rbp-6Ch] BYREF
  int v22; // [rsp+D8h] [rbp-68h] BYREF
  int v23; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v25; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v27; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v28; // [rsp+100h] [rbp-40h] BYREF
  __int64 v29; // [rsp+108h] [rbp-38h] BYREF
  __int64 v30; // [rsp+110h] [rbp-30h] BYREF
  __int64 v31; // [rsp+118h] [rbp-28h] BYREF
  __int64 v32; // [rsp+120h] [rbp-20h] BYREF
  __int64 v33; // [rsp+128h] [rbp-18h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+130h] [rbp-10h] BYREF
  unsigned __int16 *UserData; // [rsp+140h] [rbp+0h] BYREF
  int v36; // [rsp+148h] [rbp+8h]
  int v37; // [rsp+14Ch] [rbp+Ch]
  void *v38; // [rsp+150h] [rbp+10h]
  int v39; // [rsp+158h] [rbp+18h]
  int v40; // [rsp+15Ch] [rbp+1Ch]
  __int64 *v41; // [rsp+160h] [rbp+20h]
  int v42; // [rsp+168h] [rbp+28h]
  int v43; // [rsp+16Ch] [rbp+2Ch]
  int *v44; // [rsp+170h] [rbp+30h]
  int v45; // [rsp+178h] [rbp+38h]
  int v46; // [rsp+17Ch] [rbp+3Ch]
  DWORD *v47; // [rsp+180h] [rbp+40h]
  int v48; // [rsp+188h] [rbp+48h]
  int v49; // [rsp+18Ch] [rbp+4Ch]

  v1 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v1 + 72);
  if ( v3 < 0 && v3 == *(_DWORD *)(v1 + 88) && (v4 = v1 + 80, v1 != -80) )
  {
    wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v9 = IconCacheLogging::Provider();
    if ( *(_DWORD *)v9 > 5u )
    {
      v13 = *(_QWORD *)(v4 + 48);
      v14 = *((_QWORD *)this + 34);
      v21 = *(_DWORD *)(v4 + 104);
      v15 = *(_QWORD *)(v4 + 96);
      v24 = 0LL;
      v28 = v15;
      v29 = *(_QWORD *)(v4 + 88);
      v22 = *(_DWORD *)(v4 + 80);
      v30 = *(_QWORD *)(v4 + 72);
      v23 = *(_DWORD *)(v4 + 32);
      v31 = *(_QWORD *)(v4 + 24);
      v16 = *(_DWORD *)v4;
      v32 = *(_QWORD *)(v4 + 128);
      v17 = *(_DWORD *)(v4 + 64);
      v33 = *(_QWORD *)(v4 + 56);
      v18 = *(_DWORD *)(v4 + 8);
      v25 = v13;
      v19 = *(_DWORD *)(v4 + 68);
      v20 = *(_DWORD *)(v4 + 16);
      v26 = *(_QWORD *)(v4 + 120);
      v27 = *(_QWORD *)(v4 + 112);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (int)v9,
        (int)&dword_1806BBEA4,
        v14 + 8,
        (__int64)v9,
        (__int64)&v24,
        (__int64)&EventDescriptor,
        (__int64)&v18,
        (const char **)&v33,
        (__int64)&v17,
        (const char **)&v32,
        (__int64)&v16,
        (const WCHAR **)&v31,
        (__int64)&v23,
        (const char **)&v30,
        (__int64)&v22,
        (const char **)&v29,
        (const WCHAR **)&v28,
        (__int64)&v21,
        (const char **)&v27,
        (const WCHAR **)&v26,
        (__int64)&v20,
        (__int64)&v19,
        (const char **)&v25);
    }
  }
  else
  {
    wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v7 = *(_QWORD *)(wil::details::static_lazy<IconCacheLogging>::get(
                       v5,
                       _lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_)
                   + 8);
    if ( *(_DWORD *)v7 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_QWORD *)this + 34);
      v49 = 0;
      v46 = 0;
      v43 = 0;
      EventDescriptor.Keyword = 0LL;
      v18 = CurrentThreadId;
      v12 = *(_DWORD *)(v11 + 72);
      v24 = 0LL;
      v17 = v12;
      v47 = &v18;
      v44 = &v17;
      v41 = &v24;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v7 + 8);
      v48 = 4;
      v45 = 4;
      v42 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v36 = *UserData;
      v38 = &unk_1806BBDD7;
      v37 = 2;
      v39 = 65;
      v40 = 1;
      v16 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(
        *(_QWORD *)(v7 + 32),
        &EventDescriptor,
        (LPCGUID)(v11 + 8),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(
    this,
    v6,
    v8,
    v9);
}
