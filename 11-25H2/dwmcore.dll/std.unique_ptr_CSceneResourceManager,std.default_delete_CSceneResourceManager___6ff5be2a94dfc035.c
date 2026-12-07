/*
 * XREFs of ??1?$unique_ptr@VCSceneResourceManager@@U?$default_delete@VCSceneResourceManager@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 * Callees:
 *     ??R?$default_delete@VCSceneResourceManager@@@std@@QEBAXPEAVCSceneResourceManager@@@Z
 */

void __fastcall std::unique_ptr<CSceneResourceManager>::~unique_ptr<CSceneResourceManager>(CSceneResourceManager **a1)
{
  if ( *a1 )
  {
    std::default_delete<CSceneResourceManager>::operator()((__int64)a1, *a1);
  }
}
