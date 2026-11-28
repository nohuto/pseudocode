/*
 * XREFs of ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x180017A30
 * Callers:
 *     ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x18031024C (--1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180017880 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x180017EBC (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800BC82C (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18010B92C (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

int __fastcall Microsoft::Diagnostics::SqliteEventStore::FlushPreCompressBuffers(__int64 a1, unsigned __int8 a2)
{
  __int16 v3; // bx
  __int64 v4; // rdx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  char v9; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&xmmword_180472BC0, 2, v3, 0LL, 0LL);
  if ( (unsigned int)dword_1804643B0 > 5 && (qword_1804643C0 & 0x20) != 0 && (qword_1804643C8 & 0x20) == qword_1804643C8 )
  {
    v9 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v5,
      (unsigned int)&unk_18040F4EA,
      v6,
      v7,
      (__int64)&v9);
  }
  LOBYTE(v4) = v3;
  Microsoft::Diagnostics::SqliteTable::FlushPreCompressBuffers(*(_QWORD *)(a1 + 56), v4);
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*(Microsoft::Diagnostics::SqlConnection **)(a1 + 48));
  return _Mtx_unlock((_Mtx_t)(a1 + 8));
}
