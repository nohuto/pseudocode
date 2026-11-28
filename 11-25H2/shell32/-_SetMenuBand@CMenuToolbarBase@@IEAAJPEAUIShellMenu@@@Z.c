/*
 * XREFs of ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x180577C44
 * Callers:
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18018C6B0 (-v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1805752AC (-GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18057EBC0 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::_SetMenuBand(CMenuToolbarBase *this, struct IShellMenu *a2)
{
  __int64 v2; // rax
  LPVOID *ppv; // rax
  HRESULT Instance; // ebx
  LPVOID v7; // rcx
  LPVOID v8; // rcx
  HRESULT v9; // eax
  LPVOID v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 5);
  v11 = 0LL;
  ppv = (LPVOID *)(v2 + 312);
  Instance = -2147467259;
  v7 = *ppv;
  if ( *ppv )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v12);
    if ( v12 )
    {
      Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, LPVOID *))v12)(
                   v12,
                   &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5,
                   &v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    Instance = CoCreateInstance(&CLSID_MenuDeskBar, 0LL, 1u, &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4, ppv);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite(
        *(IUnknown **)(*((_QWORD *)this + 5) + 312LL),
        (IUnknown *)((*((_QWORD *)this + 5) + 40LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 5) >> 64)));
      Instance = CoCreateInstance(&CLSID_MenuBandSite, 0LL, 1u, &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5, &v11);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(*((_QWORD *)this + 5) + 312LL) + 40LL))(
                     *(_QWORD *)(*((_QWORD *)this + 5) + 312LL),
                     v11);
    }
  }
  v8 = v11;
  if ( v11 )
  {
    if ( Instance >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, struct IShellMenu *))(*(_QWORD *)v11 + 24LL))(v11, a2);
      v8 = v11;
      Instance = v9;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Instance;
}
