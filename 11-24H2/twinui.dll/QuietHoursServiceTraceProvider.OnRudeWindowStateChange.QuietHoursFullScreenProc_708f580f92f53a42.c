/*
 * XREFs of ??$QuietHoursFullScreenProcess@PEBGHAEA_NAEAPEBGAEAKAEAK@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX$$QEAPEBG$$QEAHAEA_NAEAPEBGAEAK4@Z
 * Callers:
 *     ?WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PEAUHWND__@@PEBG_N2@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@344@Z
 *     ?Provider@QuietHoursServiceTraceProvider@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall QuietHoursServiceTraceProvider::OnRudeWindowStateChange::QuietHoursFullScreenProcess<unsigned short const *,int,bool &,unsigned short const * &,unsigned long &,unsigned long &>(
        __int64 a1,
        const WCHAR **a2,
        int *a3,
        char *a4,
        const WCHAR **a5,
        int *a6,
        int *a7)
{
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r9
  __int64 v13; // r10
  const GUID *v14; // r8
  int v15; // edx
  const WCHAR *v16; // rcx
  int v18; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+54h] [rbp-1Ch] BYREF
  int v20; // [rsp+58h] [rbp-18h] BYREF
  const WCHAR *v21; // [rsp+60h] [rbp-10h] BYREF
  const WCHAR *v22; // [rsp+68h] [rbp-8h] BYREF
  char v23; // [rsp+90h] [rbp+20h] BYREF

  v11 = QuietHoursServiceTraceProvider::Provider(a1);
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v11) = tlgKeywordOn((__int64)v11, 0x200000000000LL);
    if ( (_BYTE)v11 )
    {
      v14 = (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL);
      v15 = *a7;
      v19 = *a6;
      v18 = v15;
      v16 = *a5;
      v23 = *a4;
      v20 = *a3;
      v22 = *a2;
      v21 = v16;
      LOBYTE(v11) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                      v13,
                      byte_180474840,
                      v14,
                      v12,
                      &v22,
                      (__int64)&v20,
                      (__int64)&v23,
                      &v21,
                      (__int64)&v19,
                      (__int64)&v18);
    }
  }
  return (char)v11;
}
