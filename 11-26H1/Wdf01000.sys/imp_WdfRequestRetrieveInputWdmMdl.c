/*
 * XREFs of imp_WdfRequestRetrieveInputWdmMdl
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?GetMdl@FxRequest@@QEAAJPEAPEAU_MDL@@@Z
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall imp_WdfRequestRetrieveInputWdmMdl(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFREQUEST__ *Request,
        _MDL **Mdl)
{
  FxRequest *v5; // r8
  ULONG_PTR retaddr; // [rsp+48h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+50h] [rbp+8h] BYREF
  FxRequest *pRequest; // [rsp+60h] [rbp+18h] BYREF

  pFxDriverGlobals = 0LL;
  pRequest = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Request,
    0x1008u,
    (void **)&pRequest,
    &pFxDriverGlobals);
  if ( !Mdl )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  v5 = pRequest;
  *Mdl = 0LL;
  if ( v5->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->MajorFunction != 3 )
  {
    return FxRequest::GetMdl(v5, Mdl, (unsigned __int8)v5);
  }
  if ( pFxDriverGlobals->FxVerboseOn )
  {
    WPP_IFR_SF_qd(pFxDriverGlobals, 5u, 0x10u, 0x29u, WPP_FxRequestApi_cpp_Traceguids, Request, -1073741808);
  }
  return 3221225488LL;
}
