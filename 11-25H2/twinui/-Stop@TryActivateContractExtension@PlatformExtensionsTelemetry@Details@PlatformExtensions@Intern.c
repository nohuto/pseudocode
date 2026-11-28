/*
 * XREFs of ?Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAX_N0PEBG@Z @ 0x1801A572C
 * Callers:
 *     ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@AEBU_GUID@@PEAPEAX@Z @ 0x1801A60A0 (-TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRIN.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@U5@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByVal@$00@@76@Z @ 0x180002DC4 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180002DC4.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapSz@G@@@Z @ 0x1800031D0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U3@U-$_tl.c)
 *     _tlgKeywordOn @ 0x18004111C (_tlgKeywordOn.c)
 *     ?zInternalStop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18010C470 (-zInternalStop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflecto.c)
 *     ?Provider@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@SAPEBU_tlgProvider_t@@XZ @ 0x1801A503C (-Provider@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@SAPEBU_tlgPro.c)
 */

void __fastcall Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::Stop(
        Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension *this,
        char a2,
        char a3,
        const WCHAR *a4)
{
  int *v4; // rax
  int v9; // ecx
  int *v10; // rdi
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r8
  const WCHAR *v16; // rax
  __int64 v17; // rcx
  const struct _tlgProvider_t *v18; // rax
  __int64 v19; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // r9
  _BYTE v24[4]; // [rsp+C0h] [rbp-80h] BYREF
  int v25; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v26; // [rsp+C8h] [rbp-78h] BYREF
  int v27; // [rsp+CCh] [rbp-74h] BYREF
  int v28; // [rsp+D0h] [rbp-70h] BYREF
  int v29; // [rsp+D4h] [rbp-6Ch] BYREF
  int v30; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-60h] BYREF
  const WCHAR *v32; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v33; // [rsp+F0h] [rbp-50h] BYREF
  const WCHAR *v34; // [rsp+F8h] [rbp-48h] BYREF
  const CHAR *v35; // [rsp+100h] [rbp-40h] BYREF
  const WCHAR *v36; // [rsp+108h] [rbp-38h] BYREF
  const CHAR *v37; // [rsp+110h] [rbp-30h] BYREF
  const CHAR *v38; // [rsp+118h] [rbp-28h] BYREF
  const WCHAR *v39; // [rsp+120h] [rbp-20h] BYREF
  const CHAR *v40; // [rsp+128h] [rbp-18h] BYREF
  const CHAR *v41; // [rsp+130h] [rbp-10h] BYREF
  char v42; // [rsp+160h] [rbp+20h] BYREF

  v4 = (int *)*((_QWORD *)this + 34);
  v9 = v4[18];
  if ( v9 >= 0 || v9 != v4[22] || (v10 = v4 + 20, v4 == (int *)-80LL) )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v18 = Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::Provider(v17);
    v19 = (__int64)v18;
    if ( *(_DWORD *)v18 > 5u && tlgKeywordOn((__int64)v18, 0x400000000000LL) )
    {
      v32 = a4;
      v42 = a3;
      v24[0] = a2;
      CurrentThreadId = GetCurrentThreadId();
      v21 = *((_QWORD *)this + 34);
      v26 = CurrentThreadId;
      v22 = *(_DWORD *)(v21 + 72);
      v31 = 0LL;
      v25 = v22;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
        v19,
        (__int64)&unk_180466354,
        v21 + 8,
        v23,
        (__int64)&v31,
        (__int64)&v25,
        (__int64)&v26,
        (__int64)v24,
        (__int64)&v42,
        &v32);
    }
  }
  else
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v12 = Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::Provider(v11);
    if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
    {
      v34 = (const WCHAR *)*((_QWORD *)v10 + 15);
      v35 = (const CHAR *)*((_QWORD *)v10 + 14);
      v15 = *((_QWORD *)this + 34);
      v27 = v10[26];
      v16 = (const WCHAR *)*((_QWORD *)v10 + 12);
      v32 = 0LL;
      v36 = v16;
      v37 = (const CHAR *)*((_QWORD *)v10 + 11);
      v28 = v10[20];
      v38 = (const CHAR *)*((_QWORD *)v10 + 9);
      v29 = v10[8];
      v39 = (const WCHAR *)*((_QWORD *)v10 + 3);
      v30 = *v10;
      v40 = (const CHAR *)*((_QWORD *)v10 + 16);
      v25 = v10[16];
      v41 = (const CHAR *)*((_QWORD *)v10 + 7);
      v26 = v10[2];
      v33 = a4;
      v42 = a3;
      v24[0] = a2;
      v31 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
        v13,
        (__int64)&unk_1804665B9,
        v15 + 8,
        v14,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v26,
        &v41,
        (__int64)&v25,
        &v40,
        (__int64)&v30,
        &v39,
        (__int64)&v29,
        &v38,
        (__int64)&v28,
        &v37,
        &v36,
        (__int64)&v27,
        &v35,
        &v34,
        (__int64)v24,
        (__int64)&v42,
        &v33);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
