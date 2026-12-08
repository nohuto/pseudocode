/*
 * XREFs of ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Create
 *     DSA_GetItemPtr
 */

__int64 __fastcall CPinList::Load(HDSA *this, struct CPinnedList *a2)
{
  struct _DSA *v4; // rax
  int v5; // ebx
  HRESULT (__stdcall *Next)(IEnumFullIDList *, ULONG, LPITEMIDLIST *, ULONG *); // rax
  struct _DSA *v9; // rax
  int i; // ebx
  HDSA v11; // rcx
  int v12; // eax
  _DWORD *ItemPtr; // rax
  IStream *v14; // rcx
  _DWORD *v15; // rsi
  int j; // ebx
  HDSA v17; // rcx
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
           ? CPinnedListEnum::Next((CPinnedListEnum *)v20, 1LL, &pidl, 0LL)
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
        v9 = (struct _DSA *)(*(__int64 (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL);
        this[1] = v9;
        if ( v9 )
        {
          for ( i = 0; ; ++i )
          {
            v11 = *this;
            v12 = *this ? *(_DWORD *)v11 : 0;
            if ( i >= v12 )
            {
              break;
            }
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
            {
              break;
            }
            v19 = DSA_GetItemPtr(v17, j);
            *((_DWORD *)v19 + 6) = 0;
            SafeRelease<IViewSettings>((IUnknown *)v19 + 1);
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
