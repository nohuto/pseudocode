/*
 * XREFs of ?InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180555E80
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18006FAD0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x180070648 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::InvalidateItem(CMenuBand *this, struct tagSMDATA *a2, unsigned int a3)
{
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  IUnknown *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx

  v6 = 1;
  if ( a2 )
  {
    v13 = *((_QWORD *)this + 13);
    if ( v13 )
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 160LL))(v13);
    v14 = *((_QWORD *)this + 14);
    if ( v14 && v6 )
      return (*(unsigned int (__fastcall **)(__int64, struct tagSMDATA *, _QWORD))(*(_QWORD *)v14 + 160LL))(v14, a2, a3);
  }
  else
  {
    v7 = *((_QWORD *)this + 20);
    if ( v7 )
    {
      if ( *(_DWORD *)(v7 + 76) )
        return 2147483658LL;
      *(_DWORD *)(v7 + 76) = 1;
    }
    CMenuBand::_CallCB((CMenuBand *)((char *)this - 112), 0x10u, 0LL, 0LL);
    if ( (a3 & 0x200) != 0 )
      CMenuBand::_CallCB((CMenuBand *)((char *)this - 112), 1u, 0LL, 0LL);
    *((_DWORD *)this + 56) &= ~0x200000u;
    v9 = *((_QWORD *)this + 12);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 128LL))(v9);
    v10 = *((_QWORD *)this + 11);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 128LL))(v10);
    v11 = (IUnknown *)*((_QWORD *)this + 25);
    if ( v11 )
    {
      *((_DWORD *)this + 56) &= ~0x10u;
      IUnknown_SetSite(v11, 0LL);
      SafeRelease<IViewSettings>((__int64 *)this + 25);
    }
    v12 = *((_QWORD *)this + 20);
    if ( v12 )
      --*(_DWORD *)(v12 + 76);
  }
  return v6;
}
