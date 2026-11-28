/*
 * XREFs of ?HardwareEvent_@FileExplorerTelemetry@@QEAAXIHPEBG@Z @ 0x1805B37A0
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1805B4590 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000AE38 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempl.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800A979C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall FileExplorerTelemetry::HardwareEvent_(
        FileExplorerTelemetry *this,
        int a2,
        int a3,
        const unsigned __int16 *a4)
{
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF
  const WCHAR *v12; // [rsp+50h] [rbp-18h] BYREF
  FileExplorerTelemetry *v13; // [rsp+70h] [rbp+8h] BYREF

  v13 = this;
  v7 = FileExplorerLogging::Provider((__int64)this);
  if ( *(_DWORD *)v7 > 5u )
  {
    v11 = 0x1000000LL;
    v12 = a4;
    LODWORD(v13) = a3;
    v10 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      (__int64)v7,
      byte_1806C8F5A,
      v8,
      v9,
      (__int64)&v10,
      (__int64)&v13,
      &v12,
      (__int64)&v11);
  }
}
