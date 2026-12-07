/*
 * XREFs of ??_GCEdgeUiManager@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECEdgeUiManager@@OBI@EAAPEAXI@Z
 * Callees:
 *     ??1CEdgeUiManager@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CEdgeUiManager *__fastcall CEdgeUiManager::`scalar deleting destructor'(CEdgeUiManager *this, char a2)
{
  CEdgeUiManager::~CEdgeUiManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x2A8);
  }
  return this;
}
