/*
 * XREFs of ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x18038A06C
 * Callers:
 *     ShowMountedVolumeProperties @ 0x18039C98C (ShowMountedVolumeProperties.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     IDLData_InitializeClipboardFormats @ 0x180045044 (IDLData_InitializeClipboardFormats.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x180194F60 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     SHOpenPropSheetW @ 0x18030F570 (SHOpenPropSheetW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall MountPointProperties(IDataObject *pdtInner)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT Error; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rbx
  ITEMIDLIST *v8; // rax
  ITEMIDLIST *v9; // rdi
  BOOL v10; // ebx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v15; // [rsp+58h] [rbp-A8h] BYREF
  int v16; // [rsp+5Ah] [rbp-A6h]
  __int16 v17; // [rsp+5Eh] [rbp-A2h]
  __int64 v18; // [rsp+60h] [rbp-A0h]
  int v19; // [rsp+68h] [rbp-98h]
  int v20; // [rsp+6Ch] [rbp-94h]
  __int64 v21; // [rsp+70h] [rbp-90h]
  LPCITEMIDLIST apidl; // [rsp+78h] [rbp-88h] BYREF
  STGMEDIUM hDrop; // [rsp+80h] [rbp-80h] BYREF
  WCHAR VolumeNameBuffer[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szFile[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR szVolumeName[264]; // [rsp+4C0h] [rbp+3C0h] BYREF

  IDLData_InitializeClipboardFormats();
  v20 = -1;
  v19 = 1;
  v15 = g_cfMountedVolume;
  v18 = 0LL;
  v16 = 0;
  v17 = 0;
  lpVtbl = pdtInner->lpVtbl;
  memset(&hDrop, 0, sizeof(hDrop));
  v21 = 1LL;
  Error = ((__int64 (__fastcall *)(IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(pdtInner, &v15, &hDrop);
  if ( Error >= 0 )
  {
    DragQueryFileW((HDROP)hDrop.hBitmap, 0, szFile, 0x104u);
    if ( GetVolumeNameForVolumeMountPointW(szFile, szVolumeName, 0x104u)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      pbc = 0LL;
      _CreatePropertyBagBindCtx<unsigned long>(v5, v4, v6, &pbc);
      ppidl = 0LL;
      Error = SHParseDisplayName(szVolumeName, pbc, &ppidl, 0, 0LL);
      if ( Error >= 0 )
      {
        memset_0(VolumeNameBuffer, 0, 0x208uLL);
        if ( (GetVolumeInformationW(szVolumeName, VolumeNameBuffer, 0x104u, 0LL, 0LL, 0LL, 0LL, 0)
           || ResultFromKnownLastError() >= 0)
          && VolumeNameBuffer[0]
          || LoadStringW(g_hinst, 0x107Eu, VolumeNameBuffer, 260)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( PathGetDriveNumberW(szFile) != -1 )
          {
            v7 = lstrlenW(VolumeNameBuffer);
            PathRemoveBackslashW(szFile);
            StringCchPrintfW(&VolumeNameBuffer[v7], 260 - v7, L" (%s)", szFile);
          }
          ppv = 0LL;
          v8 = ILClone(ppidl);
          v9 = v8;
          if ( v8 )
          {
            ILRemoveLastID(v8);
            apidl = ILFindLastID(ppidl);
            Error = SHCreateDataObject(v9, 1u, &apidl, pdtInner, &GUID_0000010e_0000_0000_c000_000000000046, &ppv);
            if ( Error >= 0 )
            {
              v10 = SHOpenPropSheetW(VolumeNameBuffer, 0LL, 0, &CLSID_ShellDrvDefExt, (IDataObject *)ppv, 0LL, 0LL);
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              Error = !v10 ? 0x80004005 : 0;
            }
            ILFree(v9);
          }
          else
          {
            Error = -2147024882;
          }
        }
        ILFree(ppidl);
      }
      if ( pbc )
        ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
    ReleaseStgMedium(&hDrop);
  }
  return (unsigned int)Error;
}
