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
  __int64 v8; // rdx
  ULONG v9; // eax
  __int64 v10; // rcx
  FastRegion::Internal::CRgnData *v11; // rcx
  unsigned int v13; // [rsp+30h] [rbp-68h]
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+50h] [rbp-48h] BYREF
  char v15[8]; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp-30h]
  _DWORD *v17; // [rsp+70h] [rbp-28h]
  __int64 v18; // [rsp+78h] [rbp-20h]
  int v19; // [rsp+80h] [rbp-18h]

  PhysicalBuffer = CLegacySwapChain::GetPhysicalBuffer(this, *((_DWORD *)this + 119));
  v3 = (int **)(*(__int64 (__fastcall **)(struct ISwapChainBuffer *))(*(_QWORD *)PhysicalBuffer + 96LL))(PhysicalBuffer);
  if ( **v3 )
  {
    v4 = CLegacySwapChain::GetPhysicalBuffer(this, *((_DWORD *)this + 119));
    v5 = (*(__int64 (__fastcall **)(struct ISwapChainBuffer *))(*(_QWORD *)v4 + 152LL))(v4);
    PhysicalFrontBuffer = CLegacySwapChain::GetPhysicalFrontBuffer(this);
    v7 = (*(__int64 (__fastcall **)(struct ISwapChainBuffer *))(*(_QWORD *)PhysicalFrontBuffer + 152LL))(PhysicalFrontBuffer);
    FastRegion::CRegion::BeginIterator(v3, (__int64)v15);
    while ( (unsigned __int64)v17 < v16 )
    {
      v8 = 2 * v19;
      HIDWORD(v14.Ptr) = *v17;
      v13 = *(_DWORD *)(v18 + 4 * v8);
      v14.Size = *(_DWORD *)(v18 + 4 * v8 + 4);
      v9 = v17[2];
      LODWORD(v14.Ptr) = v13;
      v10 = *((_QWORD *)this + 5);
      v14.Reserved = v9;
      CD3DDevice::CopySubresourceRegion(v10, v7, 1, &v14, v5, 1u, v13, SHIDWORD(v14.Ptr), 0);
      FastRegion::Internal::CRgnData::StepIterator(v11, (struct FastRegion::CRegion::Iterator *)v15);
    }
  }
  return COverlaySwapChain::CopyFrontToBackBuffer(this);
}
