/*
 * XREFs of ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z @ 0x180560F10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18055F2B4 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180561620 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z @ 0x180561950 (-get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::InvokeVerbEx(
        CFolderItemsMultiLevel *this,
        struct tagVARIANT *a2,
        struct tagVARIANT *a3)
{
  int Count; // r14d
  int v7; // r15d
  signed int v8; // esi
  __int64 v9; // rcx
  const ITEMIDLIST *v10; // rax
  ITEMIDLIST *v11; // r12
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 (__fastcall *v14)(_QWORD, __int128 *, __int128 *); // rax
  __int128 v16; // [rsp+20h] [rbp-60h] BYREF
  IRecordInfo *pRecInfo; // [rsp+30h] [rbp-50h]
  __int128 v18; // [rsp+40h] [rbp-40h] BYREF
  IRecordInfo *v19; // [rsp+50h] [rbp-30h]
  int v20[2]; // [rsp+60h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+68h] [rbp-18h] BYREF

  v20[0] = 0;
  Count = CFolderItemsMultiLevel::get_Count(this, v20);
  if ( Count >= 0 )
  {
    v7 = v20[0];
    if ( v20[0] )
    {
      v8 = 0;
      if ( v20[0] > 0 )
      {
        do
        {
          pidl2 = 0LL;
          if ( CFolderItemsMultiLevel::_EnsureItem(this, v8, (struct _ITEMIDLIST_RELATIVE **)&pidl2) >= 0 )
          {
            v9 = *((_QWORD *)this + 11);
            if ( v9 )
            {
              v10 = ILCombine(*(LPCITEMIDLIST *)(v9 + 128), pidl2);
              v11 = (ITEMIDLIST *)v10;
              if ( v10 )
              {
                v12 = *((_QWORD *)this + 11);
                pidl2 = 0LL;
                if ( (int)CFolderItem_CreateFromIDList(*(HWND *)(v12 + 144), v10, (struct FolderItem **)&pidl2) >= 0 )
                {
                  *(_QWORD *)v20 = 0LL;
                  Count = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, GUID *, int *))&pidl2->mkid.cb)(
                            pidl2,
                            &GUID_edc817aa_92b8_11d1_b075_00c04fc33aa5,
                            v20);
                  if ( Count >= 0 )
                  {
                    v16 = *(_OWORD *)&a3->vt;
                    v13 = **(_QWORD **)v20;
                    pRecInfo = a3->pRecInfo;
                    v14 = *(__int64 (__fastcall **)(_QWORD, __int128 *, __int128 *))(v13 + 192);
                    v18 = *(_OWORD *)&a2->vt;
                    v19 = a2->pRecInfo;
                    Count = v14(*(_QWORD *)v20, &v18, &v16);
                    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v20 + 16LL))(*(_QWORD *)v20);
                  }
                  (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl2->mkid.cb + 16LL))(pidl2);
                }
                ILFree(v11);
              }
            }
            else
            {
              Count = -2147418113;
            }
          }
          ++v8;
        }
        while ( v8 < v7 );
      }
    }
  }
  return (unsigned int)Count;
}
