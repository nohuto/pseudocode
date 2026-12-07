/*
 * XREFs of ??1CLinkedShader@@UEAA@XZ
 * Callers:
 *     ??_GCLinkedShader@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDeviceResourceTable@VCD3DPixelShader@@VCLinkedShader@@@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CLinkedShader::~CLinkedShader(CLinkedShader *this)
{
  CDeviceResourceTable<CD3DPixelShader,CLinkedShader>::~CDeviceResourceTable<CD3DPixelShader,CLinkedShader>((__int64)this + 32);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
