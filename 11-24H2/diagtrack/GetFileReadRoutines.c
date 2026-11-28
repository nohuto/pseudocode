/*
 * XREFs of GetFileReadRoutines @ 0x1802EF7A8
 * Callers:
 *     ExtractZippedFilesToDirectory @ 0x1802EF584 (ExtractZippedFilesToDirectory.c)
 *     WriteDirectoryToZip @ 0x1802EFB84 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1802EFC54 (WriteFileByPathToZip.c)
 * Callees:
 *     LogErrorFxn @ 0x180350E08 (LogErrorFxn.c)
 */

__int64 __fastcall GetFileReadRoutines(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r10d

  v2 = 0;
  if ( a2 )
  {
    a2[3] = a1;
    *a2 = &FileReadRoutine;
    a2[1] = FileSeekRoutine;
    a2[2] = FileSizeRoutine;
  }
  else
  {
    LogErrorFxn(a1, 2147942487LL);
  }
  return v2;
}
