/*
 * XREFs of NtfsWaitOnIo
 * Callers:
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFixDataError
 *     NtfsNonCachedIo
 *     NtfsReadBootSector
 *     NtfsVolumeDasdIo
 *     NtfsWriteBootSector
 * Callees:
 *     NtfsPostBlackboxSlowIoRecord
 *     NtfsPostRemoveBlackboxRecord
 */

void __fastcall NtfsWaitOnIo(__int64 a1, _IRP *a2, __int64 a3)
{
  IO_PRIORITY_HINT IoPriorityHint; // eax
  int v7; // edi
  bool i; // bp
  LARGE_INTEGER *Timeout; // rax
  int v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v10 = -1;
  IoPriorityHint = IoGetIoPriorityHint(a2);
  v11 = -100000000LL;
  v7 = -1073741823;
  for ( i = IoPriorityHint >= IoPriorityNormal && byte_140099DE8; ; i = 0 )
  {
    Timeout = (LARGE_INTEGER *)&v11;
    if ( !i )
    {
      Timeout = 0LL;
    }
    if ( KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 200) + 8LL), Executive, 0, 0, Timeout) != STATUS_TIMEOUT || !i )
    {
      break;
    }
    v7 = NtfsPostBlackboxSlowIoRecord(a1, (__int64)a2, (__int64)KeGetCurrentThread(), a3, &v10);
  }
  if ( v7 >= 0 )
  {
    NtfsPostRemoveBlackboxRecord(v10);
  }
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
}
