/*
 * XREFs of ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z
 * Callers:
 *     SHELL32_AddToBackIconTable
 * Callees:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z
 *     ?IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z
 *     __security_check_cookie
 *     memset_0
 *     SHFullIDListFromFolderAndRelativeItem
 */

__int64 __fastcall CIconCache::AddToBackIconTable(CIconCache *this, const struct ADDICONSINFO *a2, int *a3)
{
  CIconCache *v4; // r14
  unsigned int v6; // ebp
  __int16 v7; // ax
  int v8; // esi
  __int16 v9; // bx
  int OriginalIconInfo; // eax
  const ITEMIDLIST *v11; // rdx
  IUnknown *v12; // rcx
  int v13; // eax
  int v14; // eax
  unsigned __int16 v15; // bx
  const ITEMIDLIST *v16; // r9
  int v17; // eax
  unsigned int v19; // eax
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v21[520]; // [rsp+40h] [rbp-248h] BYREF
  int v22; // [rsp+248h] [rbp-40h]
  int v23; // [rsp+24Ch] [rbp-3Ch]

  v4 = g_pIconCache;
  v6 = -2147467259;
  v7 = CRecoveryTable::ConvertGILtoRE(*((_DWORD *)a2 + 8));
  v8 = *a3;
  v9 = v7;
  if ( *a3 < 0 )
  {
    if ( (*((_BYTE *)a2 + 32) & 8) == 0 || (*((_BYTE *)a2 + 32) & 0x20) != 0 )
    {
      v14 = *((_DWORD *)a2 + 6);
      v15 = v9 | 1;
      v16 = (const ITEMIDLIST *)*((_QWORD *)a2 + 2);
    }
    else
    {
      memset_0(v21, 0, 0x210uLL);
      OriginalIconInfo = IconCache_GetOriginalIconInfo(*(HICON *)a2, (struct ORIGINALICONINFO *)v21);
      if ( OriginalIconInfo != 1 )
      {
        if ( OriginalIconInfo == 2 )
        {
          v8 = v22;
LABEL_11:
          if ( v8 < 0 )
          {
            return v6;
          }
          goto LABEL_13;
        }
        v11 = (const ITEMIDLIST *)*((_QWORD *)a2 + 6);
        v12 = (IUnknown *)*((_QWORD *)a2 + 5);
        pidl = 0LL;
        v13 = SHFullIDListFromFolderAndRelativeItem(v12, v11, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
        v6 = v13;
        if ( v13 >= 0 )
        {
          v8 = CIconCache::AddSparseIcon(v4, a2, 1, pidl, *((_DWORD *)a2 + 7), v9 | 2u);
          ILFree(pidl);
          goto LABEL_11;
        }
        if ( v13 == -2147024882 )
        {
          return v6;
        }
        v17 = CIconCache::AddSparseIcon(v4, a2, 1, 0LL, 0, v9 | 3u);
LABEL_10:
        v8 = v17;
        goto LABEL_11;
      }
      v15 = v9 | 1;
      if ( v23 )
      {
        v15 |= 0x10u;
      }
      v14 = v22;
      v16 = (const ITEMIDLIST *)v21;
    }
    v17 = CIconCache::AddSparseIcon(v4, a2, 1, v16, v14, v15);
    goto LABEL_10;
  }
LABEL_13:
  *a3 = v8;
  v19 = *((_DWORD *)a2 + 8);
  if ( (v19 & 0x10) != 0 )
  {
    return 0;
  }
  else
  {
    return (unsigned int)CIconCache::AddToIconTable(
                           v4,
                           (CIconCache *)((char *)v4 + 24),
                           *((const unsigned __int16 **)a2 + 2),
                           *((_DWORD *)a2 + 6),
                           v19,
                           v8);
  }
}
