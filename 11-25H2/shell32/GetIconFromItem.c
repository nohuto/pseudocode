/*
 * XREFs of GetIconFromItem @ 0x180550E04
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x18038BBE0 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetIconFromItem(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  HRESULT v5; // ebx
  unsigned int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF
  void *ppvObj; // [rsp+60h] [rbp+20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+70h] [rbp+30h] BYREF
  IShellFolder *pshf; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  v3 = *a1;
  v8 = 0LL;
  v5 = (*v3)(a1, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v8);
  if ( v5 >= 0 )
  {
    pshf = 0LL;
    pidl = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, IShellFolder **, LPCITEMIDLIST *))(*(_QWORD *)v8 + 32LL))(
           v8,
           0LL,
           &pshf,
           &pidl);
    if ( v5 >= 0 )
    {
      ppvObj = 0LL;
      v5 = SHGetImageList(1, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
      if ( v5 >= 0 )
      {
        v6 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
        v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)ppvObj + 80LL))(
               ppvObj,
               v6,
               0LL,
               a3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
      }
      ILFree((LPITEMIDLIST)pidl);
      ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
