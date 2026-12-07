/*
 * XREFs of ?_IsItemInDSA@CAppSuggestedLocationsFolderEnum@@AEAAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@PEAIH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::_IsItemInDSA(
        CAppSuggestedLocationsFolderEnum *this,
        struct IShellItem *a2)
{
  unsigned int v2; // ebx
  int i; // edi
  struct _DSA *v6; // rcx
  int v7; // eax
  _QWORD *ItemPtr; // rax
  int v10; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  for ( i = 0; ; ++i )
  {
    v6 = (struct _DSA *)*((_QWORD *)this + 4);
    if ( v6 )
    {
      v7 = *(_DWORD *)v6;
    }
    else
    {
      v7 = 0;
      v6 = 0LL;
    }
    if ( i >= v7 )
    {
      break;
    }
    ItemPtr = DSA_GetItemPtr(v6, i);
    v10 = 0;
    if ( !((unsigned int (__fastcall *)(struct IShellItem *, _QWORD, __int64, int *))a2->lpVtbl->Compare)(
            a2,
            ItemPtr[1],
            0x10000000LL,
            &v10) )
    {
      return 1;
    }
  }
  return v2;
}
