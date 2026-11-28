/*
 * XREFs of NtfsClearSfioReservation @ 0x140235060
 * Callers:
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 */

__int64 __fastcall NtfsClearSfioReservation(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 result; // rax
  bool v9; // zf
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbp
  int v15; // r9d
  unsigned int v16; // r9d
  NTSTATUS v17; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+48h] [rbp-30h] BYREF

  result = 0LL;
  v17 = 0;
  v9 = (*(_DWORD *)(a6 + 8) & 0x100000) == 0;
  memset(&Event, 0, sizeof(Event));
  if ( !v9 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v12 = *((_QWORD *)a2 + 23);
    *(_BYTE *)(v12 - 72) = 14;
    *(_QWORD *)(v12 - 24) = a3;
    v13 = *((_QWORD *)a2 + 23);
    *(_QWORD *)(v13 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v13 - 8) = &Event;
    *(_BYTE *)(v13 - 69) = -32;
    v14 = *((_QWORD *)a2 + 3);
    *(_DWORD *)(v12 - 64) = 0;
    *(_DWORD *)(v12 - 56) = 0;
    *(_DWORD *)(v12 - 48) = 5685316;
    *(_QWORD *)(v12 - 40) = 0LL;
    v15 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a4 + 224), a2, a4, a5, 0LL, &v17);
    if ( v15 >= 0 )
      v15 = v17;
    if ( v15 == 259 )
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    *((_QWORD *)a2 + 3) = v14;
    ClearFlagInterlocked((unsigned int *)(a6 + 8), 0x100000);
    return v16;
  }
  return result;
}
