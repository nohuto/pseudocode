/*
 * XREFs of ?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ @ 0x1800B16E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x180002A44 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180002A44.c)
 *     GetCurrentThreadId @ 0x1800B03E0 (GetCurrentThreadId.c)
 *     ?zInternalStop@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800B179C (-zInternalStop@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflector.c)
 *     ?Provider@ProcessCreationTraceProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1800B17E0 (-Provider@ProcessCreationTraceProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800B1C5C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 */

void __fastcall ProcessCreationTraceProvider::AppxIntegrityCheck::StopActivity(
        ProcessCreationTraceProvider::AppxIntegrityCheck *this)
{
  int *v1; // rax
  int v3; // ecx
  const struct _tlgProvider_t *v4; // rax
  int v5; // edi
  DWORD CurrentThreadId; // eax
  __int64 v7; // r8
  int v8; // r9d
  int *v9; // rdi
  const struct _tlgProvider_t *v10; // rax
  const CHAR *v11; // rcx
  __int64 v12; // r8
  int v13; // [rsp+C0h] [rbp-80h] BYREF
  int v14; // [rsp+C4h] [rbp-7Ch] BYREF
  int v15; // [rsp+C8h] [rbp-78h] BYREF
  int v16; // [rsp+CCh] [rbp-74h] BYREF
  const CHAR *v17; // [rsp+D0h] [rbp-70h] BYREF
  const WCHAR *v18; // [rsp+D8h] [rbp-68h] BYREF
  const CHAR *v19; // [rsp+E0h] [rbp-60h] BYREF
  const WCHAR *v20; // [rsp+E8h] [rbp-58h] BYREF
  const CHAR *v21; // [rsp+F0h] [rbp-50h] BYREF
  const CHAR *v22; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v23; // [rsp+100h] [rbp-40h] BYREF
  const CHAR *v24; // [rsp+108h] [rbp-38h] BYREF
  const CHAR *v25; // [rsp+110h] [rbp-30h] BYREF
  __int64 v26; // [rsp+118h] [rbp-28h] BYREF
  __int64 v27[4]; // [rsp+120h] [rbp-20h] BYREF
  DWORD v28; // [rsp+150h] [rbp+10h] BYREF
  int v29; // [rsp+158h] [rbp+18h] BYREF
  __int64 v30; // [rsp+160h] [rbp+20h] BYREF
  int v31; // [rsp+168h] [rbp+28h] BYREF

  v1 = (int *)*((_QWORD *)this + 34);
  v3 = v1[18];
  if ( v3 >= 0 || v3 != v1[22] || (v9 = v1 + 20, v1 == (int *)-80LL) )
  {
    wil::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v4 = ProcessCreationTraceProvider::Provider();
    v5 = (int)v4;
    if ( *(_DWORD *)v4 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v7 = *((_QWORD *)this + 34);
      v28 = CurrentThreadId;
      v29 = *(_DWORD *)(v7 + 72);
      v30 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v5,
        (unsigned int)&unk_18036A8EE,
        v7 + 8,
        v8,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28);
    }
  }
  else
  {
    wil::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v10 = ProcessCreationTraceProvider::Provider();
    if ( *(_DWORD *)v10 > 5u )
    {
      v11 = (const CHAR *)*((_QWORD *)v9 + 6);
      v12 = *((_QWORD *)this + 34);
      LODWORD(v30) = v9[26];
      v20 = (const WCHAR *)*((_QWORD *)v9 + 12);
      v21 = (const CHAR *)*((_QWORD *)v9 + 11);
      v31 = v9[20];
      v22 = (const CHAR *)*((_QWORD *)v9 + 9);
      v13 = v9[8];
      v23 = (const WCHAR *)*((_QWORD *)v9 + 3);
      v14 = *v9;
      v24 = (const CHAR *)*((_QWORD *)v9 + 16);
      v15 = v9[16];
      v25 = (const CHAR *)*((_QWORD *)v9 + 7);
      v16 = v9[2];
      v17 = v11;
      v28 = v9[17];
      v29 = v9[4];
      v18 = (const WCHAR *)*((_QWORD *)v9 + 15);
      v19 = (const CHAR *)*((_QWORD *)v9 + 14);
      v26 = 0x1000000LL;
      v27[0] = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v10,
        (__int64)&unk_18036A941,
        v12 + 8,
        (__int64)v10,
        (__int64)v27,
        (__int64)&v26,
        (__int64)&v16,
        &v25,
        (__int64)&v15,
        &v24,
        (__int64)&v14,
        &v23,
        (__int64)&v13,
        &v22,
        (__int64)&v31,
        &v21,
        &v20,
        (__int64)&v30,
        &v19,
        &v18,
        (__int64)&v29,
        (__int64)&v28,
        &v17);
    }
  }
  wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
