/*
 * XREFs of ??1CD2DContext@@UEAA@XZ
 * Callers:
 *     ??1CD3DDevice@@MEAA@XZ
 *     ??_GCD2DContext@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1CDrawListBatchManager@@IEAA@XZ
 *     ?DestroyDeviceResources@CD2DContext@@IEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CD2DContext::~CD2DContext(CD2DContext *this)
{
  *(_QWORD *)this = &CD2DContext::`vftable';
  CD2DContext::DestroyDeviceResources(this);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 320);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 39);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 272);
  CDrawListBatchManager::~CDrawListBatchManager((volatile signed __int32 **)this + 1);
}
