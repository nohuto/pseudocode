/*
 * XREFs of FileWriteRoutine @ 0x1802F0BB0
 * Callers:
 *     <none>
 * Callees:
 *     LogErrorFxn @ 0x180350E08 (LogErrorFxn.c)
 */

__int64 __fastcall FileWriteRoutine(void *a1, DWORD a2, const void *a3)
{
  signed int LastError; // eax
  unsigned int v5; // r10d
  unsigned int v6; // r10d
  DWORD NumberOfBytesWritten; // [rsp+40h] [rbp+8h] BYREF

  NumberOfBytesWritten = 0;
  if ( !a1 || !a3 )
  {
    v5 = -2147024809;
    goto LABEL_10;
  }
  if ( !WriteFile(a1, a3, a2, &NumberOfBytesWritten, 0LL) )
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_10;
  }
  if ( NumberOfBytesWritten != a2 )
  {
    v5 = -2147024867;
LABEL_10:
    LogErrorFxn(a1, v5);
    return v6;
  }
  return 0;
}
