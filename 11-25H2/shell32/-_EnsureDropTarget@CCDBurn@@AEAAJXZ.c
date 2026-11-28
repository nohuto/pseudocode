/*
 * XREFs of ?_EnsureDropTarget@CCDBurn@@AEAAJXZ @ 0x1802533CC
 * Callers:
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18024CE90 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     BindCtx_CreateWithObjectParam_1 @ 0x18024BCA8 (BindCtx_CreateWithObjectParam_1.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_EnsureDropTarget(CCDBurn *this, __int64 a2)
{
  int v2; // ebx
  char *v3; // rsi
  __int64 v5; // rcx
  int TargetFromMergedFolderIDList; // eax
  IBindCtx *v7; // rdi
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v3 = (char *)this + 672;
  if ( !*((_QWORD *)this + 84) )
  {
    pbc = 0LL;
    v2 = BindCtx_CreateWithObjectParam_1((__int64)this, a2, &pbc);
    if ( v2 >= 0 )
    {
      v5 = *((_QWORD *)this + 82);
      pidl = 0LL;
      TargetFromMergedFolderIDList = GetTargetFromMergedFolderIDList(v5, &CLSID_CDBurn, &pidl);
      v7 = pbc;
      v2 = TargetFromMergedFolderIDList;
      if ( TargetFromMergedFolderIDList >= 0 )
      {
        pbc = 0LL;
        v2 = SHBindToObject(0LL, pidl, v7, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pbc);
        if ( v2 >= 0 )
        {
          v2 = ((__int64 (__fastcall *)(IBindCtx *, _QWORD, GUID *, char *))pbc->lpVtbl->GetRunningObjectTable)(
                 pbc,
                 0LL,
                 &GUID_00000122_0000_0000_c000_000000000046,
                 v3);
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
        }
        ILFree((LPITEMIDLIST)pidl);
      }
      ((void (__fastcall *)(IBindCtx *))v7->lpVtbl->Release)(v7);
    }
  }
  return (unsigned int)v2;
}
