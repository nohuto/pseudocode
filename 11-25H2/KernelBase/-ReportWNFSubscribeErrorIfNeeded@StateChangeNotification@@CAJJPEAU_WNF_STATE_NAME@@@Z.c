/*
 * XREFs of ?ReportWNFSubscribeErrorIfNeeded@StateChangeNotification@@CAJJPEAU_WNF_STATE_NAME@@@Z @ 0x180107904
 * Callers:
 *     ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x180107848 (-Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U_tlgWrapperPtrSize@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperPtrSize@@@Z @ 0x180001E48 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U_tlgWrapperPtrSize@@@-$_tlgWriteTemp.c)
 *     ?Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AF328 (-Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 */

__int64 __fastcall StateChangeNotification::ReportWNFSubscribeErrorIfNeeded(NTSTATUS a1, struct _WNF_STATE_NAME *a2)
{
  signed int v3; // eax
  __int64 v4; // rcx
  signed int v5; // ebx
  const struct _tlgProvider_t *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  struct _WNF_STATE_NAME *v11; // [rsp+40h] [rbp-18h] BYREF
  int v12; // [rsp+48h] [rbp-10h]
  signed int v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v3 = RtlNtStatusToDosErrorNoTeb(a1);
  v5 = v3;
  if ( v3 > 0 )
    v5 = (unsigned __int16)v3 | 0x80070000;
  if ( v5 < 0 )
  {
    v7 = StateManagerTelemetry::Provider(v4);
    if ( *(_DWORD *)v7 > 2u )
    {
      if ( tlgKeywordOn((__int64)v7, 0x400000000000LL) )
      {
        v11 = a2;
        v12 = 8;
        v13 = v5;
        v14 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize>(
          v8,
          (__int64)&unk_180369429,
          v9,
          v10,
          (__int64)&v14,
          (__int64)&v13,
          (__int64)&v11);
      }
    }
  }
  return (unsigned int)v5;
}
