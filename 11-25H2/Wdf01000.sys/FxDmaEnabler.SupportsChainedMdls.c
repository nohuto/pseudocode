/*
 * XREFs of ?SupportsChainedMdls@FxDmaEnabler@@QEAAEXZ
 * Callers:
 *     imp_WdfDmaTransactionInitializeUsingRequest
 * Callees:
 *     <none>
 */

bool __fastcall FxDmaEnabler::SupportsChainedMdls(FxDmaEnabler *this)
{
  return this->m_SimplexAdapterInfo.DeviceDescription.Version == 3 || (*((_BYTE *)this + 380) & 0xC) != 4;
}
