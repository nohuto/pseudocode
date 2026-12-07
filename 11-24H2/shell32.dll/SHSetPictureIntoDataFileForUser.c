/*
 * XREFs of SHSetPictureIntoDataFileForUser
 * Callers:
 *     ?NetSetUserPicture@@YAJPEBG00@Z
 * Callees:
 *     ResultFromKnownLastError
 *     ResultFromLastError
 *     SHCreateDataFileForUser
 *     SHTranslateNameToSID
 */

__int64 __fastcall SHSetPictureIntoDataFileForUser(WCHAR *a1, const void *a2, DWORD a3)
{
  signed int Error; // ebx
  HANDLE hFile; // [rsp+30h] [rbp-20h] BYREF
  LPWSTR StringSid; // [rsp+38h] [rbp-18h] BYREF
  PSID Sid[2]; // [rsp+40h] [rbp-10h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+88h] [rbp+38h] BYREF

  Sid[0] = 0LL;
  Error = SHTranslateNameToSID(a1, Sid);
  if ( Error >= 0 )
  {
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(Sid[0], &StringSid) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      hFile = 0LL;
      Error = SHCreateDataFileForUser((char *)a1, (__int64)StringSid, &hFile);
      if ( Error >= 0 )
      {
        NumberOfBytesWritten = 0;
        if ( WriteFile(hFile, a2, a3, &NumberOfBytesWritten, 0LL) )
        {
          Error = a3 != NumberOfBytesWritten ? 0x80004005 : 0;
        }
        else
        {
          Error = ResultFromLastError();
        }
        CloseHandle(hFile);
      }
      LocalFree(StringSid);
    }
    CoTaskMemFree(Sid[0]);
  }
  return (unsigned int)Error;
}
