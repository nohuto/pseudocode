/*
 * XREFs of ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x18006DDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006BFB0 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_Initialize@CMenuBand@@AEAAJK@Z @ 0x18006DF34 (-_Initialize@CMenuBand@@AEAAJK@Z.c)
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x18006F3E8 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 *     ?_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ @ 0x1800705E0 (-_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x180070648 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::Initialize(CMenuBand *this, struct IUnknown *a2, int a3, int a4, unsigned int a5)
{
  CMenuBand *v5; // rbp
  unsigned int v7; // r14d
  CMenuBand *v9; // rcx
  int v12; // r12d
  IUnknown **v13; // rdi
  IUnknown *v14; // rdx

  v5 = (CMenuBand *)((char *)this - 112);
  v7 = a5 | 0x10000000;
  v9 = (CMenuBand *)((char *)this - 112);
  if ( (a5 & 0x70000000) != 0 )
    v7 = a5;
  v12 = CMenuBand::_Initialize(v9, v7);
  if ( v12 >= 0 )
  {
    if ( a4 != -1 )
      *((_DWORD *)this + 33) = a4;
    if ( *((_DWORD *)this + 32) != -1 )
      *((_DWORD *)this + 32) = a3;
    if ( a2 )
    {
      v13 = (IUnknown **)((char *)this + 176);
      if ( !(unsigned int)SHIsSameObject(a2, *((struct IUnknown **)this + 22)) )
      {
        if ( *((_QWORD *)this - 13) && (*((_BYTE *)this + 224) & 1) != 0 && (v7 & 0x10000) == 0 )
          IUnknown_SetSite(*v13, 0LL);
        SafeRelease<IViewSettings>((__int64 *)this + 22);
        *v13 = a2;
        ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
        v14 = (IUnknown *)*((_QWORD *)this - 13);
        if ( v14 && (*((_BYTE *)this + 224) & 1) != 0 && (v7 & 0x10000) == 0 )
          IUnknown_SetSite(*v13, v14);
        CMenuBand::_CallCB(v5, 2u, 0LL, (__int64)this + 216);
        if ( (unsigned int)CMenuBand::_CanAutoExpand(v5) )
          CMenuBand::_SetDefaultAutoExpandState(v5);
      }
    }
  }
  return (unsigned int)v12;
}
