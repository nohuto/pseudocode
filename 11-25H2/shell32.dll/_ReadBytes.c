/*
 * XREFs of _ReadBytes
 * Callers:
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z
 *     ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z
 *     ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z
 *     ?Load@CFONProps@@UEAAJPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall ReadBytes(void *a1, void *a2, DWORD a3)
{
  unsigned int v3; // ebx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  NumberOfBytesRead = 0;
  if ( !ReadFile(a1, a2, a3, &NumberOfBytesRead, 0LL) || NumberOfBytesRead != a3 )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
