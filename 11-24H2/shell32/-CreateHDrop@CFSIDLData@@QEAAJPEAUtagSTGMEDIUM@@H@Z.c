/*
 * XREFs of ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x1805A7D9C
 * Callers:
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017213C (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042B64 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800E896C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1800E9844 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801725F0 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180195BD0 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSIDLData::CreateHDrop(struct IDataObject *this, struct tagSTGMEDIUM *a2, int a3)
{
  UINT v4; // r13d
  int v5; // ebx
  struct _IDA *v6; // r14
  const void *v7; // rcx
  SIZE_T v8; // rdi
  __int64 v9; // rdx
  void *v10; // rcx
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // rsi
  unsigned __int16 *v12; // r15
  unsigned __int16 *v13; // r9
  const ITEMIDLIST *IDListPtr; // rax
  void *v15; // rbx
  int (__fastcall *v16)(void *, __int64, unsigned __int16 **); // rdi
  unsigned int v17; // r10d
  __int64 v18; // r10
  unsigned __int16 *v19; // rdi
  unsigned __int64 v20; // r13
  __int64 v21; // r11
  __int64 v22; // r10
  HBITMAP v23; // rax
  struct _IDA *v25; // [rsp+30h] [rbp-D0h] BYREF
  HGLOBAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v28; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v29; // [rsp+50h] [rbp-B0h]
  struct IDataObject *v30; // [rsp+58h] [rbp-A8h]
  char *v31; // [rsp+60h] [rbp-A0h]
  IShellFolder *psfParent; // [rsp+68h] [rbp-98h] BYREF
  IShellFolder *psfRoot; // [rsp+70h] [rbp-90h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+78h] [rbp-88h] BYREF
  void *ppvItem; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v36; // [rsp+88h] [rbp-78h] BYREF
  __int64 v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  struct tagSTGMEDIUM v39; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szLongPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPath[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v27 = a3;
  v30 = this;
  *(_OWORD *)&a2->tymed = 0LL;
  a2->pUnkForRelease = 0LL;
  memset(&v39, 0, sizeof(v39));
  v4 = 0;
  v25 = 0LL;
  v5 = SHGetItemArrayFromDataObj(this, &v39, &v25);
  if ( v5 >= 0 )
  {
    psfRoot = 0LL;
    v6 = v25;
    v5 = SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)v25 + v25->aoffset[0]),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&psfRoot);
    if ( v5 >= 0 )
    {
      hMem = 0LL;
      v8 = 22LL;
      v25 = (struct _IDA *)22;
      psfParent = 0LL;
      ppvItem = 0LL;
      v5 = ULongLongMult(v6->cidl, 0x104uLL, (unsigned __int64 *)&psfParent);
      if ( v5 >= 0 )
      {
        v29 = (unsigned __int64)psfParent;
        v5 = ULongLongMult((unsigned __int64)psfParent, 2uLL, (unsigned __int64 *)&ppvItem);
        if ( v5 >= 0 )
        {
          v31 = (char *)ppvItem + 22;
          if ( (unsigned __int64)ppvItem + 22 < 0x16 )
          {
            v5 = -2147024362;
          }
          else
          {
            v5 = CTGlobalAllocPolicy::Alloc(v10, v9, (SIZE_T)ppvItem + 22, &hMem);
            if ( v5 >= 0 )
            {
              p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a2->hBitmap;
              v12 = (unsigned __int16 *)hMem;
              a2->hBitmap = (HBITMAP)hMem;
              v13 = v12 + 10;
              *(_DWORD *)v12 = 20;
              *((_DWORD *)v12 + 4) = 1;
              while ( 1 )
              {
                v28 = v13;
                if ( v4 >= v6->cidl )
                  goto LABEL_34;
                LODWORD(hMem) = v4 + 1;
                if ( (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)((char *)v6 + *(&v6[1].cidl + v4)))
                  && (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)((char *)v6 + v6->aoffset[0])) )
                {
                  v5 = -2147221398;
LABEL_32:
                  GlobalFree(p_hBitmap->hMetaFilePict);
                  p_hBitmap->hBitmap = 0LL;
                  goto LABEL_38;
                }
                psfParent = 0LL;
                ppidlLast = 0LL;
                IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v6, v4);
                v5 = SHBindToFolderIDListParent(
                       psfRoot,
                       IDListPtr,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       (void **)&psfParent,
                       &ppidlLast);
                if ( v5 < 0 )
                  goto LABEL_32;
                ppvItem = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
                v5 = SHCreateItemWithParent(
                       0LL,
                       psfParent,
                       ppidlLast,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppvItem);
                if ( v5 >= 0 )
                {
                  v36 = 0LL;
                  v37 = 0LL;
                  v38 = 0LL;
                  v15 = ppvItem;
                  v16 = *(int (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)ppvItem + 40LL);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v36);
                  v37 = -1LL;
                  v38 = -1LL;
                  if ( v16(v15, 2147844096LL, &v36) < 0 )
                    v5 = -2147467259;
                  else
                    v5 = StringCchCopyW((char *)szLongPath, 260LL, (char *)v36);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v36);
                }
                ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
                if ( v5 < 0 )
                  goto LABEL_32;
                if ( v27 )
                {
                  if ( LOBYTE(v30[4].lpVtbl)
                    && ((int)StringCchCopyW((char *)pszPath, 260LL, (char *)szLongPath) < 0
                     || PathCchStripToRoot(pszPath, v17) < 0
                     || GetDriveTypeW(pszPath) != 3) )
                  {
                    v5 = -2147221404;
                    goto LABEL_32;
                  }
                  GetShortPathNameW(szLongPath, szLongPath, 0x104u);
                }
                v18 = -1LL;
                do
                  ++v18;
                while ( szLongPath[v18] );
                v13 = v28;
                v19 = &v28[v18 + 1];
                if ( v19 > (unsigned __int16 *)((char *)p_hBitmap->hBitmap + (unsigned __int64)v31) )
                  break;
                v20 = v29;
                StringCchCopyW((char *)v28, v29, (char *)szLongPath);
                v13 = v19;
                v8 = (SIZE_T)v25 + v21;
                v25 = (struct _IDA *)((char *)v25 + v21);
                v29 = v20 - v22;
                v4 = (unsigned int)hMem;
              }
              if ( !v4 )
              {
                v5 = -2147024785;
                goto LABEL_32;
              }
              v8 = (SIZE_T)v25;
LABEL_34:
              *v13 = 0;
              v23 = (HBITMAP)GlobalReAlloc(v12, v8, 2u);
              p_hBitmap->hBitmap = v23;
              if ( !v23 )
                p_hBitmap->hBitmap = (HBITMAP)v12;
              a2->tymed = 1;
            }
          }
        }
      }
LABEL_38:
      ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
    }
    ReleaseStgMediumHGLOBAL(v7, &v39);
  }
  return (unsigned int)v5;
}
