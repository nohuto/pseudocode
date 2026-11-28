/*
 * XREFs of M_SeekAndRead @ 0x1800CAB3C
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x1800CA7A0 (_ExtractVersionResource16WByHandle.c)
 *     LoadVersionResource16 @ 0x18012B180 (LoadVersionResource16.c)
 * Callees:
 *     ReadFile @ 0x18001AE70 (ReadFile.c)
 *     SetFilePointer @ 0x18001B830 (SetFilePointer.c)
 */

__int64 __fastcall M_SeekAndRead(HANDLE hFile, LONG a2, void *a3, DWORD a4)
{
  unsigned int v6; // ebx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0;
  NumberOfBytesRead = 0;
  if ( SetFilePointer(hFile, a2, 0LL, 0) != -1 && ReadFile(hFile, a3, a4, &NumberOfBytesRead, 0LL) )
    return a4 == NumberOfBytesRead;
  return v6;
}
