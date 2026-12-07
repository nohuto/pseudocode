/*
 * XREFs of ?UpdateMonitorInfo@ViewRectProvider@KeyboardHosting@@QEAAXAEBUMonitorInformationSnapshot@2@00@Z
 * Callers:
 *     ?VerifyInputAppRequestedShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@IEPEAIPEAURect@Foundation@8@PEAE@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@555544@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall KeyboardHosting::ViewRectProvider::UpdateMonitorInfo(
        KeyboardHosting::ViewRectProvider *this,
        const struct KeyboardHosting::MonitorInformationSnapshot *a2,
        const struct KeyboardHosting::MonitorInformationSnapshot *a3,
        const struct KeyboardHosting::MonitorInformationSnapshot *a4)
{
  __int64 v8; // r8
  const struct _tlgProvider_t *v9; // r9
  __int64 v10; // rcx
  int v11; // [rsp+70h] [rbp+7h] BYREF
  __int64 v12; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+80h] [rbp+17h] BYREF
  __int64 v14; // [rsp+88h] [rbp+1Fh] BYREF
  const wchar_t *v15; // [rsp+90h] [rbp+27h] BYREF
  int v16; // [rsp+D0h] [rbp+67h] BYREF
  int v17; // [rsp+D8h] [rbp+6Fh] BYREF
  int v18; // [rsp+E0h] [rbp+77h] BYREF
  int v19; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v9 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v9 > 5u )
    {
      v10 = *(_QWORD *)a3;
      v19 = *((_DWORD *)a4 + 7);
      v11 = *((_DWORD *)a4 + 2);
      v14 = *(_QWORD *)a4;
      v15 = (const wchar_t *)"ViewRectProvider::UpdateMonitorInfo";
      v12 = v10;
      v13 = *(_QWORD *)a2;
      v16 = *((_DWORD *)a4 + 10);
      v17 = *((_DWORD *)a4 + 9);
      v18 = *((_DWORD *)a4 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        (__int64)v9,
        byte_180888D38,
        v8,
        (__int64)v9,
        &v15,
        (__int64)&v14,
        (__int64)&v11,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&v16,
        (__int64)&v13,
        (__int64)&v12);
    }
  }
  *((_OWORD *)this + 1) = *(_OWORD *)a2;
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 6) = *(_OWORD *)a3;
  *((_OWORD *)this + 7) = *((_OWORD *)a3 + 1);
  *((_OWORD *)this + 8) = *((_OWORD *)a3 + 2);
  *((_OWORD *)this + 9) = *((_OWORD *)a3 + 3);
  *((_OWORD *)this + 10) = *((_OWORD *)a3 + 4);
  *((_OWORD *)this + 11) = *(_OWORD *)a4;
  *((_OWORD *)this + 12) = *((_OWORD *)a4 + 1);
  *((_OWORD *)this + 13) = *((_OWORD *)a4 + 2);
  *((_OWORD *)this + 14) = *((_OWORD *)a4 + 3);
  *((_OWORD *)this + 15) = *((_OWORD *)a4 + 4);
}
