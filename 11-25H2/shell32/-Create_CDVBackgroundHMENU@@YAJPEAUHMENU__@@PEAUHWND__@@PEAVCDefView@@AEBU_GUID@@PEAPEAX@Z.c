/*
 * XREFs of ?Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z @ 0x180197088
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801D9264 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CContextMenuOnHMENU@@QEAA@PEAUHMENU__@@PEAUHWND__@@@Z @ 0x180197164 (--0CContextMenuOnHMENU@@QEAA@PEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?QueryInterface@CContextMenuOnHMENU@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801971C0 (-QueryInterface@CContextMenuOnHMENU@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Create_CDVBackgroundHMENU(HMENU a1, HWND a2, struct CDefView *a3, const struct _GUID *a4, void **a5)
{
  CContextMenuOnHMENU *v8; // rax
  CContextMenuOnHMENU *v9; // rbx
  __int64 (__fastcall *v10)(CContextMenuOnHMENU *__hidden, const struct _GUID *, void **); // rax
  unsigned int Interface; // eax
  unsigned int v12; // edi

  v8 = (CContextMenuOnHMENU *)operator new(0x350uLL);
  v9 = v8;
  if ( v8 )
  {
    CContextMenuOnHMENU::CContextMenuOnHMENU(v8, a1, a2);
    *((_QWORD *)v9 + 105) = a3;
    *(_QWORD *)v9 = &CDVBackgrndHMENU::`vftable';
    _InterlockedIncrement((volatile signed __int32 *)a3 + 135);
    v10 = **(__int64 (__fastcall ***)(CContextMenuOnHMENU *__hidden, const struct _GUID *, void **))v9;
    if ( v10 == CContextMenuOnHMENU::QueryInterface )
      Interface = CContextMenuOnHMENU::QueryInterface(v9, &GUID_000214e4_0000_0000_c000_000000000046, a5);
    else
      Interface = v10(v9, &GUID_000214e4_0000_0000_c000_000000000046, a5);
    v12 = Interface;
    (*(void (__fastcall **)(CContextMenuOnHMENU *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    DestroyMenu(a1);
    v12 = -2147024882;
    *a5 = 0LL;
  }
  return v12;
}
