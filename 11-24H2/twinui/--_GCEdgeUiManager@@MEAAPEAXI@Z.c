/*
 * XREFs of ??_GCEdgeUiManager@@MEAAPEAXI@Z @ 0x1800C60F0
 * Callers:
 *     ??_ECEdgeUiManager@@OBI@EAAPEAXI@Z @ 0x1801D4750 (--_ECEdgeUiManager@@OBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x18004CA3C (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CEdgeUiManager *__fastcall CEdgeUiManager::`scalar deleting destructor'(CEdgeUiManager *this, char a2)
{
  CEdgeUiManager::~CEdgeUiManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2A8);
  return this;
}
