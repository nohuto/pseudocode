/*
 * XREFs of ?Stream_ReadStringIntoHash@@YAJPEAUIStream@@PEAPEAU_HashTable@@PEAPEBG@Z
 * Callers:
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall Stream_ReadStringIntoHash(struct IStream *a1, struct _HashTable **a2, const unsigned __int16 **a3)
{
  const unsigned __int16 *v5; // rbx
  __int64 result; // rax
  const WCHAR *FileNameW; // rax
  __int64 v8; // r9
  WCHAR *v9; // rdx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR DestStr[264]; // [rsp+240h] [rbp-238h] BYREF

  v5 = 0LL;
  *a3 = 0LL;
  result = Stream_ReadStringW((__int64)a1, (__int64)pszPath, 260LL);
  if ( (int)result >= 0 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( pszPath[v8] );
      if ( !LCMapStringW(0x400u, 0x100u, pszPath, v8 + 1, DestStr, 260) )
      {
        goto LABEL_6;
      }
      v9 = DestStr;
    }
    else
    {
      v9 = (WCHAR *)L"shell32.dll";
    }
    v5 = AddHashItem(a2, v9);
LABEL_6:
    *a3 = v5;
    return v5 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
