/*
 * XREFs of ?CopySubresourceRegion@CD3DDevice@@QEAAXPEAUID3D11Resource@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@0IIII@Z
 * Callers:
 *     ?CopyFrom@CAtlasTexture@@QEAAXPEBV1@PEAI@Z
 *     ?CopyFrontToBackBuffer@CCompSwapChain@@UEAAJXZ
 *     ?CopyFrontToBackBuffer@CLegacyStereoSwapChain@@UEAAJXZ
 *     ?CopyRegion@CDecodeBitmap@@QEAAJAEBVCRegion@@PEAUID3D11Texture2D@@I@Z
 *     ?Initialize@CMappedTexture@@QEAAJPEAVIDeviceTexture@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?Update@CCachedTexture@@IEAAJXZ
 *     ?Update@CSecondaryCrossAdapterIndirectBitmap@@UEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@@Z
 *     ?UpdateMipmapSurface@CCompositionMipmapSurface@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xxdddddd_EventWriteTransfer
 */

ULONG __fastcall CD3DDevice::CopySubresourceRegion(
        __int64 a1,
        __int64 a2,
        int a3,
        _EVENT_DATA_DESCRIPTOR *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        int a8,
        int a9)
{
  __int64 v10; // rcx
  ULONG result; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-61h]
  __int64 v15; // [rsp+28h] [rbp-59h]
  __int64 v16; // [rsp+30h] [rbp-51h]
  __int64 v17; // [rsp+38h] [rbp-49h]
  __int64 v18; // [rsp+40h] [rbp-41h]
  __int64 v19; // [rsp+48h] [rbp-39h]
  int Ptr; // [rsp+60h] [rbp-21h] BYREF
  int Ptr_high; // [rsp+64h] [rbp-1Dh]
  int v22; // [rsp+68h] [rbp-19h]
  ULONG Size; // [rsp+6Ch] [rbp-15h]
  ULONG Reserved; // [rsp+70h] [rbp-11h]
  int v25; // [rsp+74h] [rbp-Dh]

  v10 = *(_QWORD *)(a1 + 552);
  Ptr = a4->Ptr;
  Ptr_high = HIDWORD(a4->Ptr);
  Size = a4->Size;
  Reserved = a4->Reserved;
  v22 = 0;
  v25 = 1;
  result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, _DWORD, __int64, int, int *, int))(*(_QWORD *)v10 + 920LL))(
             v10,
             a5,
             a6,
             a7,
             a8,
             0,
             a2,
             a3,
             &Ptr,
             a9);
  if ( (a9 & 4) != 0 && (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    LODWORD(v19) = a8;
    LODWORD(v18) = a7;
    LODWORD(v17) = Reserved;
    LODWORD(v16) = Size;
    LODWORD(v15) = Ptr_high;
    LODWORD(v14) = Ptr;
    return McTemplateU0xxdddddd_EventWriteTransfer(v13, v12, a5, a2, v14, v15, v16, v17, v18, v19);
  }
  return result;
}
