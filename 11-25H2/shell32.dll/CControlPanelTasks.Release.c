/*
 * XREFs of ?Release@CControlPanelTasks@@QEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ
 * Callees:
 *     ??1CControlPanelTasks@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CControlPanelTasks::Release(CControlPanelTasks *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 31);
  if ( !v2 && this )
  {
    CControlPanelTasks::~CControlPanelTasks(this);
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  }
  return v2;
}
