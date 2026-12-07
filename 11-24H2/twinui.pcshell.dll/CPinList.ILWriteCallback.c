/*
 * XREFs of ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEFBU_ITEMIDLIST@@PEAG@Z
 *     ?IsExpiredTombstone@@YA_NPEFBU_ITEMIDLIST@@@Z
 *     ?SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z
 *     __security_check_cookie
 *     memset_0
 */

_BOOL8 __fastcall CPinList::ILWriteCallback(const struct _ITEMIDLIST **p, char *pData)
{
  const ITEMIDLIST *v2; // r15
  const struct _ITEMIDLIST *v4; // rcx
  CPinList *v6; // rcx
  int v8; // edi
  LPITEMIDLIST *v9; // rsi
  LPITEMIDLIST v10; // rcx
  int v11; // eax
  _BYTE pv[16]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPath; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v14[526]; // [rsp+32h] [rbp-246h] BYREF

  v2 = *p;
  v4 = *p;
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
        v10 = ILFindChild(*v9, *p);
        if ( v10 )
        {
          v2 = v10;
          pv[0] = byte_1808400A0[4 * v8];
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
      v11 = IStream_WritePidl(*(IStream **)pData, v2);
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
