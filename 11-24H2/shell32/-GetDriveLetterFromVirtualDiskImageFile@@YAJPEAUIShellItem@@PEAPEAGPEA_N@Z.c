/*
 * XREFs of ?GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z @ 0x18045153C
 * Callers:
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@PEAJ@Z @ 0x180452C74 (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@PEAJ@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x18045177C (-GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 *     ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x180453A58 (-_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetDriveLetterFromVirtualDiskImageFile(struct IShellItem *a1, char **a2, bool *a3)
{
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int ImageFileInfo; // ebx
  __int64 v8; // rdx
  DWORD LogicalDrives; // esi
  _DWORD *v10; // rcx
  unsigned int v11; // edi
  int v12; // eax
  bool v14; // [rsp+20h] [rbp-89h] BYREF
  bool v15; // [rsp+21h] [rbp-88h] BYREF
  struct _BY_HANDLE_FILE_INFORMATION v16; // [rsp+30h] [rbp-79h] BYREF
  unsigned __int16 *v17; // [rsp+70h] [rbp-39h] BYREF
  __int64 v18; // [rsp+78h] [rbp-31h]
  __int64 v19; // [rsp+80h] [rbp-29h]
  struct _BY_HANDLE_FILE_INFORMATION v20; // [rsp+88h] [rbp-21h] BYREF
  unsigned __int16 v21[8]; // [rsp+C0h] [rbp+17h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  GetDisplayName = a1->lpVtbl->GetDisplayName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v17);
  v18 = -1LL;
  v19 = -1LL;
  ImageFileInfo = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))GetDisplayName)(
                    a1,
                    2147844096LL,
                    &v17);
  if ( ImageFileInfo >= 0 )
  {
    memset(&v20, 0, sizeof(v20));
    ImageFileInfo = GetImageFileInfo(v17, &v20);
    if ( ImageFileInfo >= 0 )
    {
      LogicalDrives = GetLogicalDrives();
      *(_OWORD *)v21 = *(_OWORD *)L"\\\\.\\C:\\";
      v15 = 0;
      LOBYTE(v10) = 0;
      v14 = 0;
      v11 = 2;
      do
      {
        if ( v11 >= 0x1A )
          break;
        if ( _bittest((const int *)&LogicalDrives, v11) )
        {
          v21[4] = v11 + 65;
          v16 = v20;
          ImageFileInfo = _DoesVolumeMatchImage(v21, &v16, &v14, &v15);
          v8 = 0LL;
          if ( ImageFileInfo < 0 )
          {
            v10 = &unk_180691ED8;
            do
            {
              if ( (unsigned int)v8 >= 7 )
                break;
              v12 = 0;
              if ( ImageFileInfo != *v10 )
                v12 = ImageFileInfo;
              ImageFileInfo = v12;
              v8 = (unsigned int)(v8 + 1);
              ++v10;
            }
            while ( v12 < 0 );
          }
          LOBYTE(v10) = v14;
        }
        ++v11;
      }
      while ( !(_BYTE)v10 );
      if ( ImageFileInfo >= 0 && (_BYTE)v10 )
      {
        ImageFileInfo = _AllocString<CTCoAllocPolicy>((__int64)v10, v8, &v21[4], a2);
        *a3 = v15;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v17);
  return (unsigned int)ImageFileInfo;
}
