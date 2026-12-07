/*
 * XREFs of ?CheckAndRecordOverlayCandidate@COcclusionContext@@QEAAJPEAVCVisual@@PEAVCCompositionSurfaceInfo@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callers:
 *     ?AddOcclusionInformation@CCompositionSurfaceBitmap@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CSurfaceBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedTexture@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?HasLighting@CLightStack@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COcclusionContext::CheckAndRecordOverlayCandidate(
        __int64 a1,
        const struct CVisual *a2,
        struct CCompositionSurfaceInfo *a3,
        struct CMILMatrix *a4,
        CShape *a5)
{
  unsigned __int32 v9; // ebp
  __int64 v10; // rax
  COverlayContext **v11; // rbx
  COverlayContext **v12; // rdi
  CShape *v13; // r14
  signed __int32 v14; // eax
  __int64 v16[2]; // [rsp+40h] [rbp-38h] BYREF
  struct ISwapChainRealization *v17; // [rsp+90h] [rbp+18h] BYREF

  v9 = 0;
  v10 = (*(__int64 (__fastcall **)(struct CCompositionSurfaceInfo *))(*(_QWORD *)a3 + 48LL))(a3);
  wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
    v16,
    v10);
  if ( v16[0] )
  {
    v17 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, struct ISwapChainRealization **))v16[0])(
           v16[0],
           &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c,
           &v17) >= 0
      && (!*(_DWORD *)(a1 + 1260) && !CLightStack::HasLighting((CLightStack *)(a1 + 192))
       || (*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v17 + 152LL))(v17)) )
    {
      v11 = *(COverlayContext ***)(a1 + 1344);
      v12 = *(COverlayContext ***)(a1 + 1352);
      v13 = a5;
      while ( v11 != v12 )
      {
        v14 = COcclusionContext::CheckAndRecordOverlayCandidateForContext(a1, *v11, a2, a3, v17, a4, v13);
        v9 = v14;
        if ( v14 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x5A0u, 0LL);
          break;
        }
        ++v11;
      }
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v17);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v16);
  return v9;
}
