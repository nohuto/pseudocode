/*
 * XREFs of ?Release@CAutoplayUIData@@QEAAKXZ @ 0x180173708
 * Callers:
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1800B8DB4 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18010196C (-RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ??$DPA_ReleaseCB@VCAutoplayUIData@@@@YAHPEAVCAutoplayUIData@@PEAX@Z @ 0x180173540 (--$DPA_ReleaseCB@VCAutoplayUIData@@@@YAHPEAVCAutoplayUIData@@PEAX@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18017373C (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z @ 0x180173888 (-_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z.c)
 * Callees:
 *     ??_GCAutoplayUIData@@EEAAPEAXI@Z @ 0x1801735A0 (--_GCAutoplayUIData@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoplayUIData::Release(CAutoplayUIData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 140);
  if ( !v1 && this )
    CAutoplayUIData::`scalar deleting destructor'(this, 1);
  return v1;
}
