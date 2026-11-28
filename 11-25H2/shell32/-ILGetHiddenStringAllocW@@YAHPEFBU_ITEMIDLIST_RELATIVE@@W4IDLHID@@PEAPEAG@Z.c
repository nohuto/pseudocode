/*
 * XREFs of ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x1800220FC
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180023EA0 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800666C0 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _GetAppIDFromIDList @ 0x180169360 (_GetAppIDFromIDList.c)
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x180186AA8 (-GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z.c)
 *     ?GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1801BB2A0 (-GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804B7AB8 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804B8760 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180022244 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x180022510 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

_BOOL8 __fastcall ILGetHiddenStringAllocW(const ITEMIDLIST *a1, int a2, void **a3)
{
  int v5; // ebx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // r11
  unsigned __int16 *v8; // r10
  unsigned __int64 v9; // r10
  const struct _HIDDENITEMID *v10; // rdx
  const struct _HIDDENITEMID *v11; // rcx
  char *v12; // r8
  const void *v14; // rdi
  SIZE_T v15; // rsi
  void *v16; // rax
  size_t v17; // rax

  v5 = -2147467259;
  if ( a1 )
  {
    if ( a1->mkid.cb )
    {
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a1);
      HiddenID = ILFindFirstHiddenID(ID);
      v9 = (unsigned __int64)v8 + *v8;
      if ( HiddenID )
      {
        while ( 1 )
        {
          v10 = (const struct _HIDDENITEMID *)((char *)HiddenID + 8);
          if ( *((_DWORD *)HiddenID + 1) == a2 )
            break;
          v11 = 0LL;
          if ( (unsigned __int64)v10 > v9
            || (v12 = (char *)HiddenID + *(unsigned __int16 *)HiddenID, (unsigned __int64)v12 > v9)
            || (v11 = (const struct _HIDDENITEMID *)((char *)HiddenID + *(unsigned __int16 *)HiddenID), v12 != (char *)v9)
            && (unsigned __int64)(v12 + 8) <= v9
            && HIWORD(*((_DWORD *)v12 + 1)) == 0xBEEF
            && (unsigned __int64)v11 + *(unsigned __int16 *)v11 <= v9
            && v11 >= v10 )
          {
            HiddenID = v11;
            if ( v11 )
              continue;
          }
          return v5 >= 0;
        }
        if ( *(_WORD *)v10 == 2 )
        {
          v14 = (char *)HiddenID + 10;
          v15 = 2 * ualstrlenW((char *)HiddenID + 10) + 2;
          v16 = CoTaskMemAlloc(v15);
          *a3 = v16;
          if ( v16 )
          {
            v17 = CTCoAllocPolicy::_CoTaskMemSize(v16);
            memset_0(*a3, 0, v17);
            v5 = 0;
            memcpy_0(*a3, v14, v15);
          }
          else
          {
            v5 = -2147024882;
          }
        }
      }
    }
  }
  return v5 >= 0;
}
