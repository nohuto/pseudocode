/*
 * XREFs of FileSizeRoutine @ 0x1802F0B20
 * Callers:
 *     <none>
 * Callees:
 *     LogErrorFxn @ 0x180350E08 (LogErrorFxn.c)
 */

__int64 __fastcall FileSizeRoutine(void *a1, LARGE_INTEGER *a2)
{
  signed int LastError; // eax
  unsigned int v4; // r10d
  unsigned int v5; // r10d
  LARGE_INTEGER FileSize; // [rsp+40h] [rbp+8h] BYREF

  FileSize.QuadPart = 0LL;
  if ( !a1 || !a2 )
  {
    v4 = -2147024809;
    goto LABEL_10;
  }
  if ( !GetFileSizeEx(a1, &FileSize) )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_10;
  }
  if ( FileSize.QuadPart < 0 )
  {
    v4 = -2147418113;
LABEL_10:
    LogErrorFxn(a1, v4);
    return v5;
  }
  *a2 = FileSize;
  return 0;
}
