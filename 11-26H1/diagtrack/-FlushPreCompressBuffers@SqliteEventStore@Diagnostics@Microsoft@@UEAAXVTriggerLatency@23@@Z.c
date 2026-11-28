/*
 * XREFs of ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x180109AA0
 * Callers:
 *     ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x18032CA78 (--1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801087A4 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180118808 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x18011A044 (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180144C64 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

int __fastcall Microsoft::Diagnostics::SqliteEventStore::FlushPreCompressBuffers(__int64 a1, unsigned __int8 a2)
{
  unsigned __int16 v3; // bx
  __int64 v4; // rdx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  char v9; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  Microsoft::Diagnostics::BlackBox::LogEvent(&xmmword_180487C30, 2LL, v3, 0LL, 0LL);
  if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 0x20) != 0 && (qword_1804793D0 & 0x20) == qword_1804793D0 )
  {
    v9 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v5,
      (unsigned int)&unk_1804251A3,
      v6,
      v7,
      (__int64)&v9);
  }
  LOBYTE(v4) = v3;
  Microsoft::Diagnostics::SqliteTable::FlushPreCompressBuffers(*(_QWORD *)(a1 + 104), v4);
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*(Microsoft::Diagnostics::SqlConnection **)(a1 + 96));
  return _Mtx_unlock((_Mtx_t)(a1 + 8));
}
