/*
 * XREFs of ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z
 * Callers:
 *     ?Next@CBitBucketIncrementalEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z
 *     ?Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
struct _ITEMID_CHILD *__fastcall CBitBucket::DataEntryToIDList(CBitBucket *this, const struct tagDELETEDITEM *a2)
{
  int (__fastcall *v3)(void *, _QWORD, _QWORD, LPWSTR, _QWORD, LPITEMIDLIST *, _QWORD); // rbx
  LPWSTR FileNameW; // rax
  const struct _GUID *v5; // rcx
  __int64 (__fastcall *v7)(void *, _QWORD, LPVOID, LPWSTR, _QWORD, LPITEMIDLIST *, _QWORD); // rbx
  LPWSTR v8; // rax
  void *v9; // rbx
  unsigned __int16 v10; // [rsp+40h] [rbp-9h] BYREF
  void *v11; // [rsp+48h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+7h] BYREF
  LPITEMIDLIST pidl; // [rsp+58h] [rbp+Fh] BYREF
  _DWORD v14[2]; // [rsp+60h] [rbp+17h] BYREF
  _QWORD v15[4]; // [rsp+68h] [rbp+1Fh] BYREF

  pidl = 0LL;
  v11 = 0LL;
  if ( (int)CBitBucket::_FolderFromPath(
              this,
              *((unsigned __int16 **)a2 + 3),
              &GUID_000214e6_0000_0000_c000_000000000046,
              &v11) >= 0 )
  {
    v3 = *(int (__fastcall **)(void *, _QWORD, _QWORD, LPWSTR, _QWORD, LPITEMIDLIST *, _QWORD))(*(_QWORD *)v11 + 24LL);
    FileNameW = PathFindFileNameW(*((LPCWSTR *)a2 + 3));
    if ( v3(v11, 0LL, 0LL, FileNameW, 0LL, &pidl, 0LL) >= 0
      || (pv = 0LL, (int)_CreateFileSysBindCtx(v5, 0LL, (struct IBindCtx **)&pv) >= 0)
      && (v7 = *(__int64 (__fastcall **)(void *, _QWORD, LPVOID, LPWSTR, _QWORD, LPITEMIDLIST *, _QWORD))(*(_QWORD *)v11 + 24LL),
          v8 = PathFindFileNameW(*((LPCWSTR *)a2 + 3)),
          LODWORD(v7) = v7(v11, 0LL, pv, v8, 0LL, &pidl, 0LL),
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv),
          (int)v7 >= 0) )
    {
      InitDeletedItem(0LL, 0LL, (__int64)v15);
      v14[0] = 65576;
      v14[1] = -1091633144;
      v15[0] = *(_QWORD *)a2;
      v15[1] = *((_QWORD *)a2 + 1);
      if ( (int)InitDeletedItem(*((_QWORD *)a2 + 2), *((_QWORD *)a2 + 3), (__int64)v15) >= 0 )
      {
        pv = 0LL;
        v10 = 0;
        if ( (int)HIDDENRECYCLEBINDATAV2::Serialize((HIDDENRECYCLEBINDATAV2 *)v14, (unsigned __int8 **)&pv, &v10) >= 0 )
        {
          v9 = pv;
          if ( pv )
          {
            pidl = ILAppendHiddenID((struct _ITEMIDLIST_RELATIVE *)pidl, (const struct _HIDDENITEMID *)pv);
            CoTaskMemFree(v9);
          }
        }
      }
      UnInitDeletedItem((__int64)v15);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (struct _ITEMID_CHILD *)pidl;
}
