/*
 * XREFs of ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callers:
 *     ?OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??2@YAPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FreeConfirmConflictItem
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
  __int64 v11; // rdx
  __int64 v12; // rcx
  const WCHAR *pszAlternateName; // r8
  LPVOID *v14; // r9
  int Instance; // eax
  unsigned int v17; // [rsp+20h] [rbp-40h] BYREF
  struct CONFIRM_CONFLICT_ITEM v18; // [rsp+28h] [rbp-38h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v17 = 0;
  v6 = ((__int64 (__fastcall *)(struct ISyncMgrConflictItems *, unsigned int *))lpVtbl->GetCount)(a1, &v17);
  if ( v6 >= 0 )
  {
    v7 = (LPVOID *)operator new(saturated_mul(v17, 0x10uLL));
    if ( v7 )
    {
      v8 = v17;
      for ( i = 0; i < v17; ++i )
      {
        v10 = a1->lpVtbl;
        memset(&v18, 0, sizeof(v18));
        if ( ((int (__fastcall *)(struct ISyncMgrConflictItems *, _QWORD, struct CONFIRM_CONFLICT_ITEM *))v10->GetItem)(
               a1,
               i,
               &v18) >= 0 )
        {
          pszAlternateName = v18.pszAlternateName;
          v14 = &v7[2 * i];
          *((_DWORD *)v14 + 2) = i;
          if ( pszAlternateName )
          {
            _AllocString<CTCoAllocPolicy>(v12, v11, pszAlternateName, (char **)v14);
          }
          FreeConfirmConflictItem(&v18);
        }
        v8 = v17;
      }
      Instance = CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
                   v8,
                   (__int64)v7,
                   a2);
      v17 = i;
      v6 = Instance;
      if ( i )
      {
        do
        {
          CoTaskMemFree(v7[2 * v4++]);
        }
        while ( v4 < v17 );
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
