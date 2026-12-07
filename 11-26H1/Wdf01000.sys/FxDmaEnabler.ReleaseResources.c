/*
 * XREFs of ?ReleaseResources@FxDmaEnabler@@AEAAXXZ
 * Callers:
 *     ?Dispose@FxDmaEnabler@@UEAAEXZ
 *     ?Initialize@FxDmaEnabler@@QEAAJPEAU_WDF_DMA_ENABLER_CONFIG@@PEAVFxDeviceBase@@@Z
 * Callees:
 *     ?FreeResources@FxDmaEnabler@@AEAAXPEAU_FxDmaDescription@@@Z
 */

void __fastcall FxDmaEnabler::ReleaseResources(FxDmaEnabler *this)
{
  $72AA85A8E8AAF1CC4E11C3924D0875D6 *v1; // rbx
  FxDmaEnabler *v3; // rcx
  _FxDmaDescription *p_m_SimplexAdapterInfo; // rdx

  v1 = &this->184;
  FxDmaEnabler::FreeResources(this, &this->m_SimplexAdapterInfo);
  p_m_SimplexAdapterInfo = &v1->m_DuplexAdapterInfo[1];
  if ( (*((_BYTE *)this + 380) & 0x10) == 0 )
  {
    p_m_SimplexAdapterInfo = &v1->m_SimplexAdapterInfo;
  }
  FxDmaEnabler::FreeResources(v3, p_m_SimplexAdapterInfo);
  *((_BYTE *)this + 380) &= ~2u;
}
