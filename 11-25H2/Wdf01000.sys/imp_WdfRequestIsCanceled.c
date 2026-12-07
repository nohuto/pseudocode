/*
 * XREFs of imp_WdfRequestIsCanceled
 * Callers:
 *     <none>
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     _guard_dispatch_icall
 *     Vf_VerifyWdfRequestIsCanceled
 *     WPP_IFR_SF_qDqD
 */

bool __fastcall imp_WdfRequestIsCanceled(_WDF_DRIVER_GLOBALS *DriverGlobals, unsigned __int64 Request, unsigned int a3)
{
  __int64 v4; // rcx
  FxRequest *flags; // rdi
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  FxRequest_vtbl *v8; // rax
  unsigned __int8 v9; // dl
  unsigned __int16 v10; // r9
  const _GUID *v11; // [rsp+20h] [rbp-48h]
  FxRequest **p_pRequest; // [rsp+50h] [rbp-18h] BYREF
  __int16 v13; // [rsp+58h] [rbp-10h]
  __int16 v14; // [rsp+5Ah] [rbp-Eh]
  int v15; // [rsp+5Ch] [rbp-Ch]
  FxRequest *pRequest; // [rsp+78h] [rbp+10h] BYREF

  if ( !Request )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1008uLL);
  }
  LOWORD(v4) = 0;
  flags = (FxRequest *)(~Request & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Request & 1) != 0 )
  {
    v4 = LOWORD(flags->__vftable);
    flags = (FxRequest *)((char *)flags - v4);
  }
  if ( flags->m_Type == 4104 )
  {
    pRequest = flags;
  }
  else
  {
    pRequest = 0LL;
    p_pRequest = &pRequest;
    v14 = v4;
    v15 = 0;
    v8 = flags->__vftable;
    v13 = 4104;
    if ( v8->QueryInterface(flags, (FxQueryInterfaceParams *)&p_pRequest) < 0 )
    {
      WPP_IFR_SF_qDqD(flags->m_Globals, v9, a3, v10, v11, (const void *)Request, 0x1008u, flags, flags->m_Type);
      FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, Request, 0x1008uLL);
    }
    flags = pRequest;
  }
  m_Globals = flags->m_Globals;
  if ( m_Globals->FxVerifierOn )
  {
    if ( (int)Vf_VerifyWdfRequestIsCanceled(m_Globals, flags, a3) < 0 )
    {
      return 0;
    }
    flags = pRequest;
  }
  return flags->m_Irp.m_Irp->Cancel || flags->m_Canceled;
}
