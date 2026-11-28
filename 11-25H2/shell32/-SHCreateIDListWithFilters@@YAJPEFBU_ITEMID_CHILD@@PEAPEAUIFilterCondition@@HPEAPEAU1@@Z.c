/*
 * XREFs of ?SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z @ 0x1802D5850
 * Callers:
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z @ 0x1802D5780 (-SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z.c)
 *     SHReplaceFilterInIDList @ 0x1802D6654 (SHReplaceFilterInIDList.c)
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x1802EEB20 (-SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1.c)
 * Callees:
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x1800733F4 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z @ 0x18017DD10 (-IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z.c)
 *     ILRemoveHiddenID @ 0x1801D1E24 (ILRemoveHiddenID.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ILExpungeRemovedHiddenIDs @ 0x180246EE4 (ILExpungeRemovedHiddenIDs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCreateIDListWithFilters(const ITEMIDLIST *a1, struct IUnknown **a2, int a3, ITEMIDLIST **a4)
{
  HRESULT HGlobalFromStream; // ebx
  const ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // rdi
  int v9; // esi
  int v10; // eax
  SIZE_T v11; // rsi
  const struct _HIDDENITEMID *v12; // rax
  ITEMIDLIST *v13; // rax
  LPSTREAM ppstm; // [rsp+20h] [rbp-30h] BYREF
  HGLOBAL phglobal; // [rsp+28h] [rbp-28h] BYREF
  int v17; // [rsp+30h] [rbp-20h] BYREF
  _DWORD pv[2]; // [rsp+38h] [rbp-18h] BYREF

  v17 = a3;
  *a4 = 0LL;
  HGlobalFromStream = -2147024882;
  v7 = ILCloneFirst(a1);
  v8 = (ITEMIDLIST *)v7;
  if ( v7 )
  {
    if ( (unsigned int)ILRemoveHiddenID(v7, -1091633136) )
      ILExpungeRemovedHiddenIDs(v8);
    if ( a2 && v17 )
    {
      ppstm = 0LL;
      HGlobalFromStream = CreateStreamOnHGlobal(0LL, 1, &ppstm);
      if ( HGlobalFromStream >= 0 )
      {
        pv[0] = 0;
        pv[1] = -1091633136;
        HGlobalFromStream = IStream_Write(ppstm, pv, 8u);
        if ( HGlobalFromStream >= 0 )
        {
          HGlobalFromStream = IStream_Write(ppstm, &v17, 4u);
          if ( HGlobalFromStream >= 0 )
          {
            v9 = 0;
            while ( v9 < v17 )
            {
              v10 = IUnknown_SaveToStream(ppstm, 0, *a2);
              ++v9;
              ++a2;
              HGlobalFromStream = v10;
              if ( v10 < 0 )
                goto LABEL_19;
            }
            phglobal = 0LL;
            HGlobalFromStream = GetHGlobalFromStream(ppstm, &phglobal);
            if ( HGlobalFromStream >= 0 )
            {
              HGlobalFromStream = -2147467259;
              v11 = GlobalSize(phglobal);
              if ( v11 - 1 <= 0xFFFD )
              {
                v12 = (const struct _HIDDENITEMID *)GlobalLock(phglobal);
                if ( v12 )
                {
                  *(_WORD *)v12 = v11;
                  v13 = ILAppendHiddenID((struct _ITEMIDLIST_RELATIVE *)v8, v12);
                  v8 = v13;
                  if ( v13 )
                  {
                    HGlobalFromStream = 0;
                    *a4 = v13;
                    v8 = 0LL;
                  }
                  GlobalUnlock(phglobal);
                }
              }
            }
          }
        }
LABEL_19:
        ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
      }
    }
    else
    {
      *a4 = v8;
      HGlobalFromStream = 0;
      v8 = 0LL;
    }
    ILFree(v8);
  }
  return (unsigned int)HGlobalFromStream;
}
