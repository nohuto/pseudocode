/*
 * XREFs of ?_ClassKeyToProgID@CFTAssocInfo@@IEAAJPEAUHKEY__@@PEAGK@Z
 * Callers:
 *     ?InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z
 * Callees:
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CFTAssocInfo::_ClassKeyToProgID(CFTAssocInfo *this, HKEY a2, unsigned __int16 *a3)
{
  unsigned int v5; // edi
  LPCWSTR *v6; // rax
  LPCWSTR *v7; // rbx
  WCHAR *FileNameW; // rax
  CFTAssocInfo *v9; // rcx
  ULONG ObjectInformationLength; // [rsp+30h] [rbp-28h] BYREF

  ObjectInformationLength = 0;
  v5 = -2147467259;
  NtQueryObject(a2, ObjectNameInformation, 0LL, 0, &ObjectInformationLength);
  if ( ObjectInformationLength )
  {
    v6 = (LPCWSTR *)LocalAlloc(0x40u, ObjectInformationLength);
    v7 = v6;
    if ( v6 )
    {
      if ( NtQueryObject(a2, ObjectNameInformation, v6, ObjectInformationLength, 0LL) >= 0 )
      {
        FileNameW = PathFindFileNameW(v7[1]);
        v5 = CFTAssocInfo::_ClassIDToProgID(v9, FileNameW, a3);
      }
      LocalFree(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v5;
}
