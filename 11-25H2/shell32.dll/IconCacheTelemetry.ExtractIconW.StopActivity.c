/*
 * XREFs of ?StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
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
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  unsigned int v15; // [rsp+C0h] [rbp-80h] BYREF
  int v16; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v17; // [rsp+C8h] [rbp-78h] BYREF
  int v18; // [rsp+CCh] [rbp-74h] BYREF
  int v19; // [rsp+D0h] [rbp-70h] BYREF
  int v20; // [rsp+D4h] [rbp-6Ch] BYREF
  int v21; // [rsp+D8h] [rbp-68h] BYREF
  int v22; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+100h] [rbp-40h] BYREF
  __int64 v28; // [rsp+108h] [rbp-38h] BYREF
  __int64 v29; // [rsp+110h] [rbp-30h] BYREF
  __int64 v30; // [rsp+118h] [rbp-28h] BYREF
  __int64 v31; // [rsp+120h] [rbp-20h] BYREF
  __int64 v32; // [rsp+128h] [rbp-18h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+130h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+140h] [rbp+0h] BYREF
  void *v35; // [rsp+150h] [rbp+10h]
  int v36; // [rsp+158h] [rbp+18h]
  int v37; // [rsp+15Ch] [rbp+1Ch]
  __int64 *v38; // [rsp+160h] [rbp+20h]
  int v39; // [rsp+168h] [rbp+28h]
  int v40; // [rsp+16Ch] [rbp+2Ch]
  int *v41; // [rsp+170h] [rbp+30h]
  int v42; // [rsp+178h] [rbp+38h]
  int v43; // [rsp+17Ch] [rbp+3Ch]
  DWORD *v44; // [rsp+180h] [rbp+40h]
  int v45; // [rsp+188h] [rbp+48h]
  int v46; // [rsp+18Ch] [rbp+4Ch]

  v1 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v1 + 72);
  if ( v3 < 0 && v3 == *(_DWORD *)(v1 + 88) && (v4 = v1 + 80, v1 != -80) )
  {
    wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = IconCacheLogging::Provider(v10);
    if ( *(_DWORD *)v11 > 5u )
    {
      v12 = *(_QWORD *)(v4 + 48);
      v13 = *((_QWORD *)this + 34);
      v20 = *(_DWORD *)(v4 + 104);
      v14 = *(_QWORD *)(v4 + 96);
      v23 = 0LL;
      v27 = v14;
      v28 = *(_QWORD *)(v4 + 88);
      v21 = *(_DWORD *)(v4 + 80);
      v29 = *(_QWORD *)(v4 + 72);
      v22 = *(_DWORD *)(v4 + 32);
      v30 = *(_QWORD *)(v4 + 24);
      v15 = *(_DWORD *)v4;
      v31 = *(_QWORD *)(v4 + 128);
      v16 = *(_DWORD *)(v4 + 64);
      v32 = *(_QWORD *)(v4 + 56);
      v17 = *(_DWORD *)(v4 + 8);
      v24 = v12;
      v18 = *(_DWORD *)(v4 + 68);
      v19 = *(_DWORD *)(v4 + 16);
      v25 = *(_QWORD *)(v4 + 120);
      v26 = *(_QWORD *)(v4 + 112);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v11,
        (unsigned __int8 *)dword_1806D509C,
        (const GUID *)(v13 + 8),
        (__int64)v11,
        (__int64)&v23,
        (__int64)&EventDescriptor,
        (__int64)&v17,
        (const char **)&v32,
        (__int64)&v16,
        (const char **)&v31,
        (__int64)&v15,
        (const WCHAR **)&v30,
        (__int64)&v22,
        (const char **)&v29,
        (__int64)&v21,
        (const char **)&v28,
        (const WCHAR **)&v27,
        (__int64)&v20,
        (const char **)&v26,
        (const WCHAR **)&v25,
        (__int64)&v19,
        (__int64)&v18,
        (const char **)&v24);
    }
  }
  else
  {
    wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v6 = *((_QWORD *)wil::details::static_lazy<IconCacheLogging>::get(
                       v5,
                       (void (__cdecl *)())_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_)
         + 1);
    if ( *(_DWORD *)v6 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *((_QWORD *)this + 34);
      v46 = 0;
      v43 = 0;
      v40 = 0;
      EventDescriptor.Keyword = 0LL;
      v17 = CurrentThreadId;
      v9 = *(_DWORD *)(v8 + 72);
      v23 = 0LL;
      v16 = v9;
      v44 = &v17;
      v41 = &v16;
      v38 = &v23;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData.Ptr = *(_QWORD *)(v6 + 8);
      v45 = 4;
      v42 = 4;
      v39 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v35 = &unk_1806D51EE;
      UserData.Reserved = 2;
      v36 = 65;
      v37 = 1;
      v15 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(*(_QWORD *)(v6 + 32), &EventDescriptor, (LPCGUID)(v8 + 8), 0LL, 5u, &UserData);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
