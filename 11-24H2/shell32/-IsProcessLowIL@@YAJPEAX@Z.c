/*
 * XREFs of ?IsProcessLowIL@@YAJPEAX@Z @ 0x1800D7A48
 * Callers:
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800D78C8 (-IsLowMICProcess@@YAHXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     GetTokenIL @ 0x1800D7ACC (GetTokenIL.c)
 */

__int64 __fastcall IsProcessLowIL(void *a1)
{
  signed int TokenIL; // ebx
  HANDLE hObject; // [rsp+40h] [rbp+18h] BYREF

  hObject = 0LL;
  if ( OpenProcessToken(a1, 8u, &hObject) || (TokenIL = ResultFromKnownLastError(), TokenIL >= 0) )
  {
    TokenIL = GetTokenIL(hObject);
    CloseHandle(hObject);
  }
  if ( TokenIL >= 0 )
    return 0;
  return (unsigned int)TokenIL;
}
