/*
 * XREFs of ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800284CC
 * Callers:
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180028430 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180028C30 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801BE280 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1804A8370 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804AAF50 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804ABD88 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804ACC40 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1804AD170 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1800243A0 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800286C0 (-EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180037B60 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinList::Load(IStream **this, struct CPinnedList *a2)
{
  HDSA v4; // rax
  int v5; // ebx
  HRESULT (__stdcall *Next)(IEnumFullIDList *, ULONG, LPITEMIDLIST *, ULONG *); // rax
  __int64 v9; // rax
  int i; // ebx
  struct _DSA *v11; // rcx
  int v12; // eax
  _DWORD *ItemPtr; // rax
  IStream *v14; // rcx
  _DWORD *v15; // rsi
  int j; // ebx
  struct _DSA *v17; // rcx
  int v18; // eax
  PVOID v19; // rax
  struct IEnumFullIDList *v20; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-18h] BYREF

  v4 = DSA_Create(32, 4);
  *this = (IStream *)v4;
  if ( v4 )
  {
    v20 = 0LL;
    v5 = CPinnedList::EnumAllObjects(a2, &v20);
    if ( v5 >= 0 )
    {
      for ( pidl = 0LL; ; ILFree(pidl) )
      {
        Next = v20->lpVtbl->Next;
        if ( (char *)Next == (char *)CPinnedListEnum::Next
           ? CPinnedListEnum::Next((CPinnedListEnum *)v20, 1LL, (struct _ITEMIDLIST_ABSOLUTE **)&pidl, 0LL)
           : ((unsigned int (__fastcall *)(struct IEnumFullIDList *, __int64, LPITEMIDLIST *))Next)(v20, 1LL, &pidl) )
        {
          break;
        }
        if ( (int)CPinList::AppendPidl((CPinList *)this, a2, (const struct _ITEMIDLIST_ABSOLUTE *)pidl) < 0 )
        {
          ILFree(pidl);
          v5 = -2147024882;
          break;
        }
      }
      ((void (__fastcall *)(struct IEnumFullIDList *))v20->lpVtbl->Release)(v20);
      if ( v5 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL);
        this[1] = (IStream *)v9;
        if ( v9 )
        {
          for ( i = 0; ; ++i )
          {
            v11 = (struct _DSA *)*this;
            v12 = *this ? *(_DWORD *)v11 : 0;
            if ( i >= v12 )
              break;
            ItemPtr = DSA_GetItemPtr(v11, i);
            v14 = this[1];
            pidl = 0LL;
            v15 = ItemPtr;
            if ( IStream_Read(v14, &pidl, 4u) < 0
              || ((int (__fastcall *)(IStream *, _QWORD, __int64, _DWORD *))this[1]->lpVtbl->Seek)(
                   this[1],
                   0LL,
                   1LL,
                   v15 + 4) < 0
              || ((int (__fastcall *)(IStream *, LPITEMIDLIST, __int64))this[1]->lpVtbl->Seek)(this[1], pidl, 1LL) < 0 )
            {
              goto LABEL_23;
            }
            v15[6] = (_DWORD)pidl;
          }
        }
        else
        {
LABEL_23:
          for ( j = 0; ; ++j )
          {
            v17 = (struct _DSA *)*this;
            v18 = *this ? *(_DWORD *)v17 : 0;
            if ( j >= v18 )
              break;
            v19 = DSA_GetItemPtr(v17, j);
            *((_DWORD *)v19 + 6) = 0;
            SafeRelease<IViewSettings>((__int64 *)v19 + 1);
          }
        }
        return 0;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
