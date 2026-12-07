/*
 * XREFs of ?AddChildList@FxDevice@@UEAAXPEAVFxChildList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddChildList@FxPkgPnp@@QEAAXPEAVFxChildList@@@Z
 */

void __fastcall FxDevice::AddChildList(FxDevice *this, FxChildList *List)
{
  FxPkgPnp *m_PkgPnp; // rcx

  m_PkgPnp = this->m_PkgPnp;
  if ( m_PkgPnp )
  {
    FxPkgPnp::AddChildList(m_PkgPnp, (unsigned __int64)List);
  }
}
