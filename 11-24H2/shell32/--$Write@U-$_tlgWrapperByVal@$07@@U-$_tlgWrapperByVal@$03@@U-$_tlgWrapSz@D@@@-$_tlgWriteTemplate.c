/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z @ 0x180184DC0
 * Callers:
 *     ?StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1800843BC (-StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1801B24E4 (-StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x1802B8EB4 (-StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ?StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x1802B8FC8 (-StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        const char **a7)
{
  const char *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-21h] BYREF
  int v14; // [rsp+58h] [rbp-19h]
  int v15; // [rsp+5Ch] [rbp-15h]
  unsigned __int8 *v16; // [rsp+60h] [rbp-11h]
  int v17; // [rsp+68h] [rbp-9h]
  int v18; // [rsp+6Ch] [rbp-5h]
  __int64 v19; // [rsp+70h] [rbp-1h]
  __int64 v20; // [rsp+78h] [rbp+7h]
  __int64 v21; // [rsp+80h] [rbp+Fh]
  __int64 v22; // [rsp+88h] [rbp+17h]
  const char *v23; // [rsp+90h] [rbp+1Fh]
  int v24; // [rsp+98h] [rbp+27h]
  int v25; // [rsp+9Ch] [rbp+2Bh]

  v8 = *a7;
  if ( *a7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v8 = byte_180664B40;
    v10 = 1;
  }
  v24 = v10;
  v21 = a6;
  v19 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  v23 = v8;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = *(unsigned __int16 **)(a1 + 8);
  v25 = 0;
  v22 = 4LL;
  v20 = 8LL;
  v14 = *UserData;
  v17 = *(unsigned __int16 *)(a2 + 11);
  v16 = a2 + 11;
  v15 = 2;
  v18 = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
