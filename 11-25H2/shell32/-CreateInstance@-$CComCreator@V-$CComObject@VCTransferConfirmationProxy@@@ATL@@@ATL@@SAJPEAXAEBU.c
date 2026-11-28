/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180405ED0
 * Callers:
 *     SHELL32_CTransferConfirmation_CreateInstance @ 0x18030AB70 (SHELL32_CTransferConfirmation_CreateInstance.c)
 *     ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z @ 0x1804C2FA0 (-_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CTransferConfirmationProxy@@QEAA@XZ @ 0x18040567C (--0CTransferConfirmationProxy@@QEAA@XZ.c)
 *     ??_G?$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z @ 0x180405798 (--_G-$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CTransferConfirmationProxy>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v6; // esi
  CTransferConfirmationProxy *v7; // rax
  CTransferConfirmationProxy *v8; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CTransferConfirmationProxy *)operator new(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    CTransferConfirmationProxy::CTransferConfirmationProxy(v7);
    *((_QWORD *)v8 + 1) = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `IConfirmationDetails'};
    *(_QWORD *)v8 = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `ITransferConfirmation'};
    _InterlockedIncrement(&dword_18075FF48);
    v6 = (**(__int64 (__fastcall ***)(CTransferConfirmationProxy *, __int64, _QWORD *))v8)(v8, a2, a3);
    if ( v6 )
      ATL::CComObject<CTransferConfirmationProxy>::`scalar deleting destructor'(v8);
  }
  return v6;
}
