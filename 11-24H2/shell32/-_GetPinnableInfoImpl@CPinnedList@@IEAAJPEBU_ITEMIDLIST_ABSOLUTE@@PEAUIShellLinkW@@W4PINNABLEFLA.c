/*
 * XREFs of ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z @ 0x1800E8670
 * Callers:
 *     ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z @ 0x1800E8150 (-GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGP.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x1800E837C (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?v_IsRestricted@CTaskbandPin@@MEAAHXZ @ 0x1800E8950 (-v_IsRestricted@CTaskbandPin@@MEAAHXZ.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1800E8EC0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1804B0FE0 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinnedList::_GetPinnableInfoImpl(
        CTaskbandPin *a1,
        const ITEMIDLIST *a2,
        __int64 a3,
        char a4,
        IUnknown **ppv,
        __int64 *a6,
        LPVOID *a7,
        BOOL *a8)
{
  HRESULT v11; // ebx
  __int64 (__fastcall *v12)(CTaskbandPin *); // rax
  int IsAcceptableTarget; // eax
  __int64 (__fastcall *v14)(CTaskbandPin *__hidden); // rax
  int IsRestricted; // eax
  BOOL v17; // eax
  LPITEMIDLIST pidl; // [rsp+60h] [rbp-18h] BYREF

  if ( ppv )
    *ppv = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  v11 = 1;
  v12 = *(__int64 (__fastcall **)(CTaskbandPin *))(*(_QWORD *)a1 + 104LL);
  if ( (char *)v12 == (char *)CTaskbandPin::v_IsAcceptableTarget )
  {
    IsAcceptableTarget = CTaskbandPin::v_IsAcceptableTarget(a1);
  }
  else if ( (char *)v12 == (char *)CPinnedList::v_IsAcceptableTarget )
  {
    IsAcceptableTarget = CPinnedList::v_IsAcceptableTarget(a1);
  }
  else
  {
    IsAcceptableTarget = v12(a1);
  }
  if ( IsAcceptableTarget )
  {
    v11 = 0;
    if ( !ppv )
    {
LABEL_17:
      CoTaskMemFree(0LL);
      goto LABEL_18;
    }
    pidl = 0LL;
    if ( *ppv && (!a6 || !*a6) )
    {
      v11 = SHGetIDListFromObject(*ppv, &pidl);
      if ( v11 < 0 )
        goto LABEL_15;
      a2 = pidl;
    }
    if ( a2 )
    {
      if ( (a4 & 4) == 0 || !*a6 )
      {
        SafeRelease<IViewSettings>((__int64 *)ppv);
        v11 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv);
      }
      goto LABEL_16;
    }
LABEL_15:
    v11 = -2147024882;
LABEL_16:
    ILFree(pidl);
    if ( v11 < 0 )
    {
      if ( a7 )
      {
        CoTaskMemFree(*a7);
        *a7 = 0LL;
      }
      SafeRelease<IViewSettings>((__int64 *)ppv);
      if ( a6 )
        SafeRelease<IViewSettings>(a6);
    }
    goto LABEL_17;
  }
LABEL_18:
  if ( a8 )
  {
    v17 = v11 >= 0 && v11 != 1;
    *a8 = v17;
  }
  v14 = *(__int64 (__fastcall **)(CTaskbandPin *__hidden))(*(_QWORD *)a1 + 112LL);
  if ( v14 == CTaskbandPin::v_IsRestricted )
    IsRestricted = CTaskbandPin::v_IsRestricted(a1);
  else
    IsRestricted = v14(a1);
  if ( IsRestricted )
    return 1;
  return (unsigned int)v11;
}
