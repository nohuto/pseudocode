/*
 * XREFs of NtfsPagingFileIoCallout @ 0x14002BD10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPagingFileIo @ 0x14002BD30 (NtfsPagingFileIo.c)
 */

void __fastcall NtfsPagingFileIoCallout(PIRP *Parameter)
{
  NtfsPagingFileIo(*Parameter);
}
