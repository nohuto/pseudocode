/*
 * XREFs of ?CopyFrontToBackBuffer@CLegacyStereoSwapChain@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?BeginIterator@CRegion@FastRegion@@QEBA?AVIterator@12@XZ
 *     ?CopyFrontToBackBuffer@COverlaySwapChain@@UEAAJXZ
 *     ?CopySubresourceRegion@CD3DDevice@@QEAAXPEAUID3D11Resource@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@0IIII@Z
 *     ?GetPhysicalBuffer@CLegacySwapChain@@UEBAPEAVISwapChainBuffer@@I@Z
 *     ?GetPhysicalFrontBuffer@CLegacySwapChain@@UEBAPEAVISwapChainBuffer@@XZ
 *     ?StepIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyStereoSwapChain::CopyFrontToBackBuffer(CLegacyStereoSwapChain *this)
{
  struct ISwapChainBuffer *PhysicalBuffer; // rax
  int **v3; // rdi
  struct ISwapChainBuffer *v4; // rax
  __int64 v5; // rsi
  struct ISwapChainBuffer *PhysicalFrontBuffer; // rax
  __int64 v7; // rbp
  int v8; // r8d
  __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rcx
  FastRegion::Internal::CRgnData *v12; // rcx
  unsigned int v14; // [rsp+50h] [rbp-48h] BYREF
  int v15; // [rsp+54h] [rbp-44h]
  int v16; // [rsp+58h] [rbp-40h]
  int v17; // [rsp+5Ch] [rbp-3Ch]
  char v18[8]; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int64 v19; // [rsp+68h] [rbp-30h]
  int *v20; // [rsp+70h] [rbp-28h]
  __int64 v21; // [rsp+78h] [rbp-20h]
  int v22; // [rsp+80h] [rbp-18h]

  PhysicalBuffer = CLegacySwapChain::GetPhysicalBuffer(this, *((_DWORD *)this + 119));
  v3 = (int **)(*(__int64 (__fastcall **)(struct ISwapChainBuffer *))(*(_QWORD *)PhysicalBuffer + 96LL))(PhysicalBuffer);
  if ( **v3 )
  {
    v4 = CLegacySwapChain::GetPhysicalBuffer(this, *((_DWORD *)this + 119));
    v5 = (*(__int64 (__fastcall **)(struct ISwapChainBuffer *))(*(_QWORD *)v4 + 152LL))(v4);
    PhysicalFrontBuffer = CLegacySwapChain::GetPhysicalFrontBuffer(this);
    v7 = (*(__int64 (__fastcall **)(struct ISwapChainBuffer *))(*(_QWORD *)PhysicalFrontBuffer + 152LL))(PhysicalFrontBuffer);
    FastRegion::CRegion::BeginIterator(v3, (__int64)v18);
    while ( (unsigned __int64)v20 < v19 )
    {
      v8 = v20[2];
      v9 = 2 * v22;
      v15 = *v20;
      v17 = v8;
      v10 = *(_DWORD *)(v21 + 4 * v9);
      v16 = *(_DWORD *)(v21 + 4 * v9 + 4);
      v11 = *((_QWORD *)this + 5);
      v14 = v10;
      CD3DDevice::CopySubresourceRegion(v11, v7, 1, (int *)&v14, v5, 1u, v10, v15, 0);
      FastRegion::Internal::CRgnData::StepIterator(v12, (struct FastRegion::CRegion::Iterator *)v18);
    }
  }
  return COverlaySwapChain::CopyFrontToBackBuffer(this);
}
