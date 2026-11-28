/*
 * XREFs of M_SeekAndRead @ 0x1800A4CFC
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x1800A4938 (_ExtractVersionResource16WByHandle.c)
 *     LoadVersionResource16 @ 0x18012BAE8 (LoadVersionResource16.c)
 * Callees:
 *     ReadFile @ 0x180025E80 (ReadFile.c)
 *     SetFilePointer @ 0x1800A4D80 (SetFilePointer.c)
 */

_BOOL8 __fastcall M_SeekAndRead(HANDLE hFile, LONG a2, void *a3, DWORD a4)
{
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-18h] BYREF

  NumberOfBytesRead = 0;
  return SetFilePointer(hFile, a2, 0LL, 0) != -1
      && ReadFile(hFile, a3, a4, &NumberOfBytesRead, 0LL)
      && a4 == NumberOfBytesRead;
}
