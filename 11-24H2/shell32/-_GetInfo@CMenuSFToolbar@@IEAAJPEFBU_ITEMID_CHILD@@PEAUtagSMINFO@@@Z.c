/*
 * XREFs of ?_GetInfo@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagSMINFO@@@Z @ 0x18056BCD8
 * Callers:
 *     ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ @ 0x18056D244 (-_RefreshInfo@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_TBStyleForPidl@CMenuSFToolbar@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z @ 0x18056DA10 (-_TBStyleForPidl@CMenuSFToolbar@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1805688BC (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSFToolbar::_GetInfo(CMenuSFToolbar *this, const struct _ITEMID_CHILD *a2, struct tagSMINFO *a3)
{
  DWORD dwMask; // eax
  int v6; // edi
  struct _ITEMID_CHILD *v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-30h] BYREF

  dwMask = a3->dwMask;
  v8 = a2;
  if ( (dwMask & 1) != 0 )
    a3->dwType = 2;
  if ( (dwMask & 2) != 0 )
    a3->dwFlags = 5;
  if ( (dwMask & 4) != 0 )
  {
    a3->iIcon = -1;
    a3->dwMask = dwMask & 0xFFFFFFFB;
  }
  v9 = 0x20000000;
  if ( v8 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct _ITEMID_CHILD **, int *))(**((_QWORD **)this + 27) + 72LL))(
           *((_QWORD *)this + 27),
           1LL,
           &v8,
           &v9);
    if ( v6 >= 0
      && (v9 & 0x20000000) != 0
      && ((*((_BYTE *)this + 424) & 0x10) == 0 || (unsigned int)SHIsExpandableFolder(*((_QWORD *)this + 27), v8)) )
    {
      a3->dwFlags |= 8u;
    }
  }
  else
  {
    v6 = -2147467259;
  }
  CMenuSFToolbar::CallCB(this, (ITEMIDLIST *)v8, 6u, 0LL, (__int64)a3);
  return (unsigned int)v6;
}
