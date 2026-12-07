/*
 * XREFs of ?Stop@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEBG@Z
 * Callers:
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_KPEBU_GUID@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564566@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::Stop(
        Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid *this,
        const unsigned __int16 *a2)
{
  int *v2; // rax
  int v5; // ecx
  int *v6; // rdi
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  const CHAR *v11; // rax
  const WCHAR *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // r9
  int v21; // [rsp+B0h] [rbp-80h] BYREF
  int v22; // [rsp+B4h] [rbp-7Ch] BYREF
  int v23; // [rsp+B8h] [rbp-78h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-70h] BYREF
  const WCHAR *v25; // [rsp+C8h] [rbp-68h] BYREF
  const WCHAR *v26; // [rsp+D0h] [rbp-60h] BYREF
  const CHAR *v27; // [rsp+D8h] [rbp-58h] BYREF
  const WCHAR *v28; // [rsp+E0h] [rbp-50h] BYREF
  const CHAR *v29; // [rsp+E8h] [rbp-48h] BYREF
  const CHAR *v30; // [rsp+F0h] [rbp-40h] BYREF
  const WCHAR *v31; // [rsp+F8h] [rbp-38h] BYREF
  const CHAR *v32; // [rsp+100h] [rbp-30h] BYREF
  const CHAR *v33; // [rsp+108h] [rbp-28h] BYREF
  __int64 v34[4]; // [rsp+110h] [rbp-20h] BYREF
  DWORD v35; // [rsp+140h] [rbp+10h] BYREF
  int v36; // [rsp+150h] [rbp+20h] BYREF
  const WCHAR *v37; // [rsp+158h] [rbp+28h] BYREF

  v2 = (int *)*((_QWORD *)this + 34);
  v5 = v2[18];
  if ( v5 >= 0 || v5 != v2[22] || (v6 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::Provider(v14);
    v16 = (__int64)v15;
    if ( *(_DWORD *)v15 > 5u && tlgKeywordOn((__int64)v15, 0x200000000000LL) )
    {
      v37 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 34);
      v35 = CurrentThreadId;
      v19 = *(_DWORD *)(v18 + 72);
      v24 = 0LL;
      v36 = v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v16,
        byte_18046626C,
        (const GUID *)(v18 + 8),
        v20,
        (__int64)&v24,
        (__int64)&v36,
        (__int64)&v35,
        &v37);
    }
  }
  else
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::Provider(v7);
    if ( *(_DWORD *)v8 > 5u && tlgKeywordOn((__int64)v8, 0x200000000000LL, v9, v8) )
    {
      v11 = (const CHAR *)*((_QWORD *)v6 + 14);
      v12 = (const WCHAR *)*((_QWORD *)v6 + 15);
      v13 = *((_QWORD *)this + 34);
      v24 = 0LL;
      v27 = v11;
      v35 = v6[26];
      v28 = (const WCHAR *)*((_QWORD *)v6 + 12);
      v29 = (const CHAR *)*((_QWORD *)v6 + 11);
      v36 = v6[20];
      v30 = (const CHAR *)*((_QWORD *)v6 + 9);
      LODWORD(v37) = v6[8];
      v31 = (const WCHAR *)*((_QWORD *)v6 + 3);
      v21 = *v6;
      v32 = (const CHAR *)*((_QWORD *)v6 + 16);
      v22 = v6[16];
      v33 = (const CHAR *)*((_QWORD *)v6 + 7);
      v23 = v6[2];
      v26 = v12;
      v25 = a2;
      v34[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v10,
        byte_1804660A2,
        (const GUID *)(v13 + 8),
        v10,
        (__int64)&v24,
        (__int64)v34,
        (__int64)&v23,
        &v33,
        (__int64)&v22,
        &v32,
        (__int64)&v21,
        &v31,
        (__int64)&v37,
        &v30,
        (__int64)&v36,
        &v29,
        &v28,
        (__int64)&v35,
        &v27,
        &v26,
        &v25);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
