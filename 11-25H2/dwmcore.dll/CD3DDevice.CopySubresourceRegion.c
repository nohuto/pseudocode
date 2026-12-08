/*
 * XREFs of ?CopySubresourceRegion@CD3DDevice@@QEAAXPEAUID3D11Resource@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@0IIII@Z
 * Callers:
 *     ?CopyFrom@CAtlasTexture@@QEAAXPEBV1@PEAI@Z
 *     ?CopyFrontToBackBuffer@CCompSwapChain@@UEAAJXZ
 *     ?CopyFrontToBackBuffer@CLegacyStereoSwapChain@@UEAAJXZ
 *     ?CopyRegion@CDecodeBitmap@@QEAAJAEBVCRegion@@PEAUID3D11Texture2D@@I@Z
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
  int Ptr; // eax
  __int64 v11; // rcx
  ULONG result; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-61h]
  __int64 v16; // [rsp+28h] [rbp-59h]
  __int64 v17; // [rsp+30h] [rbp-51h]
  __int64 v18; // [rsp+38h] [rbp-49h]
  __int64 v19; // [rsp+40h] [rbp-41h]
  __int64 v20; // [rsp+48h] [rbp-39h]
  int v21; // [rsp+60h] [rbp-21h] BYREF
  int Ptr_high; // [rsp+64h] [rbp-1Dh]
  int v23; // [rsp+68h] [rbp-19h]
  ULONG Size; // [rsp+6Ch] [rbp-15h]
  ULONG Reserved; // [rsp+70h] [rbp-11h]
  int v26; // [rsp+74h] [rbp-Dh]

  Ptr = a4->Ptr;
  v11 = *(_QWORD *)(a1 + 560);
  v23 = 0;
  v21 = Ptr;
  Ptr_high = HIDWORD(a4->Ptr);
  Size = a4->Size;
  Reserved = a4->Reserved;
  v26 = 1;
  result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, _DWORD, __int64, int, int *, int))(*(_QWORD *)v11 + 920LL))(
             v11,
             a5,
             a6,
             a7,
             a8,
             0,
             a2,
             a3,
             &v21,
             a9);
  if ( (a9 & 4) != 0 && (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    LODWORD(v20) = a8;
    LODWORD(v19) = a7;
    LODWORD(v18) = Reserved;
    LODWORD(v17) = Size;
    LODWORD(v16) = Ptr_high;
    LODWORD(v15) = v21;
    return McTemplateU0xxdddddd_EventWriteTransfer(v14, v13, a5, a2, v15, v16, v17, v18, v19, v20);
  }
  return result;
}
