/*
 * XREFs of ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x1804C1CBC
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804C0B9C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804C1A04 (-GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?Size@CFileGroupDescriptorReader@@QEBAIXZ @ 0x1804C2738 (-Size@CFileGroupDescriptorReader@@QEBAIXZ.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::GetTotalFileSize(CFileGroupDescriptorReader *this)
{
  __int64 v2; // rbx
  unsigned int i; // edi
  _FILEDESCRIPTORW v5; // [rsp+30h] [rbp-268h] BYREF

  v2 = 0LL;
  for ( i = 0; i < CFileGroupDescriptorReader::Size(this); ++i )
  {
    memset_0(&v5, 0, sizeof(v5));
    if ( (int)CFileGroupDescriptorReader::GetDescriptor(this, i, &v5) >= 0 && (v5.dwFlags & 0x40) != 0 )
      v2 += __PAIR64__(v5.nFileSizeHigh, v5.nFileSizeLow);
  }
  return v2;
}
