/*
 * XREFs of ?CreateInstance@CLimitedMalloc@@SAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18052285C
 * Callers:
 *     ?CreateLimitedXmlReader@@YAJ_KKHAEBU_GUID@@PEAPEAX@Z @ 0x18052292C (-CreateLimitedXmlReader@@YAJ_KKHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CTRefBase@VCLimitedMalloc@@UIMalloc@@VCTRefBase_NoModuleLifetimePolicy@@@@IEAA@XZ @ 0x180522568 (--0-$CTRefBase@VCLimitedMalloc@@UIMalloc@@VCTRefBase_NoModuleLifetimePolicy@@@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLimitedMalloc::CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  _OWORD *v4; // rax
  _OWORD *v5; // rbx
  HRESULT Malloc; // edi

  *a3 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    CTRefBase<CLimitedMalloc,IMalloc,CTRefBase_NoModuleLifetimePolicy>::CTRefBase<CLimitedMalloc,IMalloc,CTRefBase_NoModuleLifetimePolicy>((__int64)v4);
    *(_QWORD *)v5 = &CLimitedMalloc::`vftable';
    ((void (__fastcall *)(_OWORD *))*(&CLimitedMalloc::`vftable' + 1))(v5);
    *((_QWORD *)v5 + 3) = 0x20000LL;
    Malloc = CoGetMalloc(1u, (LPMALLOC *)v5 + 2);
    if ( Malloc >= 0 )
      Malloc = (**(__int64 (__fastcall ***)(_OWORD *, GUID *, void **))v5)(
                 v5,
                 &GUID_00000002_0000_0000_c000_000000000046,
                 a3);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Malloc;
}
