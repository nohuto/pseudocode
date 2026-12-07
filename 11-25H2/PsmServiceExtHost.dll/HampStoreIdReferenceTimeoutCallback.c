/*
 * XREFs of ?HampStoreIdReferenceTimeoutCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$07@@4@Z
 */

void __fastcall HampStoreIdReferenceTimeoutCallback(__int64 Instance, char *Context, PTP_TIMER Timer)
{
  unsigned __int64 v3; // r8
  const wchar_t *v4; // [rsp+40h] [rbp-18h] BYREF
  const wchar_t *v5; // [rsp+48h] [rbp-10h] BYREF
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF
  __int64 v7; // [rsp+78h] [rbp+20h] BYREF

  v3 = *((_QWORD *)Context + 4) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( (unsigned int)dword_1800E82B0 > 4
    && (qword_1800E82C0 & 0x400000000008LL) != 0
    && (qword_1800E82C8 & 0x400000000008LL) == qword_1800E82C8 )
  {
    v7 = *((_QWORD *)Context + 11);
    v4 = (const wchar_t *)(Context + 96);
    v6 = 0x1000000LL;
    v5 = (const wchar_t *)(v3 + 48);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      Instance,
      byte_1800D6A21,
      v3,
      0x400000000008LL,
      &v5,
      &v4,
      (__int64)&v7,
      (__int64)&v6);
  }
}
