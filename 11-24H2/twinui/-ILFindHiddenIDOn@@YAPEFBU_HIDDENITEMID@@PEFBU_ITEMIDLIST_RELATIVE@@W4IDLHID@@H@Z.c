/*
 * XREFs of ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801B705C
 * Callers:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801B6A88 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?HiddenProperties_GetPropStoreFromIDList@@YAJW4IDLHID@@PEBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B6D44 (-HiddenProperties_GetPropStoreFromIDList@@YAJW4IDLHID@@PEBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAP.c)
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1802A6960 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1802A6CE0 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1802A6D60 (-ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1802A6DF0 (-ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1802A6EE0 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 * Callees:
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801B6FF0 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

const struct _HIDDENITEMID *__fastcall ILFindHiddenIDOn(const ITEMIDLIST *a1, int a2)
{
  const struct _HIDDENITEMID *HiddenID; // r8
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  unsigned __int16 *v5; // r10
  unsigned __int64 v6; // r10
  const struct _HIDDENITEMID *v7; // rcx
  char *v8; // rdx

  HiddenID = 0LL;
  if ( a1 )
  {
    if ( a1->mkid.cb )
    {
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a1);
      HiddenID = ILFindFirstHiddenID(ID);
      v6 = (unsigned __int64)v5 + *v5;
      if ( HiddenID )
      {
        while ( *((_DWORD *)HiddenID + 1) != a2 )
        {
          v7 = 0LL;
          if ( (unsigned __int64)HiddenID + 8 <= v6 )
          {
            v8 = (char *)HiddenID + *(unsigned __int16 *)HiddenID;
            if ( (unsigned __int64)v8 <= v6 )
            {
              v7 = (const struct _HIDDENITEMID *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
              if ( v8 == (char *)v6
                || (unsigned __int64)(v8 + 8) > v6
                || HIWORD(*((_DWORD *)v8 + 1)) != 0xBEEF
                || (unsigned __int64)v7 + *(unsigned __int16 *)v7 > v6
                || v7 < (const struct _HIDDENITEMID *)((char *)HiddenID + 8) )
              {
                return 0LL;
              }
            }
          }
          HiddenID = v7;
          if ( !v7 )
            return HiddenID;
        }
      }
    }
  }
  return HiddenID;
}
