/*
 * XREFs of ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 * Callees:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destruct@PINENTRY@@QEAAXXZ
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ
 *     __security_check_cookie
 *     _CacheAppIDInIDList
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 *     DSA_SetItem
 *     memmove_0
 */

__int64 __fastcall CPinList::ReplacePidl(
        HDSA *a1,
        struct CPinnedList *a2,
        const ITEMIDLIST *a3,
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
  struct _ITEMIDLIST_RELATIVE *v40; // r14
  int v41; // edx
  struct _ITEMIDLIST_RELATIVE *v42; // r14
  int i[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD pitem[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v46; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v6 = a6;
  if ( a6 )
  {
    *a6 = 0LL;
  }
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
        CPinList::_GetBackupShortcutToDelete(v13, a2, *v14, pszPath);
        if ( (a5 & 1) != 0 )
        {
          Tombstone = CPinList::_CreateTombstone(v15, a2, pszPath, v14);
          if ( Tombstone >= 0 )
          {
LABEL_42:
            v11 = CPinList::Save(a1, a2);
            goto LABEL_60;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2288LL,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)Tombstone);
        }
        PINENTRY::Destruct((PINENTRY *)v14);
        DSA_DeleteItem(*a1, i[0]);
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
            v22 = *a1;
            if ( *a1 )
            {
              v23 = *(_DWORD *)v22;
            }
            else
            {
              v23 = (int)v6;
            }
            if ( v19 >= v23 )
            {
              break;
            }
            ItemPtr = (const ITEMIDLIST **)DSA_GetItemPtr(v22, v19);
            TimestampFromPidl = GetTimestampFromPidl(*ItemPtr, -1091633108, &v46);
            v26 = v21 + 1;
            if ( TimestampFromPidl >= 0 )
            {
              v26 = v21;
            }
            ++v19;
            v21 = v26;
          }
          while ( v26 < v18 );
        }
        v27 = *a1;
        if ( *a1 )
        {
          v28 = *(_DWORD *)v27;
        }
        else
        {
          v28 = (int)v6;
        }
        if ( v19 > v28 )
        {
          v11 = -2147483637;
          goto LABEL_60;
        }
        v29 = i[0];
        if ( i[0] >= v19 )
        {
          if ( i[0] <= v19 )
          {
            goto LABEL_37;
          }
          v31 = DSA_GetItemPtr(v27, v19);
          v32 = DSA_GetItemPtr(*a1, v19 + 1);
          v33 = v29 - v19;
        }
        else
        {
          if ( v27 )
          {
            v30 = *(_DWORD *)v27;
          }
          else
          {
            v30 = (int)v6;
          }
          if ( v19 >= v30 )
          {
            if ( v27 )
            {
              v19 = *(_DWORD *)v27;
            }
            else
            {
              v19 = (int)v6;
            }
          }
          --v19;
          v31 = DSA_GetItemPtr(v27, i[0] + 1);
          v32 = DSA_GetItemPtr(*a1, v29);
          v33 = v19 - v29;
        }
        memmove_0(v32, v31, 32 * v33);
LABEL_37:
        i[0] = (int)v6;
        if ( (int)GetPinSourceForPinnedItem(a3, (enum TaskbarPinningSource *)i) >= 0 && i[0] != -1 )
        {
          v34 = SetPinSourceForPinnedItem(*(ITEMIDLIST **)&pitem[0], (ITEMIDLIST **)pitem, i[0]);
          if ( v34 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2343LL,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v34);
          }
        }
        DSA_SetItem(*a1, v19, pitem);
        goto LABEL_42;
      }
      if ( !ILIsEqual(*v14, a4) )
      {
        CPinList::_GetBackupShortcutToDelete(v35, a2, *v14, pszPath);
      }
      *(_QWORD *)i = v6;
      v11 = SHILClone(a4, (struct _ITEMIDLIST_RELATIVE **)i);
      if ( v11 < 0 )
      {
        goto LABEL_60;
      }
      v11 = CacheAppIDInIDList(*(struct _ITEMIDLIST_RELATIVE **)i, i);
      if ( v11 < 0 )
      {
        v42 = *(struct _ITEMIDLIST_RELATIVE **)i;
        goto LABEL_59;
      }
      if ( ILFindHiddenIDOn(*v14, -1091633108) )
      {
        ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(*v14);
        HiddenID = ILFindFirstHiddenID(ID);
        v39 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v38 + *v38);
        if ( HiddenID )
        {
          v40 = *(struct _ITEMIDLIST_RELATIVE **)i;
          do
          {
            v41 = *((_DWORD *)HiddenID + 1);
            if ( v41 != -1091633108 && !ILFindHiddenIDOn((const ITEMIDLIST *)v40, v41) )
            {
              v40 = (struct _ITEMIDLIST_RELATIVE *)ILAppendHiddenID(v40, HiddenID);
            }
            HiddenID = ILNextHidden(HiddenID, v39);
          }
          while ( HiddenID );
          v6 = 0LL;
          goto LABEL_57;
        }
        v6 = 0LL;
      }
      v40 = *(struct _ITEMIDLIST_RELATIVE **)i;
LABEL_57:
      ILFree((LPITEMIDLIST)*v14);
      *v14 = (const ITEMIDLIST *)v40;
      v42 = (struct _ITEMIDLIST_RELATIVE *)v6;
      PINENTRY::UpdateShellLink((PINENTRY *)v14);
      v11 = CPinList::Save(a1, a2);
LABEL_59:
      ILFree((LPITEMIDLIST)v42);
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
