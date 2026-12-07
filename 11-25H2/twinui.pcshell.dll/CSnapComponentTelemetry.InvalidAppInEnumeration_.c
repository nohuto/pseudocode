/*
 * XREFs of ?InvalidAppInEnumeration_@CSnapComponentTelemetry@@QEBAXPEBGPEAUIApplicationViewPosition@@@Z
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@AEBV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5555@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall CSnapComponentTelemetry::InvalidAppInEnumeration_(
        CSnapComponentTelemetry *this,
        const unsigned __int16 *a2,
        struct IApplicationViewPosition *a3)
{
  enum _TABLETMODESTATE *v5; // rdx
  __int64 v6; // rax
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  int CallbackContext; // [rsp+60h] [rbp+17h] BYREF
  int v12; // [rsp+64h] [rbp+1Bh] BYREF
  int v13; // [rsp+68h] [rbp+1Fh] BYREF
  int v14; // [rsp+6Ch] [rbp+23h] BYREF
  int v15; // [rsp+70h] [rbp+27h] BYREF
  int v16; // [rsp+74h] [rbp+2Bh] BYREF
  const WCHAR *v17; // [rsp+78h] [rbp+2Fh] BYREF
  __int64 v18; // [rsp+80h] [rbp+37h] BYREF
  unsigned __int16 *v19[2]; // [rsp+88h] [rbp+3Fh] BYREF

  CallbackContext = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    TabletModeHelpers::QueryTabletMode(&CallbackContext, v5);
  }
  v6 = *(_QWORD *)a3;
  *(_OWORD *)v19 = 0LL;
  (*(void (__fastcall **)(struct IApplicationViewPosition *, unsigned __int16 **))(v6 + 24))(a3, v19);
  v7 = WindowManagementLogging::Provider();
  v8 = (__int64)v7;
  if ( *(_DWORD *)v7 > 5u )
  {
    if ( tlgKeywordOn((__int64)v7, 0x400000000000LL) )
    {
      v14 = (int)v19[1];
      v15 = HIDWORD(v19[0]);
      v12 = CallbackContext;
      v16 = (int)v19[0];
      v13 = HIDWORD(v19[1]);
      v17 = SQM::CensorAppID(a2, (const unsigned __int16 *)HIDWORD(v19[1]));
      v18 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v8,
        byte_18089777D,
        v9,
        v10,
        (__int64)&v18,
        &v17,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v13,
        (__int64)&v12);
    }
  }
}
