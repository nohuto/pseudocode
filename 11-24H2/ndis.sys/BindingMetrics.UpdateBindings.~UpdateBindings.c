/*
 * XREFs of ??1UpdateBindings@BindingMetrics@@QEAA@XZ
 * Callers:
 *     ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4@Z
 *     ?Stop@KStopwatch@@QEAA_KXZ
 *     _tlgKeywordOn
 */

void __fastcall BindingMetrics::UpdateBindings::~UpdateBindings(LARGE_INTEGER *this)
{
  __int64 v2; // rax
  const GUID *QuadPart; // r8
  __int64 v4; // rcx
  __int64 v5; // r9
  LARGE_INTEGER v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  LONGLONG v8; // [rsp+60h] [rbp+18h] BYREF

  if ( BYTE1(this[2].LowPart) && (unsigned int)dword_14011F7B0 > 4 && tlgKeywordOn((__int64)&dword_14011F7B0, 32LL) )
  {
    v6 = this[6];
    v2 = KStopwatch::Stop(this + 3);
    QuadPart = (const GUID *)this[1].QuadPart;
    v7 = v2;
    v8 = this->QuadPart + 4008;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v4,
      byte_1401083E9,
      QuadPart,
      v5,
      &v8,
      (__int64)&v7,
      (__int64)&v6);
  }
}
