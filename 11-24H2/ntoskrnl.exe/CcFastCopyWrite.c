/*
 * XREFs of CcFastCopyWrite
 * Callers:
 *     DifCcFastCopyWriteWrapper
 * Callees:
 *     CcCopyWriteEx
 */

void __stdcall CcFastCopyWrite(PFILE_OBJECT FileObject, ULONG FileOffset, ULONG Length, PVOID Buffer)
{
  LARGE_INTEGER v4[3]; // [rsp+30h] [rbp-18h] BYREF

  v4[0].QuadPart = FileOffset;
  CcCopyWriteEx(FileObject, v4, Length, 1u, Buffer, 0LL);
}
