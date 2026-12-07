/*
 * XREFs of IsSameFile
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z
 * Callees:
 *     ?GetFileInfoByHandle@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall IsSameFile(unsigned __int16 *a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  struct _BY_HANDLE_FILE_INFORMATION v5; // [rsp+20h] [rbp-29h] BYREF
  struct _BY_HANDLE_FILE_INFORMATION v6; // [rsp+58h] [rbp+Fh] BYREF

  if ( !StrCmpICW(a1, a2) )
  {
    return 0LL;
  }
  memset(&v6, 0, sizeof(v6));
  result = GetFileInfoByHandle(a1, &v6);
  if ( (int)result >= 0 )
  {
    memset(&v5, 0, sizeof(v5));
    result = GetFileInfoByHandle(a2, &v5);
    if ( (int)result >= 0 )
    {
      return v6.dwVolumeSerialNumber != v5.dwVolumeSerialNumber
          || v6.nFileIndexHigh != v5.nFileIndexHigh
          || v6.nFileIndexLow != v5.nFileIndexLow;
    }
  }
  return result;
}
