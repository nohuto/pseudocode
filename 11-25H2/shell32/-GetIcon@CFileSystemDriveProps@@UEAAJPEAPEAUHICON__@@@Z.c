/*
 * XREFs of ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180310C30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ImageList_GetIcon @ 0x18058C0C0 (ImageList_GetIcon.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileSystemDriveProps::GetIcon(CFileSystemDriveProps *this, HICON *a2)
{
  int v3; // edi
  int CachedImageIndexW; // eax
  HIMAGELIST phiml; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszIconPath[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)this + 3) + 200LL))(
         *((_QWORD *)this + 3),
         pszIconPath,
         260LL);
  if ( v3 )
  {
    phiml = 0LL;
    Shell_GetImageLists(&phiml, 0LL);
    if ( phiml )
    {
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, v3, 0);
      *a2 = ImageList_GetIcon(phiml, CachedImageIndexW, 0);
    }
  }
  return *a2 == 0LL ? 0x80004005 : 0;
}
