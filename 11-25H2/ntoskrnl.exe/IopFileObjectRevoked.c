/*
 * XREFs of IopFileObjectRevoked
 * Callers:
 *     IopIoRingDispatchWrite
 *     NtCopyFileChunk
 * Callees:
 *     PsIsProcessAppContainer
 */

bool __fastcall IopFileObjectRevoked(PFILE_OBJECT a1)
{
  _DWORD *FileObjectExtension; // rax

  FileObjectExtension = a1->FileObjectExtension;
  return FileObjectExtension
      && (*FileObjectExtension & 4) != 0
      && PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process);
}
