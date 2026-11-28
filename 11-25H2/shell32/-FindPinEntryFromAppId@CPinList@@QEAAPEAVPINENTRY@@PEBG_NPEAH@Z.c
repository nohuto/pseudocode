/*
 * XREFs of ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z @ 0x180021E44
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180023EA0 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800666C0 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180135090 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x180022048 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180022244 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x180022510 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

const ITEMIDLIST **__fastcall CPinList::FindPinEntryFromAppId(HDSA *this, const unsigned __int16 *a2, char a3, int *a4)
{
  char v5; // al
  const ITEMIDLIST **v7; // rsi
  int v8; // edi
  const ITEMIDLIST **ItemPtr; // r12
  const ITEMIDLIST *v10; // rcx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // r11
  unsigned __int16 *v13; // r10
  unsigned __int64 v14; // r10
  const struct _HIDDENITEMID *v15; // r8
  const struct _HIDDENITEMID *v16; // rcx
  char *v17; // rdx
  const void *v19; // rbx
  SIZE_T v20; // r15
  void *v21; // rax
  void *v22; // rbp
  size_t v23; // rax
  int v24; // ebx

  v5 = a3;
  v7 = 0LL;
  if ( *this )
  {
    v8 = *(_DWORD *)*this - 1;
    if ( v8 >= 0 )
    {
      do
      {
        ItemPtr = (const ITEMIDLIST **)DSA_GetItemPtr(*this, v8);
        v10 = *ItemPtr;
        if ( *ItemPtr )
        {
          if ( v10->mkid.cb )
          {
            ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(v10);
            HiddenID = ILFindFirstHiddenID(ID);
            v14 = (unsigned __int64)v13 + *v13;
            if ( HiddenID )
            {
              while ( 1 )
              {
                v15 = (const struct _HIDDENITEMID *)((char *)HiddenID + 8);
                if ( *((_DWORD *)HiddenID + 1) == -1091633123 )
                  break;
                v16 = 0LL;
                if ( (unsigned __int64)v15 > v14
                  || (v17 = (char *)HiddenID + *(unsigned __int16 *)HiddenID, (unsigned __int64)v17 > v14)
                  || (v16 = (const struct _HIDDENITEMID *)((char *)HiddenID + *(unsigned __int16 *)HiddenID),
                      v17 != (char *)v14)
                  && (unsigned __int64)(v17 + 8) <= v14
                  && HIWORD(*((_DWORD *)v17 + 1)) == 0xBEEF
                  && (unsigned __int64)v16 + *(unsigned __int16 *)v16 <= v14
                  && v16 >= v15 )
                {
                  HiddenID = v16;
                  if ( v16 )
                    continue;
                }
                goto LABEL_15;
              }
              if ( *(_WORD *)v15 == 2 )
              {
                v19 = (char *)HiddenID + 10;
                v20 = 2 * ualstrlenW((char *)HiddenID + 10) + 2;
                v21 = CoTaskMemAlloc(v20);
                v22 = v21;
                if ( v21 )
                {
                  v23 = CTCoAllocPolicy::_CoTaskMemSize(v21);
                  memset_0(v22, 0, v23);
                  memcpy_0(v22, v19, v20);
                  v24 = CompareStringOrdinal((LPCWCH)v22, -1, a2, -1, 1);
                  CoTaskMemFree(v22);
                  if ( v24 == 2 )
                  {
                    if ( a4 )
                      *a4 = v8;
                    v7 = ItemPtr;
                  }
                }
              }
            }
          }
        }
LABEL_15:
        --v8;
      }
      while ( v8 >= 0 );
      v5 = a3;
    }
  }
  if ( !v5 )
  {
    if ( v7 )
    {
      if ( ILFindHiddenIDOn(*v7, 3203334188LL) )
      {
        v7 = 0LL;
        if ( a4 )
          *a4 = -1;
      }
    }
  }
  return v7;
}
