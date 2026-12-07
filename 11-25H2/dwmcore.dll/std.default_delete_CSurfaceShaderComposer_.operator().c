/*
 * XREFs of ??R?$default_delete@VCSurfaceShaderComposer@@@std@@QEBAXPEAVCSurfaceShaderComposer@@@Z
 * Callers:
 *     ??1?$unique_ptr@VCSurfaceShaderComposer@@U?$default_delete@VCSurfaceShaderComposer@@@std@@@std@@QEAA@XZ
 *     ?GenerateShaders@CD3DDevice@@AEAAJXZ
 * Callees:
 *     ??1CSurfaceShaderComposer@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CSurfaceShaderComposer>::operator()(__int64 a1, CSurfaceShaderComposer *a2)
{
  if ( a2 )
  {
    CSurfaceShaderComposer::~CSurfaceShaderComposer(a2);
    operator delete(a2);
  }
}
