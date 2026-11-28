/*
 * XREFs of ?OpenContainingFolder@CResultsFolderViewCB@@QEAAJXZ @ 0x180420E7C
 * Callers:
 *     ?OnOpenContainingFolder@CResultsFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180420E70 (-OnOpenContainingFolder@CResultsFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolderViewCB::OpenContainingFolder(CResultsFolderViewCB *this)
{
  IUnknown *v1; // rcx
  HRESULT v2; // ebx
  LPITEMIDLIST v4; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp-20h] BYREF
  int v9; // [rsp+58h] [rbp-18h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 6);
  ppvOut = 0LL;
  v2 = IUnknown_QueryService(v1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v2 >= 0 )
  {
    v8 = 0LL;
    v2 = (*(__int64 (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &GUID_5597a5cf_8f40_4609_9027_8923aad78bee,
           &v8);
    if ( v2 >= 0 )
    {
      v7 = 0LL;
      v2 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)ppvOut + 64LL))(
             ppvOut,
             1LL,
             &GUID_000214f2_0000_0000_c000_000000000046,
             &v7);
      if ( !v2 )
      {
        v4 = 0LL;
        v9 = 0;
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   1LL,
                   &v4,
                   &v9) )
        {
          pidl = 0LL;
          if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST, LPITEMIDLIST *))(*(_QWORD *)v8 + 112LL))(v8, v4, &pidl) >= 0 )
          {
            STORAGE_SHOpenFolderAndSelectItems(pidl, 1u, (LPCITEMIDLIST *)&v4, 0);
            ILFree(pidl);
          }
          ILFree(v4);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v2;
}
