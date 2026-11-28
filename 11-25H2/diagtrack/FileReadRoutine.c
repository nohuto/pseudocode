/*
 * XREFs of FileReadRoutine @ 0x1802EF300
 * Callers:
 *     <none>
 * Callees:
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 */

__int64 __fastcall FileReadRoutine(void *a1, DWORD a2, void *a3)
{
  signed int LastError; // eax
  unsigned int v5; // r10d
  unsigned int v6; // r10d
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp+8h] BYREF

  NumberOfBytesRead = 0;
  if ( !a1 || !a2 || !a3 )
  {
    v5 = -2147024809;
LABEL_9:
    LogErrorFxn(a1, v5);
    return v6;
  }
  if ( !ReadFile(a1, a3, a2, &NumberOfBytesRead, 0LL) )
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_9;
  }
  return NumberOfBytesRead != a2 ? 0x8007001E : 0;
}
