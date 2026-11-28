/*
 * XREFs of ??0CTransferConfirmationProxy@@QEAA@XZ @ 0x1803FD25C
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1803FDAB0 (-CreateInstance@-$CComCreator@V-$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU.c)
 * Callees:
 *     <none>
 */

CTransferConfirmationProxy *__fastcall CTransferConfirmationProxy::CTransferConfirmationProxy(
        CTransferConfirmationProxy *this)
{
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)this = &CTransferConfirmationProxy::`vftable'{for `ITransferConfirmation'};
  *((_QWORD *)this + 1) = &CTransferConfirmationProxy::`vftable'{for `IConfirmationDetails'};
  return this;
}
