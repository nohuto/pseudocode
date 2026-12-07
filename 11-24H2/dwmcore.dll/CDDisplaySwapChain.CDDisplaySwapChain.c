/*
 * XREFs of ??0CDDisplaySwapChain@@IEAA@AEAV?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@AEAUDDisplayTaskPoolResources@@AEAUDDisplayTargetResources@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@AEBVRefreshRateInfo@@IUD2D_SIZE_U@@@Z
 * Callers:
 *     ?CreateDDisplaySwapchainForSource@CDDisplayManager@@QEAAJPEAVCD3DDevice@@AEBVRenderTargetInfo@@IAEBUPixelFormatInfo@@AEBUD2D_SIZE_U@@IPEAXPEAPEAVCDDisplaySwapChain@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??0CScribbleSwapChain@@IEAA@PEAVCD3DDevice@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@AEBVRefreshRateInfo@@IIU_LUID@@W4Enum@FrontBufferRender@@@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIVCDDisplayFlipAwayFence@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIVCDDisplayFlipAwayFence@@@std@@@std@@@std@@@2@@Z
 */

__int64 __fastcall CDDisplaySwapChain::CDDisplaySwapChain(
        __int64 a1,
        struct CD3DDevice **a2,
        __int64 *a3,
        __int64 *a4,
        const struct PixelFormatInfo *a5,
        const struct RenderTargetInfo *a6,
        struct RefreshRateInfo *a7,
        int a8,
        __int64 a9)
{
  SIZE_T size_of; // rax
  _QWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  _QWORD *v28; // rax
  __int64 result; // rax

  CScribbleSwapChain::CScribbleSwapChain(
    a1,
    *a2,
    a5,
    a6,
    a7,
    *((_DWORD *)a4 + 22),
    *((_DWORD *)a4 + 23),
    *(struct _LUID *)a6,
    -1);
  *(_QWORD *)a1 = &CDDisplaySwapChain::`vftable'{for `COverlaySwapChain'};
  *(_QWORD *)(a1 + 24) = &CDDisplaySwapChain::`vftable'{for `IDeviceResource'};
  *(_QWORD *)(a1 + 32) = &CDDisplaySwapChain::`vftable'{for `IPixelFormat'};
  *(_QWORD *)(a1 + 256) = &CDDisplaySwapChain::`vftable'{for `IScribbleSwapChain'};
  *(_QWORD *)(a1 + 280) = &CDDisplaySwapChain::`vftable'{for `IDeviceResourceNotify'};
  *(_QWORD *)(a1 + 288) = &CDDisplaySwapChain::`vftable'{for `IDDisplayEventListener'};
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  size_of = std::_Get_size_of_n<24>(1uLL);
  v13 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v13 = v13;
  v13[1] = v13;
  *(_QWORD *)(a1 + 320) = v13;
  v14 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 336) = v14;
  v15 = a3[1];
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 344) = v15;
  *(_QWORD *)(a1 + 352) = a3[2];
  a3[2] = 0LL;
  v16 = a3[3];
  a3[3] = 0LL;
  *(_QWORD *)(a1 + 360) = v16;
  v17 = *a4;
  *a4 = 0LL;
  *(_QWORD *)(a1 + 368) = v17;
  v18 = a4[1];
  a4[1] = 0LL;
  *(_QWORD *)(a1 + 376) = v18;
  v19 = a4[2];
  a4[2] = 0LL;
  *(_QWORD *)(a1 + 384) = v19;
  v20 = a4[3];
  a4[3] = 0LL;
  *(_QWORD *)(a1 + 392) = v20;
  v21 = a4[4];
  a4[4] = 0LL;
  *(_QWORD *)(a1 + 400) = v21;
  v22 = a4[5];
  a4[5] = 0LL;
  *(_QWORD *)(a1 + 408) = v22;
  v23 = a4[6];
  a4[6] = 0LL;
  *(_QWORD *)(a1 + 416) = v23;
  v24 = a4[7];
  a4[7] = 0LL;
  *(_QWORD *)(a1 + 424) = v24;
  v25 = a4[8];
  a4[8] = 0LL;
  *(_QWORD *)(a1 + 432) = v25;
  v26 = a4[9];
  a4[9] = 0LL;
  *(_QWORD *)(a1 + 440) = v26;
  v27 = a4[10];
  a4[10] = 0LL;
  *(_QWORD *)(a1 + 448) = v27;
  *(_DWORD *)(a1 + 456) = *((_DWORD *)a4 + 22);
  *(_DWORD *)(a1 + 460) = *((_DWORD *)a4 + 23);
  LODWORD(v27) = a8;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_QWORD *)(a1 + 480) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 496) = 0LL;
  *(_QWORD *)(a1 + 504) = 0LL;
  *(_DWORD *)(a1 + 512) = v27;
  *(_QWORD *)(a1 + 516) = a9;
  *(_DWORD *)(a1 + 524) = 0;
  *(_QWORD *)(a1 + 528) = 0LL;
  *(_QWORD *)(a1 + 536) = 0LL;
  *(_QWORD *)(a1 + 544) = 0LL;
  *(_QWORD *)(a1 + 552) = 0LL;
  *(_DWORD *)(a1 + 560) = 0;
  *(_QWORD *)(a1 + 568) = 0LL;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_DWORD *)(a1 + 600) = 0;
  *(_QWORD *)(a1 + 608) = 0LL;
  *(_QWORD *)(a1 + 616) = 0LL;
  v28 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v28 = v28;
  v28[1] = v28;
  *(_QWORD *)(a1 + 608) = v28;
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_QWORD *)(a1 + 632) = 0LL;
  *(_QWORD *)(a1 + 640) = 0LL;
  *(_QWORD *)(a1 + 648) = 7LL;
  *(_QWORD *)(a1 + 656) = 8LL;
  *(_DWORD *)(a1 + 600) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,CDDisplayFlipAwayFence>>>>>>::_Assign_grow(
    (unsigned __int64 **)(a1 + 624),
    0x10uLL,
    *(_QWORD *)(a1 + 608));
  *(_WORD *)(a1 + 664) = 1;
  *(_BYTE *)(a1 + 666) = 0;
  a6 = (const struct RenderTargetInfo *)(a1 + 288);
  if ( qword_18044E080 == qword_18044E088 )
  {
    std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
      (const void **)&qword_18044E078,
      (_BYTE *)qword_18044E080,
      &a6);
  }
  else
  {
    *(_QWORD *)qword_18044E080 = a1 + 288;
    qword_18044E080 += 8LL;
  }
  result = a1;
  *(_DWORD *)(a1 + 88) = 2;
  return result;
}
