/*
 * XREFs of SHSetPictureIntoDataFileForUser @ 0x1805419F8
 * Callers:
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x18030DF3C (-NetSetUserPicture@@YAJPEBG00@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ResultFromLastError @ 0x180220CB8 (ResultFromLastError.c)
 *     SHCreateDataFileForUser @ 0x1805411AC (SHCreateDataFileForUser.c)
 *     SHTranslateNameToSID @ 0x18058B0FC (SHTranslateNameToSID.c)
 */

__int64 __fastcall SHSetPictureIntoDataFileForUser(WCHAR *a1, const void *a2, DWORD a3)
{
  signed int Error; // ebx
  HANDLE hFile; // [rsp+30h] [rbp-20h] BYREF
  LPWSTR StringSid; // [rsp+38h] [rbp-18h] BYREF
  PSID Sid; // [rsp+40h] [rbp-10h]
  DWORD NumberOfBytesWritten; // [rsp+88h] [rbp+38h] BYREF

  Sid = 0LL;
  Error = SHTranslateNameToSID(a1);
  if ( Error >= 0 )
  {
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(Sid, &StringSid) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      hFile = 0LL;
      Error = SHCreateDataFileForUser((char *)a1, (__int64)StringSid, &hFile);
      if ( Error >= 0 )
      {
        NumberOfBytesWritten = 0;
        if ( WriteFile(hFile, a2, a3, &NumberOfBytesWritten, 0LL) )
          Error = a3 != NumberOfBytesWritten ? 0x80004005 : 0;
        else
          Error = ResultFromLastError();
        CloseHandle(hFile);
      }
      LocalFree(StringSid);
    }
    CoTaskMemFree(Sid);
  }
  return (unsigned int)Error;
}
