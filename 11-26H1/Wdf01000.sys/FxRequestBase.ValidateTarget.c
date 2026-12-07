/*
 * XREFs of ?ValidateTarget@FxRequestBase@@QEAAJPEAVFxIoTarget@@@Z
 * Callers:
 *     ?Deconfig@FxUsbDevice@@QEAAJXZ
 *     ?FormatAbortRequest@FxUsbPipe@@QEAAJPEAVFxRequestBase@@@Z
 *     ?FormatResetRequest@FxUsbPipe@@QEAAJPEAVFxRequestBase@@@Z
 *     ?FormatStringRequest@FxUsbDevice@@QEAAJPEAVFxRequestBase@@PEAUFxRequestBuffer@@EG@Z
 *     ?FormatTransferRequest@FxUsbPipe@@QEAAJPEAVFxRequestBase@@PEAUFxRequestBuffer@@K@Z
 *     ?GetString@FxUsbDevice@@QEAAJPEAG0EGPEAUWDFREQUEST__@@PEAU_WDF_REQUEST_SEND_OPTIONS@@@Z
 *     ?InitDevice@FxUsbDevice@@QEAAJK@Z
 *     ?SelectConfig@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@W4_FX_URB_TYPE@@PEAE@Z
 *     ?SelectSetting@FxUsbInterface@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@@Z
 *     imp_WdfRequestChangeTarget
 * Callees:
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxRequestBase::ValidateTarget(FxRequestBase *this, unsigned __int64 Target)
{
  _IRP *m_Irp; // rdi
  unsigned __int64 v3; // rbx
  FxRequestContext *m_RequestContext; // rcx
  unsigned __int8 v6; // r8
  _FX_DRIVER_GLOBALS *v7; // rax
  unsigned __int16 v8; // ax
  const void *_a2; // rsi
  const void *_a1; // rcx
  unsigned __int64 v11; // rdx
  PIRP Irp; // rax
  _IRP *v14; // rsi
  _FX_DRIVER_GLOBALS *v15; // r10
  unsigned __int64 v16; // rdx
  unsigned __int16 v17; // cx
  const void *v18; // rsi
  __int64 v19; // rax
  const void *v20; // rsi
  const void *v21; // rcx
  unsigned __int64 v22; // rdx

  m_Irp = this->m_Irp.m_Irp;
  v3 = (unsigned __int64)this;
  m_RequestContext = this->m_RequestContext;
  if ( m_RequestContext )
  {
    if ( m_Irp )
    {
      m_RequestContext->ReleaseAndRestore(m_RequestContext, (FxRequestBase *)v3);
      v7 = *(_FX_DRIVER_GLOBALS **)(v3 + 16);
      if ( v7->FxVerifierOn )
      {
        if ( v7->FxVerifierIO )
        {
          FxRequestBase::ClearVerifierFlags((FxRequestBase *)v3, 128, v6);
        }
      }
    }
  }
  if ( *(_BYTE *)(Target + 336) )
  {
    if ( m_Irp )
    {
      if ( m_Irp->CurrentLocation - 1 >= *(char *)(Target + 336) )
      {
        return 0LL;
      }
      if ( *(_BYTE *)(v3 + 213) != 1 )
      {
        v8 = *(_WORD *)(Target + 10);
        _a2 = (const void *)(Target ^ 0xFFFFFFFFFFFFFFF8uLL);
        _a1 = (const void *)v3;
        if ( !v8 )
        {
          _a2 = 0LL;
        }
        v11 = v3 ^ 0xFFFFFFFFFFFFFFF8uLL;
        if ( !*(_WORD *)(v3 + 10) )
        {
          v11 = 0LL;
        }
        if ( v11 )
        {
          _a1 = (const void *)v11;
        }
        WPP_IFR_SF_qqd(
          *(_FX_DRIVER_GLOBALS **)(v3 + 16),
          2u,
          0xEu,
          0xDu,
          WPP_FxRequestBase_cpp_Traceguids,
          _a1,
          _a2,
          0xC00000D0);
        return 3221225680LL;
      }
    }
    Irp = IoAllocateIrp(*(_BYTE *)(Target + 336), 0);
    if ( Irp )
    {
      v14 = *(_IRP **)(v3 + 152);
      *(_QWORD *)(v3 + 152) = Irp;
      *(_BYTE *)(v3 + 214) = 0;
      if ( v14 && v14 != Irp && *(_BYTE *)(v3 + 213) == 1 )
      {
        *(_BYTE *)(v3 + 213) = 1;
        v15 = *(_FX_DRIVER_GLOBALS **)(v3 + 16);
        if ( v15->FxVerboseOn )
        {
          v16 = v3 ^ 0xFFFFFFFFFFFFFFF8uLL;
          if ( !*(_WORD *)(v3 + 10) )
          {
            v16 = 0LL;
          }
          if ( v16 )
          {
            v3 = v16;
          }
          WPP_IFR_SF_qq(v15, 5u, 0xDu, 0xEu, WPP_FxRequestBase_cpp_Traceguids, v14, (const void *)v3);
        }
        IoFreeIrp(v14);
        return 0LL;
      }
      *(_BYTE *)(v3 + 213) = 1;
      return 0LL;
    }
    v19 = *(unsigned __int16 *)(Target + 10);
    v20 = (const void *)(Target ^ 0xFFFFFFFFFFFFFFF8uLL);
    v21 = (const void *)v3;
    if ( !(_WORD)v19 )
    {
      v20 = 0LL;
    }
    v22 = v3 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !*(_WORD *)(v3 + 10) )
    {
      v22 = 0LL;
    }
    if ( v22 )
    {
      v21 = (const void *)v22;
    }
    WPP_IFR_SF_qqd(
      *(_FX_DRIVER_GLOBALS **)(v3 + 16),
      2u,
      0xEu,
      0xCu,
      WPP_FxRequestBase_cpp_Traceguids,
      v21,
      v20,
      0xC000009A);
    return 3221225626LL;
  }
  else
  {
    v17 = *(_WORD *)(Target + 10);
    v18 = (const void *)(Target ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v17 )
    {
      v18 = 0LL;
    }
    WPP_IFR_SF_qd(*(_FX_DRIVER_GLOBALS **)(v3 + 16), 2u, 0xEu, 0xBu, WPP_FxRequestBase_cpp_Traceguids, v18, -1073741436);
    return 3221225860LL;
  }
}
