/*
 * XREFs of ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18013556C
 * Callers:
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180135090 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180135170 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801354D0 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1804B3D50 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804B6840 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804B7AB8 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804B8760 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1804B8C30 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180021110 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800666C0 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180135760 (-EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinList::Load(HDSA *this, struct CPinnedList *a2)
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
  *this = v4;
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
        if ( (int)CPinList::AppendPidl(this, a2, pidl) < 0 )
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
        this[1] = (HDSA)v9;
        if ( v9 )
        {
          for ( i = 0; ; ++i )
          {
            v11 = *this;
            v12 = *this ? *(_DWORD *)v11 : 0;
            if ( i >= v12 )
              break;
            ItemPtr = DSA_GetItemPtr(v11, i);
            v14 = (IStream *)this[1];
            pidl = 0LL;
            v15 = ItemPtr;
            if ( IStream_Read(v14, &pidl, 4u) < 0
              || (*(int (__fastcall **)(HDSA, _QWORD, __int64, _DWORD *))(*(_QWORD *)this[1] + 40LL))(
                   this[1],
                   0LL,
                   1LL,
                   v15 + 4) < 0
              || (*(int (__fastcall **)(HDSA, LPITEMIDLIST, __int64))(*(_QWORD *)this[1] + 40LL))(this[1], pidl, 1LL) < 0 )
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
            v17 = *this;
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
