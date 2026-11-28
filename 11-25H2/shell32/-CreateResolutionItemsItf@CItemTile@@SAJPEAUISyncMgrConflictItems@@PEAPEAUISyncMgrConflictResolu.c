/*
 * XREFs of ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18037FD28
 * Callers:
 *     ?OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x180380A70 (-OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180381800 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     FreeConfirmConflictItem @ 0x180249A48 (FreeConfirmConflictItem.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18037FC64 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemTile::CreateResolutionItemsItf(
        struct ISyncMgrConflictItems *a1,
        struct ISyncMgrConflictResolutionItems **a2)
{
  struct ISyncMgrConflictItemsVtbl *lpVtbl; // rax
  unsigned int v4; // ebx
  int v6; // r14d
  LPVOID *v7; // rsi
  unsigned int v8; // ecx
  unsigned int i; // edi
  struct ISyncMgrConflictItemsVtbl *v10; // rax
  HRESULT (__stdcall *GetItem)(ISyncMgrConflictItems *, UINT, CONFIRM_CONFLICT_ITEM *); // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  const WCHAR *v14; // r8
  LPVOID *v15; // r9
  int Instance; // eax
  unsigned int v18; // [rsp+20h] [rbp-40h] BYREF
  __int128 v19; // [rsp+28h] [rbp-38h] BYREF
  __int128 v20; // [rsp+38h] [rbp-28h]
  __int128 v21; // [rsp+48h] [rbp-18h]

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v18 = 0;
  v6 = ((__int64 (__fastcall *)(struct ISyncMgrConflictItems *, unsigned int *))lpVtbl->GetCount)(a1, &v18);
  if ( v6 >= 0 )
  {
    v7 = (LPVOID *)operator new(saturated_mul(v18, 0x10uLL));
    if ( v7 )
    {
      v8 = v18;
      for ( i = 0; i < v18; ++i )
      {
        v10 = a1->lpVtbl;
        v19 = 0LL;
        GetItem = v10->GetItem;
        v20 = 0LL;
        v21 = 0LL;
        if ( ((int (__fastcall *)(struct ISyncMgrConflictItems *, _QWORD, __int128 *))GetItem)(a1, i, &v19) >= 0 )
        {
          v14 = (const WCHAR *)v20;
          v15 = &v7[2 * i];
          *((_DWORD *)v15 + 2) = i;
          if ( v14 )
            _AllocString<CTCoAllocPolicy>(v13, v12, v14, (char **)v15);
          FreeConfirmConflictItem((__int64 *)&v19);
        }
        v8 = v18;
      }
      Instance = CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
                   v8,
                   (__int64)v7,
                   a2);
      v18 = i;
      v6 = Instance;
      if ( i )
      {
        do
          CoTaskMemFree(v7[2 * v4++]);
        while ( v4 < v18 );
      }
      CZeroInitNew::operator delete(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v6;
}
