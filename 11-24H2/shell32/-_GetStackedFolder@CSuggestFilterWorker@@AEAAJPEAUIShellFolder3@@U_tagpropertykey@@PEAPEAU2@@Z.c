/*
 * XREFs of ?_GetStackedFolder@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@PEAPEAU2@@Z @ 0x18043B1B4
 * Callers:
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x18043ADF0 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::_GetStackedFolder(
        CSuggestFilterWorker *this,
        struct IShellFolder3 *a2,
        struct _tagpropertykey *a3,
        struct IShellFolder3 **a4)
{
  DWORD pid; // eax
  GUID fmtid; // xmm0
  __int64 v7; // rax
  HRESULT v8; // ebx
  LPCITEMIDLIST pidl[2]; // [rsp+30h] [rbp-48h] BYREF
  GUID v11; // [rsp+40h] [rbp-38h] BYREF
  DWORD v12; // [rsp+50h] [rbp-28h]

  pid = a3->pid;
  fmtid = a3->fmtid;
  *a4 = 0LL;
  pidl[0] = 0LL;
  v12 = pid;
  v7 = *(_QWORD *)a2;
  v11 = fmtid;
  v8 = (*(__int64 (__fastcall **)(struct IShellFolder3 *, GUID *, LPCITEMIDLIST *))(v7 + 192))(a2, &v11, pidl);
  if ( v8 >= 0 )
  {
    v8 = SHBindToObject(0LL, pidl[0], 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)a4);
    ILFree((LPITEMIDLIST)pidl[0]);
  }
  return (unsigned int)v8;
}
