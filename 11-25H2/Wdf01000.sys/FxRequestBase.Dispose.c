/*
 * XREFs of ?Dispose@FxRequestBase@@MEAAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCleanupCallbacks@FxObject@@AEAAXXZ
 *     ?Vf_VerifyDispose@FxRequestBase@@IEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     _guard_dispatch_icall
 */

unsigned __int8 __fastcall FxRequestBase::Dispose(FxRequestBase *this, __int64 a2, unsigned __int8 a3)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rdx
  FxRequestContext *m_RequestContext; // rcx
  FxRequestContext *v7; // rcx

  m_Globals = this->m_Globals;
  if ( m_Globals->FxVerifierOn )
  {
    FxRequestBase::Vf_VerifyDispose(this, m_Globals, a3);
  }
  if ( _bittest16((const signed __int16 *)&this->24, 0xAu) )
  {
    FxObject::CallCleanupCallbacks(this);
  }
  m_RequestContext = this->m_RequestContext;
  if ( m_RequestContext )
  {
    if ( this->m_IrpAllocation && this->m_Irp.m_Irp )
    {
      m_RequestContext->ReleaseAndRestore(m_RequestContext, this);
      v7 = this->m_RequestContext;
      if ( v7 )
      {
        ((void (__fastcall *)(FxRequestContext *, __int64))v7->~FxRequestContext)(v7, 1LL);
      }
      this->m_RequestContext = 0LL;
    }
    else
    {
      m_RequestContext->Dispose(m_RequestContext);
    }
  }
  return 0;
}
