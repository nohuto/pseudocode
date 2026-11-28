/*
 * XREFs of NtfsWaitOnIo @ 0x14001B720
 * Callers:
 *     NtfsFixDataError @ 0x1400346D4 (NtfsFixDataError.c)
 *     NtfsWriteBootSector @ 0x1400D245C (NtfsWriteBootSector.c)
 *     NtfsNonCachedIo @ 0x140214C90 (NtfsNonCachedIo.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     NtfsVolumeDasdIo @ 0x14024F31C (NtfsVolumeDasdIo.c)
 *     NtfsReadBootSector @ 0x140267F68 (NtfsReadBootSector.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsPostBlackboxSlowIoRecord @ 0x14001B81C (NtfsPostBlackboxSlowIoRecord.c)
 *     NtfsPostRemoveBlackboxRecord @ 0x14003C34C (NtfsPostRemoveBlackboxRecord.c)
 */

void __fastcall NtfsWaitOnIo(__int64 a1, _IRP *a2, int a3)
{
  int v5; // esi
  IO_PRIORITY_HINT IoPriorityHint; // eax
  int v7; // edi
  bool i; // bp
  LARGE_INTEGER *Timeout; // rax
  unsigned int v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v10 = -1;
  v5 = (int)a2;
  IoPriorityHint = IoGetIoPriorityHint(a2);
  v11 = -100000000LL;
  v7 = -1073741823;
  for ( i = IoPriorityHint >= IoPriorityNormal && byte_140099DE8; ; i = 0 )
  {
    Timeout = (LARGE_INTEGER *)&v11;
    if ( !i )
      Timeout = 0LL;
    if ( KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 200) + 8LL), Executive, 0, 0, Timeout) != 258 || !i )
      break;
    v7 = NtfsPostBlackboxSlowIoRecord(a1, v5, (unsigned int)KeGetCurrentThread(), a3, (__int64)&v10);
  }
  if ( v7 >= 0 )
    NtfsPostRemoveBlackboxRecord(v10);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
}
