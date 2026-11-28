/*
 * XREFs of ?CreateInstance@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180361050
 * Callers:
 *     CCtrlMouseWheelHandler_CreateInstance @ 0x180362FF0 (CCtrlMouseWheelHandler_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x180154D10 (-Release@-$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@U.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@IEAA@XZ @ 0x1803605C4 (--0-$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@IEAA@XZ.c)
 */

__int64 __fastcall CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::CreateInstance(
        IID *riid,
        void **ppv)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  unsigned int v8; // edi

  *ppv = 0LL;
  v4 = (volatile signed __int32 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>((__int64)v4);
    CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v6 + 16));
    *v7 = &CCtrlMouseWheelHandler::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)v5 = &CCtrlMouseWheelHandler::`vftable'{for `CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>'};
    _InterlockedIncrement(v5 + 2);
    v8 = QISearch((void *)v5, &`CCtrlMouseWheelHandler::QueryInterface'::`2'::qit, riid, ppv);
    CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
