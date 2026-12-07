/*
 * XREFs of ??1CD2DContext@@UEAA@XZ
 * Callers:
 *     ??1CD3DDevice@@MEAA@XZ
 *     ??_GCD2DContext@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CDrawListBatchManager@@IEAA@XZ
 *     ?DestroyDeviceResources@CD2DContext@@IEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CD2DContext::~CD2DContext(CD2DContext *this)
{
  *(_QWORD *)this = &CD2DContext::`vftable';
  CD2DContext::DestroyDeviceResources(this);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 328);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 40);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 280);
  CDrawListBatchManager::~CDrawListBatchManager((CD2DContext *)((char *)this + 8));
}
