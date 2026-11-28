/*
 * XREFs of ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z @ 0x1803B0D3C
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803AFEA0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x1800344B4 (--1-$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     CreateBitmapFromIcon @ 0x1800BC274 (CreateBitmapFromIcon.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z @ 0x1801AA230 (-IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     GetStoreIconPath @ 0x1803B1B70 (GetStoreIconPath.c)
 */

__int64 __fastcall COpenWithMenu::PopulateAndInsertStore(COpenWithMenu *this, HMENU a2)
{
  UINT fMask; // ecx
  UINT v5; // eax
  bool v6; // zf
  void **v7; // rax
  WCHAR *v8; // rcx
  char v9; // al
  UINT v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  void *v17; // rax
  UINT MenuItemCount; // eax
  void *v20; // [rsp+30h] [rbp-D0h] BYREF
  LONG v21[2]; // [rsp+38h] [rbp-C8h] BYREF
  MENUITEMINFOW mi; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR pszIconFile[2]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Buffer[80]; // [rsp+A0h] [rbp-60h] BYREF

  LoadStringW(g_hinst, 0x1506u, Buffer, 80);
  memset_0(&mi, 0, sizeof(mi));
  fMask = 66;
  v5 = *((_DWORD *)this + 17) + 1;
  mi.cbSize = 80;
  v6 = *((_QWORD *)this + 13) == 0LL;
  mi.wID = v5;
  mi.dwTypeData = Buffer;
  mi.fMask = 66;
  if ( v6 )
  {
    pszIconFile[0] = 0LL;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)pszIconFile);
    if ( (int)GetStoreIconPath(v7) >= 0 )
    {
      v8 = pszIconFile[0];
      if ( pszIconFile[0] )
      {
        if ( *pszIconFile[0] == 64
          || (v9 = IsSupportedImageFormatForExtractingIcons(pszIconFile[0]), v8 = pszIconFile[0], v9) )
        {
          v10 = 40;
        }
        else
        {
          v10 = 0;
        }
        v11 = PathParseIconLocationW(v8);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile[0], v11, v10);
        if ( CachedImageIndexW != -1 )
        {
          v21[0] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v13, v12) + 56);
          v20 = 0LL;
          v21[1] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v21[0], v15) + 60);
          if ( (int)CreateBitmapFromIcon(0LL, CachedImageIndexW, v16, v21, &v20) >= 0 )
          {
            v17 = v20;
            v20 = 0LL;
            *((_QWORD *)this + 13) = v17;
          }
          CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(&v20);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)pszIconFile);
    fMask = mi.fMask;
  }
  if ( *((_QWORD *)this + 13) )
  {
    mi.hbmpItem = (HBITMAP)*((_QWORD *)this + 13);
    mi.fMask = fMask | 0x80;
  }
  MenuItemCount = GetMenuItemCount(a2);
  InsertMenuItemW(a2, MenuItemCount, 1, &mi);
  return 0LL;
}
