/*
 * XREFs of McTemplateU0spj_EtwWriteTransfer @ 0x14004B0F0
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x140105CA0 (TxfRmRestartWorkItemRoutine.c)
 *     TxfUndoAddTxfFileId @ 0x14010C9F8 (TxfUndoAddTxfFileId.c)
 *     TxfRollforwardUndo @ 0x14010E488 (TxfRollforwardUndo.c)
 *     TxfAdvanceBaseLsn @ 0x140112018 (TxfAdvanceBaseLsn.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfDir @ 0x140224DF4 (TxfInitializeTxfDir.c)
 *     NtfsCommonPnp @ 0x140268914 (NtfsCommonPnp.c)
 *     TxfShutdownRm @ 0x140274368 (TxfShutdownRm.c)
 *     TxfScaleLogSize @ 0x1402851E0 (TxfScaleLogSize.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x14028F330 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     NtfsLockVolume @ 0x140299594 (NtfsLockVolume.c)
 *     TxfStartRm @ 0x14029E4C4 (TxfStartRm.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0spj_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const char *a3, ...)
{
  __int64 v3; // rax
  int v4; // eax
  _BYTE v6[16]; // [rsp+30h] [rbp-50h] BYREF
  const char *v7; // [rsp+40h] [rbp-40h]
  int v8; // [rsp+48h] [rbp-38h]
  int v9; // [rsp+4Ch] [rbp-34h]
  va_list v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  __int64 v14; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v16; // [rsp+B0h] [rbp+30h]
  va_list va1; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, _QWORD);
  if ( a3 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a3[v3] );
    v4 = v3 + 1;
  }
  else
  {
    v4 = 5;
  }
  v8 = v4;
  v9 = 0;
  v11 = 8LL;
  if ( !a3 )
    a3 = "NULL";
  va_copy(v10, va);
  v12 = v16;
  v7 = a3;
  v13 = 16LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v6);
}
