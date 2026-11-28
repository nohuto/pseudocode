/*
 * XREFs of ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x1800BC7F0
 * Callers:
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x18022A81C (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x1802A1EB0 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1802AA978 (-_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAU.c)
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z @ 0x1802AAC18 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18022EC48 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 */

__int64 __fastcall Create_SimpleTaskItem(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct CSimpleTaskItem **a4)
{
  int v8; // esi
  _DWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _DWORD *v12; // rbx
  CSimpleTaskItem *v13; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rax

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = operator new(0x48uLL);
  v12 = v9;
  if ( v9 )
  {
    v9[10] = 1;
    *((_QWORD *)v9 + 6) = 0LL;
    *((_QWORD *)v9 + 7) = 0LL;
    *((_QWORD *)v9 + 8) = 0LL;
    v13 = (CSimpleTaskItem *)v9;
    if ( !a1 )
      goto LABEL_3;
    v8 = _AllocString<CTCoAllocPolicy>(v11, v10, a1, v9 + 12);
    if ( v8 < 0 )
      goto LABEL_3;
    if ( a2 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( a2[v17] );
      if ( v17 > 3 && CompareStringOrdinal(a2, 3, L"%1,", 3, 1) != 2 )
      {
        v8 = _AllocString<CTCoAllocPolicy>(v16, v15, a2, v12 + 14);
        if ( v8 < 0 )
          goto LABEL_3;
      }
    }
    if ( a3 && (v8 = _AllocString<CTCoAllocPolicy>(v16, v15, a3, (char *)v13 + 64), v8 < 0) )
LABEL_3:
      CSimpleTaskItem::Release(v13);
    else
      *a4 = v13;
  }
  return (unsigned int)v8;
}
