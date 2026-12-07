/*
 * XREFs of ??1SurfaceShader@CSurfaceShaderComposer@@QEAA@XZ
 * Callers:
 *     ??1CSurfaceShaderComposer@@QEAA@XZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
void __fastcall CSurfaceShaderComposer::SurfaceShader::~SurfaceShader(__int64 *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this);
}
