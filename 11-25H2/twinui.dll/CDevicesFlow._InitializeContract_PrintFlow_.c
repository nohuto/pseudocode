/*
 * XREFs of ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z
 * Callers:
 *     ?_InitializePrintContract@CDevicesFlow@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$CTSmartObj@PEAUPrintFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDevicesFlow::_InitializeContract<PrintFlow>(
        void *pData,
        PrintFlow **a2,
        __int64 a3,
        __int64 a4,
        HANDLE *pHandle)
{
  unsigned int v7; // ebx
  PrintFlow *v8; // rax
  PrintFlow *v9; // rbx

  v7 = 0;
  if ( pHandle )
  {
    *pHandle = 0LL;
  }
  if ( *a2 )
  {
    *((_BYTE *)*a2 + 12) = 0;
  }
  else
  {
    v8 = (PrintFlow *)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      *(_OWORD *)v8 = 0LL;
      *((_OWORD *)v8 + 1) = 0LL;
      *((_OWORD *)v8 + 2) = 0LL;
      *((_QWORD *)v8 + 4) = 0LL;
      *((_QWORD *)v8 + 5) = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    CTSmartObj<PrintFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a2);
    *a2 = v9;
    if ( v9 )
    {
      v7 = 0;
      if ( !SHCreateThreadWithHandle(CDevicesFlow::_InitPrintingThreadProc, pData, 0x1000u, 0LL, pHandle) )
      {
        *((_BYTE *)*a2 + 12) = 1;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v7;
}
