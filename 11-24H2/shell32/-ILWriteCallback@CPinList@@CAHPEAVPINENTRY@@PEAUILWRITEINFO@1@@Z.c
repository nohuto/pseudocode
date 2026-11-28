/*
 * XREFs of ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x1804ABC10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801A48B0 (-IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z @ 0x1804ADF10 (-SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1804AFD30 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

_BOOL8 __fastcall CPinList::ILWriteCallback(const struct _ITEMIDLIST_ABSOLUTE **p, char *pData)
{
  const struct _ITEMIDLIST_ABSOLUTE *v2; // r15
  const ITEMIDLIST *v4; // rcx
  CPinList *v6; // rcx
  int v8; // edi
  LPITEMIDLIST *v9; // rsi
  LPITEMIDLIST v10; // rcx
  HRESULT v11; // eax
  _BYTE pv[16]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPath; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v14[526]; // [rsp+32h] [rbp-246h] BYREF

  v2 = *p;
  v4 = (const ITEMIDLIST *)*p;
  pv[0] = 0;
  if ( IsExpiredTombstone(v4) )
  {
    pszPath = 0;
    memset_0(v14, 0, 0x206uLL);
    CPinList::_GetBackupShortcutToDelete(v6, *((struct CPinnedList **)pData + 24), *p, &pszPath);
    if ( pszPath )
    {
      SHRemoveLocalizedName(&pszPath);
      DeleteFileW(&pszPath);
    }
    return 1LL;
  }
  else
  {
    v8 = 0;
    v9 = (LPITEMIDLIST *)(pData + 32);
    while ( (unsigned __int64)v8 < 0x14 )
    {
      if ( *v9 )
      {
        v10 = ILFindChild(*v9, (LPCITEMIDLIST)*p);
        if ( v10 )
        {
          v2 = (const struct _ITEMIDLIST_ABSOLUTE *)v10;
          pv[0] = byte_180696300[4 * v8];
          break;
        }
      }
      ++v8;
      ++v9;
    }
    v11 = IStream_Write(*(IStream **)pData, pv, 1u);
    *((_DWORD *)pData + 6) = v11;
    if ( v11 >= 0 )
    {
      v11 = IStream_WritePidl(*(IStream **)pData, (LPCITEMIDLIST)v2);
      *((_DWORD *)pData + 6) = v11;
      if ( v11 >= 0 )
      {
        v11 = CPinList::SaveShellLink(*((CPinList **)pData + 2), (struct PINENTRY *)p, *((struct IStream **)pData + 1));
        *((_DWORD *)pData + 6) = v11;
      }
    }
    return v11 >= 0;
  }
}
