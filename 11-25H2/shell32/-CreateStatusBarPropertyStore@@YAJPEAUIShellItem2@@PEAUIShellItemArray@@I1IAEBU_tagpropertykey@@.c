/*
 * XREFs of ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A73EC
 * Callers:
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1800A7214 (-_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??0?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@IEAA@XZ @ 0x1800A7570 (--0-$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@I.c)
 *     ?QueryInterface@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A7590 (-QueryInterface@-$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifeti.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CreateStatusBarPropertyStore(
        struct IShellItem2 *a1,
        struct IShellItemArray *a2,
        unsigned int a3,
        struct IShellItemArray *a4,
        DWORD a5,
        const struct _tagpropertykey *a6,
        const struct _GUID *a7,
        void **a8)
{
  struct _tagpropertykey *v12; // rax
  struct _tagpropertykey *v13; // rbx
  _QWORD *v14; // rcx
  int v15; // edi
  __int64 (__fastcall *v16)(struct _tagpropertykey *, GUID *, void **); // rax
  int Interface; // eax

  v12 = (struct _tagpropertykey *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>(v12);
    *v14 = &CStatusBarPropertyStore::`vftable';
    v14[2] = a1;
    if ( a1 )
      ((void (__fastcall *)(struct IShellItem2 *))a1->lpVtbl->AddRef)(a1);
    *(_QWORD *)&v13[1].fmtid.Data2 = 0LL;
    *(_QWORD *)&v13[1].fmtid.Data4[4] = a2;
    if ( a2 )
      ((void (__fastcall *)(struct IShellItemArray *))a2->lpVtbl->AddRef)(a2);
    v13[2].fmtid.Data1 = a3;
    *(_QWORD *)v13[2].fmtid.Data4 = a4;
    if ( a4 )
      ((void (__fastcall *)(struct IShellItemArray *))a4->lpVtbl->AddRef)(a4);
    v13[2].pid = a5;
    v13[3] = *a6;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(struct _tagpropertykey *))(*(_QWORD *)&v13->fmtid.Data1 + 8LL))(v13);
    v15 = (*(__int64 (__fastcall **)(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD), __int64, GUID *, unsigned __int16 *))(**(_QWORD **)&v13->pid + 64LL))(
            *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))&v13->pid,
            96LL,
            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
            &v13[1].fmtid.Data2);
    if ( v15 >= 0 )
    {
      v16 = **(__int64 (__fastcall ***)(struct _tagpropertykey *, GUID *, void **))&v13->fmtid.Data1;
      if ( (char *)v16 == (char *)CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::QueryInterface )
        Interface = CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::QueryInterface(
                      v13,
                      &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                      a8);
      else
        Interface = v16(v13, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a8);
      v15 = Interface;
    }
  }
  else
  {
    v15 = -2147024882;
  }
  if ( v13 )
    (*(void (__fastcall **)(struct _tagpropertykey *))(*(_QWORD *)&v13->fmtid.Data1 + 16LL))(v13);
  return (unsigned int)v15;
}
