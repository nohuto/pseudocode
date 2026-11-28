/*
 * XREFs of ?_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z @ 0x1804C2D8C
 * Callers:
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804C1B4C (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804C1A04 (-GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z.c)
 */

char __fastcall CFileGroupDescriptorReader::_IsFileNamePresent(
        CFileGroupDescriptorReader *this,
        LPCWCH lpString2,
        unsigned int a3)
{
  char v3; // bl
  unsigned int i; // edi
  struct _FILEDESCRIPTORW v9; // [rsp+30h] [rbp-278h] BYREF

  v3 = 0;
  for ( i = 0; i < a3; ++i )
  {
    memset_0(&v9, 0, sizeof(v9));
    if ( (int)CFileGroupDescriptorReader::GetDescriptor(this, i, &v9) >= 0
      && CompareStringOrdinal(v9.cFileName, -1, lpString2, -1, 1) == 2 )
    {
      return 1;
    }
  }
  return v3;
}
