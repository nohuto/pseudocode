/*
 * XREFs of ?AllocateDmaEnablerList@FxDevice@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateDmaEnablerList@FxPkgPnp@@QEAAJXZ
 */

__int64 __fastcall FxDevice::AllocateDmaEnablerList(FxDevice *this, __int64 a2, unsigned __int8 a3)
{
  FxPkgPnp *m_PkgPnp; // rcx

  m_PkgPnp = this->m_PkgPnp;
  if ( m_PkgPnp )
  {
    return FxPkgPnp::AllocateDmaEnablerList(m_PkgPnp, a2, a3);
  }
  else
  {
    return 0LL;
  }
}
