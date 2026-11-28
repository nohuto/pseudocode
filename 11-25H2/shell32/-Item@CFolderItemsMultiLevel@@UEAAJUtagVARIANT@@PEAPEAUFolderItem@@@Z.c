/*
 * XREFs of ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1805610C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D7F40 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILCompareRelIDs @ 0x18014BC8C (ILCompareRelIDs.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x18055F1F0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18055F2B4 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180561620 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x1805616BC (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 *     ?_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ @ 0x1805618F4 (-_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ.c)
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x1805633E0 (-get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::Item(CFolder **this, struct tagVARIANT *a2, struct FolderItem **a3)
{
  __m128i v3; // xmm1
  int ParentFolder; // ebx
  _QWORD *v7; // r8
  __int16 v8; // ax
  __m128i *v9; // xmm1_8
  CFolder *v11; // rcx
  const struct _ITEMID_CHILD *ID; // rax
  CFolder *v13; // rcx
  signed int HDPACount; // r15d
  signed int i; // esi
  CFolder *v16; // rcx
  ITEMIDLIST *v17; // rcx
  unsigned int v18; // edx
  CFolder *v19; // rcx
  __m128i v20; // [rsp+40h] [rbp-30h]
  LPITEMIDLIST pidl; // [rsp+58h] [rbp-18h] BYREF
  struct _ITEMIDLIST_RELATIVE *v22; // [rsp+60h] [rbp-10h] BYREF

  v3 = *(__m128i *)&a2->vt;
  v20 = *(__m128i *)&a2->vt;
  ParentFolder = CFolderItemsMultiLevel::_SecurityCheck((CFolderItemsMultiLevel *)this);
  if ( ParentFolder < 0 )
    return (unsigned int)ParentFolder;
  v22 = 0LL;
  *v7 = 0LL;
  v8 = _mm_cvtsi128_si32(v3);
  if ( v8 == 16396 )
  {
    v9 = (__m128i *)_mm_srli_si128(v3, 8).m128i_u64[0];
    if ( v9 )
    {
      v20 = *v9;
      v8 = _mm_cvtsi128_si32(*v9);
    }
  }
  switch ( v8 )
  {
    case 2:
      v18 = v20.m128i_i16[4];
      break;
    case 3:
      v18 = v20.m128i_u32[2];
      break;
    case 8:
      v13 = this[11];
      if ( !v13 )
      {
LABEL_32:
        *a3 = 0LL;
        return 1;
      }
      ParentFolder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)v13 + 13) + 24LL))(
                       *((_QWORD *)v13 + 13),
                       0LL,
                       0LL);
      if ( ParentFolder >= 0 )
      {
        HDPACount = CFolderItemsMultiLevel::_GetHDPACount((CFolderItemsMultiLevel *)this);
        for ( i = 0; i < HDPACount; ++i )
        {
          pidl = 0LL;
          if ( CFolderItemsMultiLevel::_EnsureItem(
                 (CFolderItemsMultiLevel *)this,
                 i,
                 (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0
            && !(unsigned int)ILCompareRelIDs(
                                *((__int64 **)this[11] + 13),
                                (unsigned __int16 *)v22,
                                &pidl->mkid.cb,
                                0LL) )
          {
            v16 = this[11];
            pidl = 0LL;
            ParentFolder = SHILCombine(
                             *((const ITEMIDLIST **)v16 + 16),
                             (const ITEMIDLIST *)v22,
                             (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
            if ( ParentFolder >= 0 )
            {
              ParentFolder = CFolderItem_CreateFromIDList(*((HWND *)this[11] + 18), pidl, a3);
              ILFree(pidl);
            }
            break;
          }
        }
        v17 = (ITEMIDLIST *)v22;
        goto LABEL_30;
      }
      goto LABEL_31;
    case 10:
      v11 = this[11];
      if ( !v11 )
        goto LABEL_32;
      pidl = 0LL;
      ParentFolder = CFolder::get_ParentFolder(v11, (struct Folder **)&pidl);
      if ( ParentFolder >= 0 )
      {
        if ( pidl )
        {
          ID = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this[11] + 16));
          ParentFolder = CFolderItem_Create((struct CFolder *)pidl, ID, a3);
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        }
      }
      goto LABEL_31;
    default:
      return 2147500033LL;
  }
  if ( !this[11] || CFolderItemsMultiLevel::_EnsureItem((CFolderItemsMultiLevel *)this, v18, &v22) )
    goto LABEL_32;
  v19 = this[11];
  pidl = 0LL;
  ParentFolder = SHILCombine(
                   *((const ITEMIDLIST **)v19 + 16),
                   (const ITEMIDLIST *)v22,
                   (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( ParentFolder >= 0 )
  {
    CFolderItem_CreateFromIDList(*((HWND *)this[11] + 18), pidl, a3);
    v17 = pidl;
LABEL_30:
    ILFree(v17);
  }
LABEL_31:
  if ( ParentFolder )
    goto LABEL_32;
  return (unsigned int)ParentFolder;
}
