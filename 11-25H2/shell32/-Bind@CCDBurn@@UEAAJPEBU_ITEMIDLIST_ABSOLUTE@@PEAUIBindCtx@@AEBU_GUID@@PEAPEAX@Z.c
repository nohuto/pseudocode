/*
 * XREFs of ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180049360
 * Callers:
 *     <none>
 * Callees:
 *     ?CoCreateAndInitWithIDList@@YAJAEBU_GUID@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAX@Z @ 0x1800496C8 (-CoCreateAndInitWithIDList@@YAJAEBU_GUID@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAX@Z.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x18004978C (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180049910 (-_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180049A48 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180049C80 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::Bind(
        const struct _GUID *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  const unsigned __int16 *p_Data2; // r15
  unsigned int v10; // r8d
  HRESULT BurnStagingPath; // ebx
  struct IBindCtx *v12; // rcx
  IBindCtx *pbc; // [rsp+40h] [rbp-C0h] BYREF
  void *v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszName[520]; // [rsp+68h] [rbp-98h] BYREF
  int v20; // [rsp+478h] [rbp+378h]
  int v21; // [rsp+47Ch] [rbp+37Ch]
  struct _WIN32_FIND_DATAW v22; // [rsp+480h] [rbp+380h] BYREF

  v15 = 0LL;
  *a5 = 0LL;
  if ( CoCreateAndInitWithIDList(this, (struct IUnknown *)a2, a2, a4, &v15) < 0 )
    return (unsigned int)CCDBurn::_GetCDFolder((CCDBurn *)&this[-5], a3, a2, a4, a5);
  v17 = 0LL;
  memset_0(&ppidl, 0, 0x420uLL);
  p_Data2 = &this[3].Data2;
  BurnStagingPath = CCDBurn::_GetBurnStagingPath(&this[3].Data2, pszName, v10);
  if ( BurnStagingPath >= 0 )
  {
    v21 = -1;
    v20 = 19;
    memset_0(&v22.ftCreationTime, 0, 0x24CuLL);
    v22.dwFileAttributes = 19;
    ppidl = 0LL;
    if ( !pszName[0] )
    {
      BurnStagingPath = -2147024809;
      goto LABEL_16;
    }
    pbc = 0LL;
    BurnStagingPath = _CreateFileSysBindCtx(v12, &v22, &pbc);
    if ( BurnStagingPath >= 0 )
    {
      BurnStagingPath = SHParseDisplayName(pszName, pbc, &ppidl, 0, 0LL);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
    if ( BurnStagingPath < 0 )
      goto LABEL_16;
    BurnStagingPath = CFSFolder_CreateFolder(0LL, a3, a2, &ppidl, &GUID_000214e6_0000_0000_c000_000000000046, &v17);
    ILFree(ppidl);
  }
  if ( BurnStagingPath >= 0 )
  {
    BurnStagingPath = (*(__int64 (__fastcall **)(void *, GUID *, __int64, _QWORD, int, _DWORD))(*(_QWORD *)v15 + 104LL))(
                        v15,
                        &CLSID_StagingFolder,
                        v17,
                        0LL,
                        65280,
                        0);
    if ( BurnStagingPath >= 0 )
    {
      v16 = 0LL;
      LODWORD(pbc) = 0;
      BurnStagingPath = CCDBurn::_GetDriveIndexForVolumeName(p_Data2, (int *)&pbc);
      if ( BurnStagingPath < 0 )
      {
LABEL_11:
        if ( BurnStagingPath >= 0 )
        {
          BurnStagingPath = (*(__int64 (__fastcall **)(void *, GUID *, __int64, _QWORD, int, _DWORD))(*(_QWORD *)v15 + 104LL))(
                              v15,
                              &CLSID_CDBurn,
                              v16,
                              0LL,
                              64256,
                              0);
          if ( BurnStagingPath >= 0 )
            BurnStagingPath = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v15)(v15, a4, a5);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        goto LABEL_15;
      }
      memset_0(&ppidl, 0, 0x420uLL);
      PathBuildRootW(pszName, (int)pbc);
      if ( pszName[0] )
      {
        v21 = -1;
        v20 = 16;
        BurnStagingPath = ILCreateFromPathEx(pszName, 0LL, 1LL, &ppidl, 0LL);
        if ( BurnStagingPath >= 0 )
        {
          BurnStagingPath = CFSFolder_CreateFolder(
                              0LL,
                              a3,
                              a2,
                              &ppidl,
                              &GUID_000214e6_0000_0000_c000_000000000046,
                              &v16);
          ILFree(ppidl);
        }
        goto LABEL_11;
      }
      BurnStagingPath = -2147467259;
    }
LABEL_15:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
LABEL_16:
  (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
  return (unsigned int)BurnStagingPath;
}
