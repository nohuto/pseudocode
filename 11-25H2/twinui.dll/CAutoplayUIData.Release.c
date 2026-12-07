/*
 * XREFs of ?Release@CAutoplayUIData@@QEAAKXZ
 * Callers:
 *     ??$DPA_ReleaseCB@VCAutoplayUIData@@@@YAHPEAVCAutoplayUIData@@PEAX@Z
 *     ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z
 * Callees:
 *     ??_GCAutoplayUIData@@EEAAPEAXI@Z
 */

__int64 __fastcall CAutoplayUIData::Release(CAutoplayUIData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 140);
  if ( !v1 && this )
  {
    CAutoplayUIData::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
