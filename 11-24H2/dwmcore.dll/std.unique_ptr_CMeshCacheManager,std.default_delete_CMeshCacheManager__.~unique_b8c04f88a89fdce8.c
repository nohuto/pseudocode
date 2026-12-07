/*
 * XREFs of ??1?$unique_ptr@VCMeshCacheManager@@U?$default_delete@VCMeshCacheManager@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 * Callees:
 *     ??R?$default_delete@VCMeshCacheManager@@@std@@QEBAXPEAVCMeshCacheManager@@@Z
 */

void __fastcall std::unique_ptr<CMeshCacheManager>::~unique_ptr<CMeshCacheManager>(_QWORD ***a1)
{
  if ( *a1 )
  {
    std::default_delete<CMeshCacheManager>::operator()((__int64)a1, *a1);
  }
}
