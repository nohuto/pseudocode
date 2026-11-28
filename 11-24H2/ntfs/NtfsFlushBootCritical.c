/*
 * XREFs of NtfsFlushBootCritical @ 0x1401A8F68
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1401A7680 (NtfsCommonFlushBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFlushFcbFileRecords @ 0x1401A9188 (NtfsFlushFcbFileRecords.c)
 */

__int64 __fastcall NtfsFlushBootCritical(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rdi
  NTSTATUS Status; // ebx
  char v7; // si
  __int64 *v8; // r12
  _QWORD *v9; // rax
  char v11; // [rsp+20h] [rbp-48h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+10h]
  __int64 v14; // [rsp+80h] [rbp+18h]

  v14 = a3;
  v13 = a2;
  v3 = a3;
  v4 = a2;
  Status = 0;
  IoStatus = 0LL;
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  v7 = 1;
  v11 = 1;
  do
  {
    if ( ((*(_DWORD *)(v4 + 256) - 144) & 0xFFFFFFEF) == 0 )
    {
      IoStatus.Status = 0;
      IoStatus.Information = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v4 + 288) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        Status = IoStatus.Status;
        if ( NtfsStatusDebugFlags
          && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
          && IoStatus.Status < 0xFFFFFFED
          && IoStatus.Status != -1073741608
          && IoStatus.Status != -1073741802
          && IoStatus.Status != -1073741807
          && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 0x1101D0u);
          Status = IoStatus.Status;
        }
        v3 = v14;
        v4 = v13;
        v7 = v11;
      }
    }
    if ( Status < 0 )
      break;
    v8 = (__int64 *)(v4 + 184);
    Status = NtfsFlushFcbFileRecords(a1, *(_QWORD *)(v4 + 184), 0LL);
    if ( Status < 0 )
      break;
    if ( v3 )
    {
      NtfsAcquireExclusiveScbEx(a1, v3, 0);
      NtfsReleaseFcbEx(a1, *v8, 0);
      v4 = v3;
      v13 = v3;
    }
    else
    {
      v9 = (_QWORD *)(*v8 + 48);
      if ( (_QWORD *)*v9 == v9 )
      {
        NtfsReleaseFcbEx(a1, *v8, 0);
        v7 = 0;
        v11 = 0;
        v4 = 0LL;
        v13 = 0LL;
        continue;
      }
      v4 = *(_QWORD *)(*v9 - 32LL);
      if ( v4 )
      {
        NtfsAcquireExclusiveScbEx(a1, v4, 0);
      }
      else
      {
        v7 = 0;
        v11 = 0;
      }
      NtfsReleaseFcbEx(a1, *v8, 0);
      v13 = v4;
    }
    v3 = 0LL;
    v14 = 0LL;
  }
  while ( v4 );
  if ( v7 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
  return (unsigned int)Status;
}
