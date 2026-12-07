/*
 * XREFs of ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z
 * Callers:
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CSimpleTaskItem@@QEAAKXZ
 */

__int64 __fastcall Create_SimpleTaskItem(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char ***a4)
{
  int v8; // esi
  char **v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  char **v12; // rbx
  char **v13; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rax

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (char **)operator new(0x48uLL);
  v12 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 10) = 1;
    v9[6] = 0LL;
    v9[7] = 0LL;
    v9[8] = 0LL;
    v13 = v9;
    if ( !a1 )
    {
      goto LABEL_3;
    }
    v8 = _AllocString<CTCoAllocPolicy>(v11, v10, a1, v9 + 6);
    if ( v8 < 0 )
    {
      goto LABEL_3;
    }
    if ( a2 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a2[v17] );
      if ( v17 > 3 && CompareStringOrdinal(a2, 3, L"%1,", 3, 1) != 2 )
      {
        v8 = _AllocString<CTCoAllocPolicy>(v16, v15, a2, v12 + 7);
        if ( v8 < 0 )
        {
          goto LABEL_3;
        }
      }
    }
    if ( a3 && (v8 = _AllocString<CTCoAllocPolicy>(v16, v15, a3, v13 + 8), v8 < 0) )
    {
LABEL_3:
      CSimpleTaskItem::Release((CSimpleTaskItem *)v13);
    }
    else
    {
      *a4 = v13;
    }
  }
  return (unsigned int)v8;
}
