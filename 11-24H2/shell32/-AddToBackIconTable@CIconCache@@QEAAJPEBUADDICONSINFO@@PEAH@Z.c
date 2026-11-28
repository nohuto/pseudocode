/*
 * XREFs of ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x18007428C
 * Callers:
 *     SHELL32_AddToBackIconTable @ 0x180073F50 (SHELL32_AddToBackIconTable.c)
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800732FC (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z @ 0x180073504 (-IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x180074448 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800744B0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x180074788 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall CIconCache::AddToBackIconTable(CIconCache *this, const struct ADDICONSINFO *a2, int *a3)
{
  CIconCache *v4; // r14
  unsigned int v6; // ebp
  unsigned int v7; // eax
  int v8; // esi
  unsigned int v9; // ebx
  int OriginalIconInfo; // eax
  const struct _ITEMIDLIST_RELATIVE *v11; // rdx
  IUnknown *v12; // rcx
  int v13; // eax
  int v14; // eax
  unsigned int v15; // ebx
  const unsigned __int16 *v16; // r9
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
      v16 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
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
            return v6;
          goto LABEL_13;
        }
        v11 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)a2 + 6);
        v12 = (IUnknown *)*((_QWORD *)a2 + 5);
        pidl = 0LL;
        v13 = SHFullIDListFromFolderAndRelativeItem(v12, v11, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
        v6 = v13;
        if ( v13 >= 0 )
        {
          v8 = CIconCache::AddSparseIcon(v4, a2, 1, &pidl->mkid.cb, *((_DWORD *)a2 + 7), v9 | 2);
          ILFree(pidl);
          goto LABEL_11;
        }
        if ( v13 == -2147024882 )
          return v6;
        v17 = CIconCache::AddSparseIcon(v4, a2, 1, 0LL, 0, v9 | 3);
LABEL_10:
        v8 = v17;
        goto LABEL_11;
      }
      v15 = v9 | 1;
      if ( v23 )
        v15 |= 0x10u;
      v14 = v22;
      v16 = (const unsigned __int16 *)v21;
    }
    v17 = CIconCache::AddSparseIcon(v4, a2, 1, v16, v14, v15);
    goto LABEL_10;
  }
LABEL_13:
  *a3 = v8;
  v19 = *((_DWORD *)a2 + 8);
  if ( (v19 & 0x10) != 0 )
    return 0;
  else
    return (unsigned int)CIconCache::AddToIconTable(
                           v4,
                           (CIconCache *)((char *)v4 + 24),
                           *((const unsigned __int16 **)a2 + 2),
                           *((_DWORD *)a2 + 6),
                           v19,
                           v8);
}
