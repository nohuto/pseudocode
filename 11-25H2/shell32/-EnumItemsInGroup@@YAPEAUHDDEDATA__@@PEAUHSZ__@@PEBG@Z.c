/*
 * XREFs of ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x1804D7A24
 * Callers:
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x1804D7134 (-DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_DestroyCallback @ 0x1800646B0 (DSA_DestroyCallback.c)
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x1804D8774 (-GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLi.c)
 *     ?_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z @ 0x1804D987C (-_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HDDEDATA __fastcall EnumItemsInGroup(HSZ a1, char *a2)
{
  HDDEDATA DataHandleFromUnicode; // rbx
  int v4; // esi
  BOOL v5; // edi
  BOOL v6; // r13d
  HANDLE FirstFileW; // rax
  struct _DSA *v8; // r15
  int v9; // r14d
  LPITEMIDLIST v10; // rdi
  __int64 v11; // r14
  char *v12; // rax
  void *v13; // rdi
  _DWORD *ItemPtr; // rax
  SIZE_T v15; // rdx
  unsigned __int16 *v16; // rax
  struct IPersistFile *v18; // [rsp+28h] [rbp-D8h]
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int64 v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  HSZ hszItem; // [rsp+60h] [rbp-A0h]
  struct IShellLinkW *v25; // [rsp+68h] [rbp-98h] BYREF
  struct IShellFolder *ppv; // [rsp+70h] [rbp-90h] BYREF
  LPITEMIDLIST pidl; // [rsp+78h] [rbp-88h] BYREF
  struct IPersistFile *v28; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+88h] [rbp-78h] BYREF
  int v30; // [rsp+90h] [rbp-70h] BYREF
  _OWORD pitem[3]; // [rsp+98h] [rbp-68h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszPath[264]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR String[1040]; // [rsp+530h] [rbp+430h] BYREF

  hszItem = a1;
  DataHandleFromUnicode = 0LL;
  v4 = 0;
  if ( (int)SHGetFolderPathEx(&FOLDERID_Programs, 0LL, 0LL, pszPath, 260) < 0 )
    return DataHandleFromUnicode;
  PathCchAddBackslash(pszPath, 0x104uLL);
  if ( (int)StringCchCatW(pszPath, 260LL, a2) < 0 )
    return DataHandleFromUnicode;
  v5 = 0;
  v6 = 0;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFileW = FindFirstFileW(pszPath, &FindFileData);
  if ( FirstFileW == (HANDLE)-1LL )
  {
    if ( !SHRestricted(REST_NOCOMMONGROUPS) && SHGetSpecialFolderPathW(0LL, pszPath, 23, 0) )
    {
      PathCchAddBackslash(pszPath, 0x104uLL);
      v5 = (int)StringCchCatW(pszPath, 260LL, a2) >= 0;
    }
    v6 = v5;
    if ( !v5 )
      return DataHandleFromUnicode;
  }
  else
  {
    FindClose(FirstFileW);
  }
  v8 = DSA_Create(48, 0);
  if ( v8 )
  {
    v9 = 0;
    v10 = ILCreateFromPathW(pszPath);
    if ( v10 )
    {
      ppv = 0LL;
      if ( SHBindToObject(0LL, v10, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppv) >= 0 )
      {
        v29 = 0LL;
        if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, __int64 *))ppv->lpVtbl->EnumObjects)(
                ppv,
                0LL,
                64LL,
                &v29) )
        {
          v25 = 0LL;
          if ( CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, (LPVOID *)&v25) >= 0 )
          {
            v28 = 0LL;
            if ( ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IPersistFile **))v25->lpVtbl->QueryInterface)(
                   v25,
                   &GUID_0000010b_0000_0000_c000_000000000046,
                   &v28) >= 0 )
            {
              pidl = 0LL;
              v9 = 1;
              v30 = 0;
              while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)v29 + 24LL))(
                         v29,
                         1LL,
                         &pidl,
                         &v30)
                   && v30 == 1 )
              {
                memset(pitem, 0, sizeof(pitem));
                if ( (unsigned int)GroupItem_GetLinkInfo(
                                     pszPath,
                                     (struct GROUPITEM *)pitem,
                                     (const struct _ITEMID_CHILD *)pidl,
                                     ppv,
                                     v25,
                                     v28) )
                  DSA_InsertItem(v8, v4++, pitem);
                ILFree(pidl);
              }
              ((void (__fastcall *)(struct IPersistFile *))v28->lpVtbl->Release)(v28);
            }
            ((void (__fastcall *)(struct IShellLinkW *))v25->lpVtbl->Release)(v25);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
      }
      ILFree(v10);
      if ( v9 )
      {
        PathGetShortPath(pszPath);
        LODWORD(v18) = v4;
        if ( (int)StringCchPrintfW(String, 1040LL, L"\"%s\",%s,%d,%d,%d\r\n", a2, pszPath, v18, 1, v6) >= 0 )
        {
          v11 = (unsigned int)(lstrlenW(String) + 1);
          v12 = (char *)LocalAlloc(0x40u, 2 * v11);
          v13 = v12;
          if ( v12 )
          {
            StringCchCopyW(v12, (unsigned int)v11, (char *)String);
            while ( --v4 >= 0 )
            {
              ItemPtr = DSA_GetItemPtr(v8, v4);
              LODWORD(v23) = ItemPtr[9];
              LODWORD(v22) = *((unsigned __int16 *)ItemPtr + 20);
              LODWORD(v21) = ItemPtr[8];
              LODWORD(v20) = ((v4 / 7) << 6) + 32;
              LODWORD(v19) = ((v4 % 7) << 6) + 32;
              if ( (int)StringCchPrintfW(
                          String,
                          1040LL,
                          L"\"%s\",\"%s\",%s,%s,%d,%d,%d,%d,%d\r\n",
                          *(_QWORD *)ItemPtr,
                          *((_QWORD *)ItemPtr + 1),
                          *((_QWORD *)ItemPtr + 2),
                          *((_QWORD *)ItemPtr + 3),
                          v19,
                          v20,
                          v21,
                          v22,
                          v23,
                          hszItem) < 0 )
                goto LABEL_38;
              v11 = (unsigned int)(lstrlenW(String) + 1 + v11);
              v15 = 2 * v11;
              v16 = (unsigned __int16 *)(v13 ? LocalReAlloc(v13, v15, 0x42u) : LocalAlloc(0x40u, v15));
              if ( !v16 )
                goto LABEL_38;
              v13 = v16;
              StringCchCatW(v16, (unsigned int)v11, (char *)String);
            }
            DataHandleFromUnicode = _DdeCreateDataHandleFromUnicode((LPCWCH)v13, hszItem);
LABEL_38:
            LocalFree(v13);
          }
        }
      }
    }
    DSA_DestroyCallback(v8, (PFNDAENUMCALLBACK)DSA_DestroyGroupCallback, 0LL);
  }
  return DataHandleFromUnicode;
}
