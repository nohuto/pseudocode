/*
 * XREFs of ?SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z @ 0x180586CF0
 * Callers:
 *     ?SetClient@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z @ 0x18056FF40 (-SetClient@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ @ 0x180586FBC (-_CreateDeskBarWindow@CBaseBar@@AEAAXXZ.c)
 *     ?_RegisterDeskBarClass@CBaseBar@@AEAAXXZ @ 0x1805871C0 (-_RegisterDeskBarClass@CBaseBar@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBaseBar::SetClient(unsigned __int64 this, struct IUnknown *a2)
{
  __int64 *v2; // r14
  _QWORD *v4; // rdi
  __int64 v6; // rcx
  char *v7; // r12
  int v8; // esi

  v2 = (__int64 *)(this + 48);
  v4 = (_QWORD *)(this + 56);
  if ( *(_QWORD *)(this + 48) )
  {
    *(_QWORD *)(this + 72) = 0LL;
    if ( *v4 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 40LL))(*v4, 0LL);
    v6 = *v4;
    *v4 = 0LL;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v7 = (char *)(this + 64);
    SafeRelease<IViewSettings>((__int64 *)(this + 64));
    SafeRelease<IViewSettings>(v2);
  }
  else
  {
    v7 = (char *)(this + 64);
  }
  v8 = 0;
  *v2 = (__int64)a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    if ( !*(_QWORD *)(this + 32) )
    {
      CBaseBar::_RegisterDeskBarClass((CBaseBar *)(this - 16));
      CBaseBar::_CreateDeskBarWindow((CBaseBar *)(this - 16));
      if ( !*(_QWORD *)(this + 32) )
        return 2147942414LL;
    }
    v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))*v2)(*v2, &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497, v7);
    if ( v8 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))*v2)(
             *v2,
             &GUID_eb0fe175_1a3a_11d0_89b3_00a0c90a90ac,
             v4);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(*(_QWORD *)*v4 + 40LL))(
               *v4,
               this & -(__int64)(this != 16));
        if ( v8 >= 0 )
          IUnknown_GetWindow(*(IUnknown **)(this + 48), (HWND *)(this + 72));
      }
    }
  }
  return (unsigned int)v8;
}
