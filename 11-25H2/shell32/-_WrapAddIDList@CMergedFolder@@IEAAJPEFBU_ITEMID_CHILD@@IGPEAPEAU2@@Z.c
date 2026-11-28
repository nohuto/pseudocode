/*
 * XREFs of ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x180070424
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18006FC60 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x180072010 (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803F6000 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x1803F6C10 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1803F70F4 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 * Callees:
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180022244 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800716C4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x180073040 (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z @ 0x1800BFBC8 (-_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1803F70F4 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 *     memmove_0 @ 0x1805FD9E0 (memmove_0.c)
 */

__int64 __fastcall CMergedFolder::_WrapAddIDList(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        unsigned __int16 a4,
        struct _ITEMID_CHILD **a5)
{
  unsigned __int16 v7; // si
  unsigned int v8; // ebp
  int v10; // ebx
  struct _ITEMID_CHILD *v12; // rbx
  struct _ITEMID_CHILD *v13; // rcx
  __int64 v14; // r12
  unsigned __int16 v15; // bx
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // dx
  unsigned int v18; // eax
  __int64 v19; // rsi
  const struct _ITEMIDLIST_RELATIVE *v20; // rax
  const struct _ITEMIDLIST_RELATIVE *v21; // rdi
  const struct _HIDDENITEMID *v22; // rsi
  const struct _HIDDENITEMID *HiddenID; // rax
  unsigned __int64 v24; // r10
  size_t v25; // rcx
  const struct _HIDDENITEMID *v26; // r13
  size_t v27; // rax
  char *v28; // rbx
  size_t v29; // r8
  size_t v30; // [rsp+30h] [rbp-38h]
  char *v31; // [rsp+38h] [rbp-30h]
  unsigned __int16 v32; // [rsp+88h] [rbp+20h]
  unsigned __int16 v33; // [rsp+90h] [rbp+28h]

  v32 = a4;
  v7 = a4;
  v8 = a3;
  if ( !*a5 )
    return (unsigned int)CMergedFolder::_CreateWrap(this, a2, a3, a4, a5);
  if ( !CMergedFolder::_ContainsSrcID(this, *a5, a3) )
    goto LABEL_8;
  v12 = *a5;
  if ( (int)CMergedFolder::_WrapRemoveIDList(this, *a5, v8, a5) >= 0 )
    ILFree((LPITEMIDLIST)v12);
  if ( *a5 )
  {
LABEL_8:
    v13 = *a5;
    v14 = *(unsigned __int16 *)*a5;
    if ( a2 )
      v15 = *(_WORD *)a2;
    else
      v15 = 0;
    v16 = v14 + (*((_DWORD *)v13 + 2) < 4u ? 4 : 6);
    if ( v16 < (unsigned __int16)v14 )
      return (unsigned int)-2147024362;
    v17 = v15 + v16;
    if ( (unsigned __int16)(v15 + v16) < v16 )
      return (unsigned int)-2147024362;
    v33 = v15 + v16;
    v18 = v17 + 2;
    if ( v18 < v17 )
      return (unsigned int)-2147024362;
    v19 = v18;
    v20 = (const struct _ITEMIDLIST_RELATIVE *)CoTaskMemRealloc(v13, v18);
    v21 = v20;
    if ( v20 )
    {
      v31 = (char *)v20 + v19;
      v22 = 0LL;
      HiddenID = ILFindFirstHiddenID(v20);
      v25 = v15;
      v30 = v15;
      v26 = HiddenID;
      if ( HiddenID )
      {
        v28 = (char *)HiddenID + v15 + (-(__int64)(*((_DWORD *)v21 + 2) < 4u) & 0xFFFFFFFFFFFFFFFEuLL) + 6;
        if ( (unsigned __int64)v28 >= v24
          || (v29 = (size_t)v21 + v14 - (_QWORD)HiddenID, (unsigned __int64)&v28[v29] >= v24) )
        {
          v10 = -2147467261;
        }
        else
        {
          memmove_0(
            (char *)HiddenID + v25 + (-(__int64)(*((_DWORD *)v21 + 2) < 4u) & 0xFFFFFFFFFFFFFFFEuLL) + 6,
            HiddenID,
            v29);
          if ( !(unsigned int)ILIsEmpty(v21) )
            *(_WORD *)((char *)v21 + *(unsigned __int16 *)v21 - 2) = (_WORD)v28 - (_WORD)v21;
          v25 = v30;
          v22 = v26;
          v24 = (unsigned __int64)v31;
          v10 = 0;
        }
        v27 = v25;
        if ( v10 < 0 )
          goto LABEL_41;
      }
      else
      {
        v22 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v21 + v14);
        v10 = 0;
        v27 = (unsigned int)v25;
      }
      if ( (unsigned __int64)v22 + v27 + 4 >= v24 )
      {
        v10 = -2147467261;
      }
      else if ( memcpy_0((char *)v22 + 4, a2, v25) )
      {
        if ( *((_DWORD *)v21 + 2) < 4u
          || (*(_WORD *)((char *)v22 + *((unsigned __int16 *)v22 + 2) + 4) = 0, *((_DWORD *)v21 + 2) < 4u) )
        {
          *(_DWORD *)v22 = (unsigned __int16)v8;
        }
        else
        {
          *((_WORD *)v22 + 1) = v8;
        }
        if ( *((_DWORD *)v21 + 2) >= 4u )
          *(_WORD *)v22 = v32;
        *(_WORD *)((char *)v21 + v33) = 0;
        ++*((_DWORD *)v21 + 3);
        *(_WORD *)v21 = v33;
      }
      else
      {
        v10 = -2147467259;
      }
      if ( v10 >= 0 )
      {
        *a5 = v21;
        return (unsigned int)v10;
      }
    }
    else
    {
      v10 = -2147024882;
    }
LABEL_41:
    ILFree((LPITEMIDLIST)v21);
    return (unsigned int)v10;
  }
  a4 = v7;
  a3 = v8;
  return (unsigned int)CMergedFolder::_CreateWrap(this, a2, a3, a4, a5);
}
