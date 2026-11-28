/*
 * XREFs of ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1804AD790
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804ABD88 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x180024FD4 (-GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800252D8 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800254D4 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180027130 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x1800448A4 (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_DeleteItem @ 0x180047608 (DSA_DeleteItem.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_SetItem @ 0x1800F06C0 (DSA_SetItem.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801213A4 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x18018E038 (-GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z.c)
 *     ?Destruct@PINENTRY@@QEAAXXZ @ 0x1801985EC (-Destruct@PINENTRY@@QEAAXXZ.c)
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z @ 0x1801E70C8 (-SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1804ADD00 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x1804AF2B0 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x1804AF354 (_CacheAppIDInIDList.c)
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x1804AF80C (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1804AFD30 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

__int64 __fastcall CPinList::ReplacePidl(
        CPinList *a1,
        struct CPinnedList *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4,
        char a5,
        struct _ITEMIDLIST_RELATIVE **a6)
{
  struct _ITEMIDLIST_RELATIVE **v6; // r15
  int v11; // edi
  const ITEMIDLIST **PidlOrAppID; // rax
  CPinList *v13; // rcx
  const ITEMIDLIST **v14; // rbx
  CPinList *v15; // rcx
  int Tombstone; // eax
  __int128 v17; // xmm0
  int v18; // r14d
  int v19; // edi
  __int128 v20; // xmm1
  int v21; // ebx
  struct _DSA *v22; // rcx
  int v23; // eax
  const ITEMIDLIST **ItemPtr; // rax
  int TimestampFromPidl; // eax
  int v26; // ecx
  struct _DSA *v27; // rcx
  int v28; // eax
  int v29; // r14d
  int v30; // eax
  PVOID v31; // rbx
  PVOID v32; // rax
  __int64 v33; // r8
  int v34; // eax
  CPinList *v35; // rcx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rdi
  unsigned __int16 *v38; // r10
  const struct _ITEMIDLIST_RELATIVE *v39; // r15
  ITEMIDLIST *v40; // r14
  int v41; // edx
  ITEMIDLIST *v42; // r14
  int i[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD pitem[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v46; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v6 = a6;
  if ( a6 )
    *a6 = 0LL;
  i[0] = 0;
  v11 = -2147023728;
  PidlOrAppID = CPinList::FindPidlOrAppID(a1, a3, 1, i);
  v14 = PidlOrAppID;
  if ( PidlOrAppID )
  {
    if ( !a6 || (v6 = 0LL, v11 = SHILClone(*PidlOrAppID, a6), v11 >= 0) )
    {
      pszPath[0] = (unsigned __int16)v6;
      if ( !a4 )
      {
        CPinList::_GetBackupShortcutToDelete(v13, a2, (const struct _ITEMIDLIST_ABSOLUTE *)*v14, pszPath);
        if ( (a5 & 1) != 0 )
        {
          Tombstone = CPinList::_CreateTombstone(v15, a2, pszPath, (struct PINENTRY *)v14);
          if ( Tombstone >= 0 )
          {
LABEL_42:
            v11 = CPinList::Save(a1, a2);
            goto LABEL_60;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8F0,
            (int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)Tombstone);
        }
        PINENTRY::Destruct((PINENTRY *)v14);
        DSA_DeleteItem(*(HDSA *)a1, i[0]);
        goto LABEL_42;
      }
      if ( (unsigned __int64)a4 < 0x10000 )
      {
        v17 = *(_OWORD *)v14;
        v18 = (_DWORD)a4 - 1;
        v19 = (int)v6;
        v20 = *((_OWORD *)v14 + 1);
        v21 = (int)v6;
        pitem[0] = v17;
        pitem[1] = v20;
        if ( v18 > 0 )
        {
          do
          {
            v22 = *(struct _DSA **)a1;
            if ( *(_QWORD *)a1 )
              v23 = *(_DWORD *)v22;
            else
              v23 = (int)v6;
            if ( v19 >= v23 )
              break;
            ItemPtr = (const ITEMIDLIST **)DSA_GetItemPtr(v22, v19);
            TimestampFromPidl = GetTimestampFromPidl(*ItemPtr, -1091633108, &v46);
            v26 = v21 + 1;
            if ( TimestampFromPidl >= 0 )
              v26 = v21;
            ++v19;
            v21 = v26;
          }
          while ( v26 < v18 );
        }
        v27 = *(struct _DSA **)a1;
        if ( *(_QWORD *)a1 )
          v28 = *(_DWORD *)v27;
        else
          v28 = (int)v6;
        if ( v19 > v28 )
        {
          v11 = -2147483637;
          goto LABEL_60;
        }
        v29 = i[0];
        if ( i[0] >= v19 )
        {
          if ( i[0] <= v19 )
            goto LABEL_37;
          v31 = DSA_GetItemPtr(v27, v19);
          v32 = DSA_GetItemPtr(*(HDSA *)a1, v19 + 1);
          v33 = v29 - v19;
        }
        else
        {
          if ( v27 )
            v30 = *(_DWORD *)v27;
          else
            v30 = (int)v6;
          if ( v19 >= v30 )
          {
            if ( v27 )
              v19 = *(_DWORD *)v27;
            else
              v19 = (int)v6;
          }
          --v19;
          v31 = DSA_GetItemPtr(v27, i[0] + 1);
          v32 = DSA_GetItemPtr(*(HDSA *)a1, v29);
          v33 = v19 - v29;
        }
        memmove_0(v32, v31, 32 * v33);
LABEL_37:
        i[0] = (int)v6;
        if ( (int)GetPinSourceForPinnedItem((const ITEMIDLIST *)a3, (enum TaskbarPinningSource *)i) >= 0 && i[0] != -1 )
        {
          v34 = SetPinSourceForPinnedItem(*(ITEMIDLIST **)&pitem[0], (ITEMIDLIST **)pitem, i[0]);
          if ( v34 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x927,
              (int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v34);
        }
        DSA_SetItem(*(HDSA *)a1, v19, pitem);
        goto LABEL_42;
      }
      if ( !ILIsEqual(*v14, a4) )
        CPinList::_GetBackupShortcutToDelete(v35, a2, (const struct _ITEMIDLIST_ABSOLUTE *)*v14, pszPath);
      *(_QWORD *)i = v6;
      v11 = SHILClone(a4, (struct _ITEMIDLIST_RELATIVE **)i);
      if ( v11 < 0 )
        goto LABEL_60;
      v11 = CacheAppIDInIDList(*(_QWORD *)i, i);
      if ( v11 < 0 )
      {
        v42 = *(ITEMIDLIST **)i;
        goto LABEL_59;
      }
      if ( ILFindHiddenIDOn(*v14, -1091633108) )
      {
        ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(*v14);
        HiddenID = ILFindFirstHiddenID(ID);
        v39 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v38 + *v38);
        if ( HiddenID )
        {
          v40 = *(ITEMIDLIST **)i;
          do
          {
            v41 = *((_DWORD *)HiddenID + 1);
            if ( v41 != -1091633108 && !ILFindHiddenIDOn(v40, v41) )
              v40 = ILAppendHiddenID((struct _ITEMIDLIST_RELATIVE *)v40, HiddenID);
            HiddenID = ILNextHidden(HiddenID, v39);
          }
          while ( HiddenID );
          v6 = 0LL;
          goto LABEL_57;
        }
        v6 = 0LL;
      }
      v40 = *(ITEMIDLIST **)i;
LABEL_57:
      ILFree((LPITEMIDLIST)*v14);
      *v14 = v40;
      v42 = (ITEMIDLIST *)v6;
      PINENTRY::UpdateShellLink((PINENTRY *)v14);
      v11 = CPinList::Save(a1, a2);
LABEL_59:
      ILFree(v42);
LABEL_60:
      if ( (_WORD)v6 != pszPath[0] )
      {
        SHRemoveLocalizedName(pszPath);
        DeleteFileW(pszPath);
      }
    }
  }
  return (unsigned int)v11;
}
