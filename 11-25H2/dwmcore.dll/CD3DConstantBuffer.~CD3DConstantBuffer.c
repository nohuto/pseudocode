/*
 * XREFs of ??1CD3DConstantBuffer@@MEAA@XZ
 * Callers:
 *     ??_ECD3DConstantBuffer@@MEAAPEAXI@Z
 * Callees:
 *     ??1CD3DResource@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CD3DConstantBuffer::~CD3DConstantBuffer(CD3DConstantBuffer *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 15);
  CD3DResource::~CD3DResource(this);
}
