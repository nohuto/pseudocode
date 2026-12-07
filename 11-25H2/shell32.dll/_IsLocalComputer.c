/*
 * XREFs of ?_IsLocalComputer@@YA_NPEBG@Z
 * Callers:
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z
 * Callees:
 *     __security_check_cookie
 */

char __fastcall _IsLocalComputer(LPCWCH lpString1)
{
  char v2; // bl
  DWORD nSize; // [rsp+30h] [rbp-38h] BYREF
  WCHAR Buffer[16]; // [rsp+38h] [rbp-30h] BYREF

  nSize = 16;
  if ( !GetComputerNameW(Buffer, &nSize) )
  {
    return 0;
  }
  v2 = 1;
  if ( CompareStringOrdinal(lpString1, -1, Buffer, -1, 1) != 2 )
  {
    return 0;
  }
  return v2;
}
