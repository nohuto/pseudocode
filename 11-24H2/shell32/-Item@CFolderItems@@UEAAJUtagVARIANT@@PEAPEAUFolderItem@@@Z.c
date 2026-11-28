/*
 * XREFs of ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1805537D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x18054EC30 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18054ECF4 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x180552E20 (-get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180553C90 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ @ 0x180554288 (-_SecurityCheck@CFolderItems@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItems::Item(struct CFolder **this, struct tagVARIANT *a2, struct FolderItem **a3)
{
  __m128i v5; // xmm1
  int ParentFolder; // ebx
  __int16 v8; // ax
  __m128i *v9; // xmm1_8
  CFolder *v10; // rcx
  const struct _ITEMID_CHILD *v11; // rax
  struct CFolder *v12; // rcx
  const struct _ITEMID_CHILD *ID; // rax
  LPCITEMIDLIST *v14; // rcx
  const ITEMIDLIST *v15; // rax
  ITEMIDLIST *v16; // r14
  unsigned int v17; // edx
  struct CFolder *v18; // rcx
  __m128i v19; // [rsp+40h] [rbp-30h]
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-18h] BYREF

  v5 = *(__m128i *)&a2->vt;
  v19 = *(__m128i *)&a2->vt;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  ParentFolder = CFolderItems::_SecurityCheck((CFolderItems *)this);
  if ( ParentFolder < 0 )
    return (unsigned int)ParentFolder;
  v8 = _mm_cvtsi128_si32(v5);
  if ( v8 == 16396 )
  {
    v9 = (__m128i *)_mm_srli_si128(v5, 8).m128i_u64[0];
    if ( v9 )
    {
      v19 = *v9;
      v8 = _mm_cvtsi128_si32(*v9);
    }
  }
  switch ( v8 )
  {
    case 2:
      v17 = v19.m128i_i16[4];
LABEL_26:
      pidl = 0LL;
      if ( (unsigned int)CFolderItems::_EnsureItem((CFolderItems *)this, v17, (struct _ITEMID_CHILD **)&pidl) )
        goto LABEL_30;
      v18 = this[10];
      if ( !v18 )
        goto LABEL_30;
      ParentFolder = CFolderItem_Create(v18, (const struct _ITEMID_CHILD *)pidl, a3);
      break;
    case 3:
      v17 = v19.m128i_u32[2];
      goto LABEL_26;
    case 8:
      v12 = this[10];
      if ( !v12 )
      {
LABEL_30:
        *a3 = 0LL;
        return 1;
      }
      pidl = 0LL;
      ParentFolder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)v12 + 13) + 24LL))(
                       *((_QWORD *)v12 + 13),
                       0LL,
                       0LL);
      if ( ParentFolder >= 0 )
      {
        ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
        v14 = (LPCITEMIDLIST *)this[10];
        if ( ID == (const struct _ITEMID_CHILD *)pidl )
        {
          ParentFolder = CFolderItem_Create((struct CFolder *)v14, ID, a3);
        }
        else
        {
          v15 = ILCombine(v14[16], pidl);
          v16 = (ITEMIDLIST *)v15;
          if ( v15 )
          {
            CFolderItem_CreateFromIDList(*((HWND *)this[10] + 18), v15, a3);
            ILFree(v16);
          }
          else
          {
            ParentFolder = -2147024882;
          }
        }
        ILFree((LPITEMIDLIST)pidl);
      }
      break;
    case 10:
      v10 = this[10];
      if ( !v10 )
        goto LABEL_30;
      pidl = 0LL;
      ParentFolder = CFolder::get_ParentFolder(v10, (struct Folder **)&pidl);
      if ( ParentFolder >= 0 )
      {
        if ( pidl )
        {
          v11 = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this[10] + 16));
          ParentFolder = CFolderItem_Create((struct CFolder *)pidl, v11, a3);
          (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        }
      }
      break;
    default:
      return 2147500033LL;
  }
  if ( ParentFolder )
    goto LABEL_30;
  return (unsigned int)ParentFolder;
}
