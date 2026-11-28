/*
 * XREFs of ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180323420
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035B940 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x1803C3A18 (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180071D30 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPL_GetHashedAppletId(const ITEMIDLIST *a1, BYTE *a2)
{
  OLECHAR *p_sz; // rcx
  WCHAR *FileNameW; // rbx
  __int64 v5; // rcx
  DWORD v6; // edx
  CLSID *p_pclsid; // rcx
  unsigned __int64 v8; // rcx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-C8h] BYREF
  CLSID pclsid; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[2]; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR sz; // [rsp+54h] [rbp-ACh] BYREF

  *(_DWORD *)a2 = 0;
  ppv = 0LL;
  ppidlLast = 0LL;
  if ( SHBindToParent(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast) >= 0 )
  {
    if ( DisplayNameOfW((__int64)ppv, ppidlLast, 0x8001u, pszPath, 0x104u) >= 0 )
    {
      pclsid = 0LL;
      if ( pszPath[0] == 58 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( pszPath[v8] );
        if ( v8 <= 2 )
          goto LABEL_16;
        p_sz = &sz;
      }
      else
      {
        p_sz = pszPath;
        if ( pszPath[0] != 123 )
        {
          FileNameW = PathFindFileNameW(pszPath);
          CharLowerW(FileNameW);
          if ( FileNameW )
          {
            v5 = -1LL;
            do
              ++v5;
            while ( FileNameW[v5] );
            v6 = 2 * v5;
            p_pclsid = (CLSID *)FileNameW;
            goto LABEL_15;
          }
LABEL_14:
          v6 = 16;
          p_pclsid = &pclsid;
LABEL_15:
          HashData((BYTE *)p_pclsid, v6, a2, 4u);
          goto LABEL_16;
        }
      }
      if ( CLSIDFromString(p_sz, &pclsid) >= 0 )
        goto LABEL_14;
    }
LABEL_16:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
