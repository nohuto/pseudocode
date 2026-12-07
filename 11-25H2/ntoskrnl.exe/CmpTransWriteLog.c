/*
 * XREFs of CmpTransWriteLog
 * Callers:
 *     CmAddLogForAction
 *     CmLogTmRmAction
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpAddRemoveRMLogContainer
 *     CmpComputeLogFillLevel
 *     CmpDoTransWriteLogRecord
 *     CmpLogCheckpoint
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     LockRMLog
 */

__int64 __fastcall CmpTransWriteLog(__int64 a1, char *a2, ULONG a3, ULONG a4, PCLFS_LSN plsnFinish)
{
  int v5; // edi
  ULONG i; // r9d
  __int64 v11; // rdx
  NTSTATUS v12; // esi
  __int64 v14; // rdx
  int v15; // r14d
  int v16; // r8d
  unsigned int v17; // [rsp+30h] [rbp-51h] BYREF
  int v18; // [rsp+34h] [rbp-4Dh] BYREF
  int v19; // [rsp+38h] [rbp-49h] BYREF
  int v20; // [rsp+3Ch] [rbp-45h] BYREF
  _BYTE v21[32]; // [rsp+40h] [rbp-41h] BYREF
  int *v22; // [rsp+60h] [rbp-21h]
  int v23; // [rsp+68h] [rbp-19h]
  int v24; // [rsp+6Ch] [rbp-15h]
  int *v25; // [rsp+70h] [rbp-11h]
  int v26; // [rsp+78h] [rbp-9h]
  int v27; // [rsp+7Ch] [rbp-5h]

  v5 = 0;
  v17 = 0;
  v19 = a4;
  LockRMLog(a1);
  for ( i = a4; ; i = v19 )
  {
    v12 = CmpDoTransWriteLogRecord(a1, a2, a3, i, plsnFinish);
    if ( v12 != STATUS_LOG_FULL )
    {
      break;
    }
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        break;
      }
    }
    else
    {
      v5 = 1;
      v17 = 1;
      if ( (int)CmpLogCheckpoint(a1, v11, 1) >= 0 )
      {
        continue;
      }
    }
    v5 = 2;
    v17 = 2;
    v15 = CmpAddRemoveRMLogContainer(a1);
    if ( (unsigned int)dword_140E09FD8 > 5 && tlgKeywordOn((__int64)&dword_140E09FD8, 1LL) )
    {
      v24 = 0;
      v27 = 0;
      v22 = &v20;
      v20 = v14;
      v25 = &v18;
      v23 = v14 + 3;
      v26 = v14 + 3;
      v18 = v15;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E09FD8, &word_14005770E, 0LL, 0LL, v14 + 3, v21);
    }
    if ( v15 < 0 )
    {
      break;
    }
    CmpLogCheckpoint(a1, v14, 1);
  }
  if ( v12 >= 0
    && (int)CmpComputeLogFillLevel(
              *(PLOG_FILE_OBJECT *)(a1 + 88),
              (PCLFS_LSN)(a1 + 120),
              plsnFinish,
              *(_DWORD *)(a1 + 72),
              *(_DWORD *)(a1 + 68),
              &v17) >= 0
    && v17 >= 0x50 )
  {
    CmpAddRemoveRMLogContainer(a1);
    if ( (unsigned int)dword_140E09FD8 > 5 && tlgKeywordOn((__int64)&dword_140E09FD8, 1LL) )
    {
      v24 = 0;
      v27 = 0;
      v22 = &v19;
      v18 = v16;
      v25 = &v18;
      v19 = 2;
      v23 = 4;
      v26 = 4;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E09FD8, byte_1400576DB, 0LL, 0LL, 4, v21);
    }
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 128));
  KeLeaveCriticalRegion();
  return (unsigned int)v12;
}
