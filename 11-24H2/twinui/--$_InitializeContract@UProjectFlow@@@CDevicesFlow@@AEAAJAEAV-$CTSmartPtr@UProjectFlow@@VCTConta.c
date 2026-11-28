/*
 * XREFs of ??$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x1802F5E60
 * Callers:
 *     ?_InitializeProjectContract@CDevicesFlow@@AEAAJXZ @ 0x1802F82E8 (-_InitializeProjectContract@CDevicesFlow@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_InitProjectProc@CDevicesFlow@@CAKPEAX@Z @ 0x1802F8258 (-_InitProjectProc@CDevicesFlow@@CAKPEAX@Z.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeContract<ProjectFlow>(void *a1, __int64 a2)
{
  unsigned int v2; // ebx
  _OWORD *v5; // rax
  _OWORD *v6; // rdi
  void *v7; // rcx

  v2 = 0;
  if ( *(_QWORD *)a2 )
  {
    *(_BYTE *)(*(_QWORD *)a2 + 12LL) = 0;
  }
  else
  {
    v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    v7 = *(void **)a2;
    *(_QWORD *)a2 = 0LL;
    operator delete(v7, (const struct std::nothrow_t *)0x20);
    *(_QWORD *)a2 = v6;
    if ( v6 )
      CDevicesFlow::_InitProjectProc(a1);
    else
      return (unsigned int)-2147024882;
  }
  return v2;
}
