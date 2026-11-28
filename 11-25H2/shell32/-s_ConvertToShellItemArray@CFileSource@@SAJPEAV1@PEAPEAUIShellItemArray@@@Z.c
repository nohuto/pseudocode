/*
 * XREFs of ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x1801A6704
 * Callers:
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800B37F0 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180231C58 (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x1801A6868 (-GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802338BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?GetSpecificFile@CFileSource@@QEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180599D1C (-GetSpecificFile@CFileSource@@QEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileSource::s_ConvertToShellItemArray(const ITEMIDLIST **this, struct IShellItemArray **ppv)
{
  HRESULT v4; // ebx
  unsigned int MonitorDevicePathCount; // eax
  UINT v6; // ebp
  __int64 v7; // r12
  unsigned __int64 v8; // rbx
  LPCITEMIDLIST *v9; // rax
  LPCITEMIDLIST *v10; // rdi
  __int64 v11; // r15
  int SpecificFile; // eax
  LPITEMIDLIST *v13; // rsi
  const ITEMIDLIST *v14; // rcx
  const ITEMIDLIST *v15; // rax
  void *ppva; // [rsp+50h] [rbp+8h] BYREF

  *ppv = 0LL;
  v4 = -2147024809;
  if ( this )
  {
    MonitorDevicePathCount = CWallpaperRenderer::GetMonitorDevicePathCount((CWallpaperRenderer *)this);
    v6 = MonitorDevicePathCount;
    if ( MonitorDevicePathCount )
    {
      v7 = MonitorDevicePathCount;
      v8 = 8LL * MonitorDevicePathCount;
      if ( !is_mul_ok(MonitorDevicePathCount, 8uLL) )
        v8 = -1LL;
      v9 = (LPCITEMIDLIST *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( v9 )
      {
        memset_0(v9, 0, v8);
        v11 = 0LL;
        while ( (unsigned int)v11 < v6 )
        {
          SpecificFile = CFileSource::GetSpecificFile(
                           (CFileSource *)this,
                           v11,
                           (struct _ITEMIDLIST_ABSOLUTE **)&v10[v11]);
          v11 = (unsigned int)(v11 + 1);
          v4 = SpecificFile;
          if ( SpecificFile < 0 )
            goto LABEL_11;
        }
        v4 = SHCreateShellItemArrayFromIDLists(v6, v10, ppv);
LABEL_11:
        v13 = (LPITEMIDLIST *)v10;
        do
        {
          ILFree(*v13++);
          --v7;
        }
        while ( v7 );
        CZeroInitNew::operator delete(v10);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      v14 = this[1];
      ppva = 0LL;
      v15 = ILClone(v14);
      v4 = SHCreateItemFromIDList(v15, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppva);
      if ( v4 >= 0 )
      {
        v4 = SHCreateShellItemArrayFromShellItem(
               (IShellItem *)ppva,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppva + 16LL))(ppva);
      }
    }
  }
  return (unsigned int)v4;
}
