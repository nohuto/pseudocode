/*
 * XREFs of ?StopActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@SoftLandingLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall SoftLandingTelemetry::SoftLandingManagerInitializeActivity::StopActivity(
        SoftLandingTelemetry::SoftLandingManagerInitializeActivity *this)
{
  __int64 v1; // rax
  int v3; // ecx
  __int64 v4; // rdi
  __int64 v5; // rcx
  const struct _tlgProvider_t *v6; // r9
  const CHAR *v7; // rcx
  __int64 v8; // r8
  const WCHAR *v9; // rax
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v13; // rdx
  int v14; // ecx
  unsigned int v15; // [rsp+C0h] [rbp-80h] BYREF
  int v16; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v17; // [rsp+C8h] [rbp-78h] BYREF
  int v18; // [rsp+CCh] [rbp-74h] BYREF
  int v19; // [rsp+D0h] [rbp-70h] BYREF
  int v20; // [rsp+D4h] [rbp-6Ch] BYREF
  int v21; // [rsp+D8h] [rbp-68h] BYREF
  int v22; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-60h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+E8h] [rbp-58h] BYREF
  const CHAR *v25; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v26; // [rsp+100h] [rbp-40h] BYREF
  const CHAR *v27; // [rsp+108h] [rbp-38h] BYREF
  const WCHAR *v28; // [rsp+110h] [rbp-30h] BYREF
  const CHAR *v29; // [rsp+118h] [rbp-28h] BYREF
  const CHAR *v30; // [rsp+120h] [rbp-20h] BYREF
  const WCHAR *v31; // [rsp+128h] [rbp-18h] BYREF
  const CHAR *v32; // [rsp+130h] [rbp-10h] BYREF
  const CHAR *v33; // [rsp+138h] [rbp-8h] BYREF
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
  if ( v3 >= 0 || v3 != *(_DWORD *)(v1 + 88) || (v4 = v1 + 80, v1 == -80) )
  {
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = SoftLandingLogging::Provider(v10);
    if ( *(_DWORD *)v11 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_QWORD *)this + 34);
      v46 = 0;
      v43 = 0;
      v40 = 0;
      EventDescriptor.Keyword = 0LL;
      v17 = CurrentThreadId;
      v14 = *(_DWORD *)(v13 + 72);
      v23 = 0LL;
      v44 = &v17;
      v41 = &v16;
      v38 = &v23;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData.Ptr = *((_QWORD *)v11 + 1);
      v16 = v14;
      v45 = 4;
      v42 = 4;
      v39 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v35 = &unk_180476DE8;
      UserData.Reserved = 2;
      v36 = 89;
      v37 = 1;
      v15 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v11 + 4), &EventDescriptor, (LPCGUID)(v13 + 8), 0LL, 5u, &UserData);
    }
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v6 = SoftLandingLogging::Provider(v5);
    if ( *(_DWORD *)v6 > 5u )
    {
      v7 = *(const CHAR **)(v4 + 48);
      v8 = *((_QWORD *)this + 34);
      v20 = *(_DWORD *)(v4 + 104);
      v9 = *(const WCHAR **)(v4 + 96);
      v23 = 0LL;
      v28 = v9;
      v29 = *(const CHAR **)(v4 + 88);
      v21 = *(_DWORD *)(v4 + 80);
      v30 = *(const CHAR **)(v4 + 72);
      v22 = *(_DWORD *)(v4 + 32);
      v31 = *(const WCHAR **)(v4 + 24);
      v15 = *(_DWORD *)v4;
      v32 = *(const CHAR **)(v4 + 128);
      v16 = *(_DWORD *)(v4 + 64);
      v33 = *(const CHAR **)(v4 + 56);
      v17 = *(_DWORD *)(v4 + 8);
      v25 = v7;
      v18 = *(_DWORD *)(v4 + 68);
      v19 = *(_DWORD *)(v4 + 16);
      v26 = *(const WCHAR **)(v4 + 120);
      v27 = *(const CHAR **)(v4 + 112);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v6,
        byte_180476E42,
        (const GUID *)(v8 + 8),
        (__int64)v6,
        (__int64)&v23,
        (__int64)&EventDescriptor,
        (__int64)&v17,
        &v33,
        (__int64)&v16,
        &v32,
        (__int64)&v15,
        &v31,
        (__int64)&v22,
        &v30,
        (__int64)&v21,
        &v29,
        &v28,
        (__int64)&v20,
        &v27,
        &v26,
        (__int64)&v19,
        (__int64)&v18,
        &v25);
    }
  }
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
