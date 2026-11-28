/*
 * XREFs of ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x180021B58
 * Callers:
 *     SHGetFilterNameForIDList @ 0x18002134C (SHGetFilterNameForIDList.c)
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x180022598 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x180022EA0 (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x180094420 (-SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z @ 0x1802D5780 (-SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z.c)
 *     SHReplaceFilterInIDList @ 0x1802D6654 (SHReplaceFilterInIDList.c)
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x1802EEB20 (-SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1.c)
 *     AppendFolderFiltersToIDList @ 0x18053FB6C (AppendFolderFiltersToIDList.c)
 * Callees:
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180022244 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800731C8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x18018A784 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18053E910 (-SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHGetFiltersFromIDList(const ITEMIDLIST *a1, struct IFilterCondition ***a2, unsigned int *a3)
{
  HRESULT v5; // ebx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // r10
  unsigned __int16 *v8; // r11
  unsigned __int64 v9; // r11
  const struct _HIDDENITEMID *v10; // rcx
  char *v11; // rdx
  __int64 v13; // rcx
  IStream *v14; // rax
  IStream *v15; // rdi
  struct IFilterCondition **v16; // rsi
  void *v17; // rcx
  int v18; // eax
  unsigned int v19; // ebp
  unsigned int v20; // eax
  int v21; // eax
  unsigned __int64 v22; // [rsp+20h] [rbp-58h] BYREF
  void *v23; // [rsp+28h] [rbp-50h] BYREF
  unsigned int pv; // [rsp+30h] [rbp-48h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v5 = 1;
  if ( a1 )
  {
    if ( a1->mkid.cb )
    {
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a1);
      HiddenID = ILFindFirstHiddenID(ID);
      v9 = (unsigned __int64)v8 + *v8;
      if ( HiddenID )
      {
        while ( *((_DWORD *)HiddenID + 1) != -1091633136 )
        {
          v10 = 0LL;
          if ( (unsigned __int64)HiddenID + 8 > v9
            || (v11 = (char *)HiddenID + *(unsigned __int16 *)HiddenID, (unsigned __int64)v11 > v9)
            || (v10 = (const struct _HIDDENITEMID *)((char *)HiddenID + *(unsigned __int16 *)HiddenID), v11 != (char *)v9)
            && (unsigned __int64)(v11 + 8) <= v9
            && HIWORD(*((_DWORD *)v11 + 1)) == 0xBEEF
            && (unsigned __int64)v10 + *(unsigned __int16 *)v10 <= v9
            && v10 >= (const struct _HIDDENITEMID *)((char *)HiddenID + 8) )
          {
            HiddenID = v10;
            if ( v10 )
              continue;
          }
          return (unsigned int)v5;
        }
        if ( !*((_WORD *)HiddenID + 1) )
        {
          v13 = *(unsigned __int16 *)HiddenID;
          if ( v13 != 8 )
          {
            v5 = -2147024882;
            v14 = SHCreateMemStream((const BYTE *)HiddenID + 8, (int)v13 - 8);
            v15 = v14;
            if ( v14 )
            {
              IStream_Reset(v14);
              pv = 0;
              v5 = IStream_Read(v15, &pv, 4u);
              if ( v5 >= 0 )
              {
                v5 = 1;
                if ( pv )
                {
                  v23 = 0LL;
                  v22 = 0LL;
                  v16 = 0LL;
                  v5 = ULongLongMult(pv, 8uLL, &v22);
                  if ( v5 >= 0 )
                  {
                    v18 = CTCoAllocPolicy::Alloc(v17, 1u, v22, &v23);
                    v16 = (struct IFilterCondition **)v23;
                    v5 = v18;
                  }
                  if ( v5 >= 0 )
                  {
                    v19 = 0;
                    while ( 1 )
                    {
                      v20 = pv;
                      if ( v19 >= pv )
                        break;
                      v21 = SHLoadFilterFromStream(
                              v15,
                              &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                              (void **)&v16[v19++]);
                      v5 = v21;
                      if ( v21 < 0 )
                      {
                        FreeFilterArray(v16, pv);
                        goto LABEL_27;
                      }
                    }
                    *a2 = v16;
                    *a3 = v20;
                  }
                }
              }
LABEL_27:
              ((void (__fastcall *)(IStream *))v15->lpVtbl->Release)(v15);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
