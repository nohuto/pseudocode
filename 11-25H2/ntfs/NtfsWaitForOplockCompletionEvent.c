/*
 * XREFs of NtfsWaitForOplockCompletionEvent @ 0x140270120
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdWrite @ 0x140004710 (NtfsFsdWrite.c)
 *     NtfsFsdCleanup @ 0x1401C15F0 (NtfsFsdCleanup.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsWaitForOplockCompletionEvent(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        struct _KEVENT *a4,
        __int64 a5,
        char a6)
{
  NTSTATUS v8; // eax

  v8 = FsRtlCancellableWaitForSingleObject(a4, 0LL, a2);
  if ( v8 == -1073741536 || v8 == -1073741749 )
  {
    IoCancelIrp(a2);
    if ( (a6 & 1) != 0 )
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    KeWaitForSingleObject(a4, Executive, 0, 0, 0LL);
  }
  KeClearEvent(a4);
}
