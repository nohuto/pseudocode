/*
 * XREFs of ??1CSurfaceShaderComposer@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@VCSurfaceShaderComposer@@@std@@QEBAXPEAVCSurfaceShaderComposer@@@Z
 * Callees:
 *     ??1SurfaceShader@CSurfaceShaderComposer@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCD3DConstantBuffer@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CSurfaceShaderComposer::~CSurfaceShaderComposer(CSurfaceShaderComposer *this)
{
  __int64 *v2; // rbx
  __int64 v3; // rdi

  Microsoft::WRL::ComPtr<CD3DConstantBuffer>::InternalRelease((struct CMILPoolResource **)this + 11);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 8);
  v2 = (__int64 *)((char *)this + 56);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v2);
  v3 = 7LL;
  do
  {
    CSurfaceShaderComposer::SurfaceShader::~SurfaceShader(--v2);
    --v3;
  }
  while ( v3 );
}
