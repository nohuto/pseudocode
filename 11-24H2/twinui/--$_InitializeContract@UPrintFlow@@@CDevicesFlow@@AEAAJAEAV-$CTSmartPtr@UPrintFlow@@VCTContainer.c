/*
 * XREFs of ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x1802F5D90
 * Callers:
 *     ?_InitializePrintContract@CDevicesFlow@@AEAAJXZ @ 0x1802F82C0 (-_InitializePrintContract@CDevicesFlow@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAUPrintFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1802F75F4 (-Release@-$CTSmartObj@PEAUPrintFlow@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDevicesFlow::_InitializeContract<PrintFlow>(
        void *pData,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        HANDLE *pHandle)
{
  unsigned int v7; // ebx
  _OWORD *v8; // rax
  _OWORD *v9; // rbx

  v7 = 0;
  if ( pHandle )
    *pHandle = 0LL;
  if ( *(_QWORD *)a2 )
  {
    *(_BYTE *)(*(_QWORD *)a2 + 12LL) = 0;
  }
  else
  {
    v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      *v8 = 0LL;
      v8[1] = 0LL;
      v8[2] = 0LL;
      *((_QWORD *)v8 + 4) = 0LL;
      *((_QWORD *)v8 + 5) = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    CTSmartObj<PrintFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a2);
    *(_QWORD *)a2 = v9;
    if ( v9 )
    {
      v7 = 0;
      if ( !SHCreateThreadWithHandle(CDevicesFlow::_InitPrintingThreadProc, pData, 0x1000u, 0LL, pHandle) )
        *(_BYTE *)(*(_QWORD *)a2 + 12LL) = 1;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v7;
}
