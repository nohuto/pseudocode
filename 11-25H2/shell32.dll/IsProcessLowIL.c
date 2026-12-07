/*
 * XREFs of ?IsProcessLowIL@@YAJPEAX@Z
 * Callers:
 *     ?IsLowMICProcess@@YAHXZ
 * Callees:
 *     GetTokenIL
 *     ResultFromKnownLastError
 */

__int64 __fastcall IsProcessLowIL(void *a1)
{
  DWORD v1; // edi
  int TokenIL; // ebx
  DWORD v4; // [rsp+38h] [rbp+10h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  hObject = 0LL;
  v4 = 0;
  if ( OpenProcessToken(a1, 8u, &hObject) || (TokenIL = ResultFromKnownLastError(), TokenIL >= 0) )
  {
    TokenIL = GetTokenIL(hObject, &v4);
    CloseHandle(hObject);
    v1 = v4;
  }
  if ( TokenIL >= 0 )
  {
    return v1 >= 0x2000;
  }
  return (unsigned int)TokenIL;
}
