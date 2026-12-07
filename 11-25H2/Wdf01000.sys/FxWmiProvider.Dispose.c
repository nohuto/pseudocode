/*
 * XREFs of ?Dispose@FxWmiProvider@@UEAAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveProvider@FxWmiIrpHandler@@IEAAXPEAVFxWmiProvider@@@Z
 */

unsigned __int8 __fastcall FxWmiProvider::Dispose(FxWmiProvider *this, __int64 a2, unsigned __int8 a3)
{
  FxWmiIrpHandler::RemoveProvider(this->m_Parent, this, a3);
  return 1;
}
