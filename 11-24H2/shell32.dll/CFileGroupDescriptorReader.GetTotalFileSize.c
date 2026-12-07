/*
 * XREFs of ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 * Callees:
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z
 *     ?Size@CFileGroupDescriptorReader@@QEBAIXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CFileGroupDescriptorReader::GetTotalFileSize(CFileGroupDescriptorReader *this)
{
  __int64 v2; // rbx
  unsigned int i; // edi
  _FILEDESCRIPTORW v5; // [rsp+30h] [rbp-268h] BYREF

  v2 = 0LL;
  for ( i = 0; i < (unsigned int)CFileGroupDescriptorReader::Size(this); ++i )
  {
    memset_0(&v5, 0, sizeof(v5));
    if ( (int)CFileGroupDescriptorReader::GetDescriptor(this, i, &v5) >= 0 && (v5.dwFlags & 0x40) != 0 )
    {
      v2 += __PAIR64__(v5.nFileSizeHigh, v5.nFileSizeLow);
    }
  }
  return v2;
}
