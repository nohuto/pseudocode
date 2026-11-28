/*
 * XREFs of PathCreateDirectory @ 0x1802EF668
 * Callers:
 *     CreateFileForWrite @ 0x1802ED75C (CreateFileForWrite.c)
 *     ExtractZippedFileToDirectoryEx @ 0x1802EDC8C (ExtractZippedFileToDirectoryEx.c)
 *     ExtractZippedFilesToDirectory @ 0x1802EDEA4 (ExtractZippedFilesToDirectory.c)
 * Callees:
 *     free @ 0x18019B2EC (free.c)
 *     StringDuplicate @ 0x1802EECF4 (StringDuplicate.c)
 *     PathCreateDirectoryRecursive @ 0x1802EF6E0 (PathCreateDirectoryRecursive.c)
 */

__int64 __fastcall PathCreateDirectory(void *a1)
{
  WCHAR *v1; // rdi
  int DirectoryRecursive; // ebx
  int v3; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  LPCWSTR lpPathName; // [rsp+38h] [rbp+10h] BYREF

  lpPathName = 0LL;
  v1 = 0LL;
  v5 = 0;
  if ( a1 )
  {
    v3 = StringDuplicate(a1, &lpPathName, &v5);
    v1 = (WCHAR *)lpPathName;
    DirectoryRecursive = v3;
    if ( v3 >= 0 )
    {
      DirectoryRecursive = PathCreateDirectoryRecursive(lpPathName);
      if ( DirectoryRecursive >= 0 )
        DirectoryRecursive = 0;
    }
  }
  else
  {
    DirectoryRecursive = -2147024809;
  }
  free(v1);
  return (unsigned int)DirectoryRecursive;
}
