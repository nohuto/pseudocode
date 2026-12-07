/*
 * XREFs of ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 * Callers:
 *     ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?PopCpuClip@CDrawingContext@@AEAAXXZ
 *     ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCHwLightCollectionBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCHwLightCollectionBuffer@@@Z
 *     ??1?$com_ptr_t@VCDrawListEntryBatch@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@QEAA@XZ
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ??R?$default_delete@VCBatchCommand@@@std@@QEBAXPEAVCBatchCommand@@@Z
 *     ?AddBatchCommand@CDrawListBatchManager@@QEAAJ$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCDrawListEntryBatch@@$0A@@@QEAAJPEFBQEAVCDrawListEntryBatch@@I@Z
 *     ?AddStateSettingCommand@CBatchOptimizer@@QEAAX$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?Create@CDrawListEntryBatch@@SAJPEAVCD3DDevice@@PEAVCSharedDirect3DResources@1@PEAPEAV1@@Z
 *     ?CreateBatchCommand@CDrawListBatchManager@@QEAAJPEAPEAVCBatchCommand@@@Z
 *     ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?GetAdapterLuid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@UEBA?AU_LUID@@XZ
 *     ?GetCurrentTargetNoRef@CD2DContext@@IEBAPEAVCD2DTarget@@XZ
 *     ?GetPixelFormatInfo@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUPixelFormatInfo@@XZ
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUD2D_SIZE_U@@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1PrivateCompositorRenderer@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VClipPlaneInfoRef@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHardwareProtected@CDeviceTextureTarget@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CD2DContext::EnsureDrawListBatch(
        CD2DContext *this,
        struct CHwLightCollectionBuffer *a2,
        struct ClipPlaneInfoRef *a3)
{
  __int64 v3; // rbx
  signed __int32 v7; // edi
  unsigned int v8; // r15d
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r14
  CDrawListBatchManager *v13; // rcx
  CBatchCommand *v14; // rcx
  __int64 v15; // rax
  CBatchOptimizer *v16; // rcx
  CBatchCommand *v17; // rcx
  __int64 v18; // rcx
  DWORD v19; // ebx
  __int64 v20; // rax
  volatile signed __int32 *v21; // rcx
  __int64 v22; // rdx
  unsigned int v23; // eax
  int v24; // eax
  __int64 v25; // r15
  struct D2D_SIZE_U (__fastcall *v26)(__int64, CBatchCommand **); // rax
  float v27; // xmm1_4
  int v28; // eax
  __int64 (__fastcall *v29)(__int64, __int64); // rax
  int v30; // xmm0_4
  void **v31; // rax
  __int64 v32; // rcx
  _DWORD *(__fastcall *v33)(__int64, void **); // rax
  _DWORD *PixelFormatInfo; // rax
  signed __int32 v35; // ebx
  int v36; // eax
  float v37; // xmm0_4
  int v38; // eax
  _QWORD *v39; // rdi
  struct CD3DDevice *v40; // rcx
  signed __int32 v41; // eax
  signed __int32 v42; // eax
  CDrawListBatchManager *v43; // rcx
  CBatchCommand *v44; // rcx
  __int64 v45; // rax
  CBatchOptimizer *v46; // rcx
  __int64 v47; // rcx
  CBatchCommand *v48; // rdx
  __int64 v49; // rcx
  signed __int32 v50; // eax
  signed __int32 v51; // eax
  signed __int32 v52; // eax
  CBatchCommand *v53; // [rsp+30h] [rbp-30h] BYREF
  void *v54; // [rsp+38h] [rbp-28h] BYREF
  struct CBatchCommand *v55; // [rsp+40h] [rbp-20h] BYREF
  int v56; // [rsp+48h] [rbp-18h]
  bool IsHardwareProtected; // [rsp+4Ch] [rbp-14h]
  __int16 v58; // [rsp+4Dh] [rbp-13h]
  char v59; // [rsp+4Fh] [rbp-11h]
  void *retaddr; // [rsp+98h] [rbp+38h]

  v3 = *((_QWORD *)this + 17);
  if ( !v3 )
  {
    v12 = *((_QWORD *)CD2DContext::GetCurrentTargetNoRef(this) + 3);
    if ( *(_QWORD *)(v10 + 152) )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
    v20 = v10 + 1096;
    if ( !v11 )
    {
      v20 = 1112LL;
    }
    if ( *(_DWORD *)v20 )
    {
      v19 = -2003304307;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x10Cu, 0LL);
      v8 = -2003304307;
    }
    else
    {
      if ( *(_DWORD *)(v10 + 112) )
      {
        goto LABEL_22;
      }
      v53 = 0LL;
      if ( v11 )
      {
        v40 = (struct CD3DDevice *)(v10 - 16);
      }
      else
      {
        v40 = 0LL;
      }
      v41 = CDrawListEntryBatch::Create(
              v40,
              *((struct CDrawListEntryBatch::CSharedDirect3DResources **)this + 16),
              &v53);
      v19 = v41;
      v8 = v41;
      if ( v41 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0x113u, 0LL);
      }
      else
      {
        v54 = v53;
        v42 = DynArray<CDrawListEntryBatch *,0>::AddMultipleAndSet((__int64)this + 88, &v54);
        v19 = v42;
        v8 = v42;
        if ( v42 >= 0 )
        {
          v53 = 0LL;
          wil::com_ptr_t<CDrawListEntryBatch,wil::err_returncode_policy>::~com_ptr_t<CDrawListEntryBatch,wil::err_returncode_policy>((volatile signed __int32 **)&v53);
LABEL_22:
          v21 = (volatile signed __int32 *)*((_QWORD *)this + 17);
          *((_QWORD *)this + 17) = 0LL;
          if ( v21 )
          {
            CMILRefCountBaseT<ID2D1PrivateCompositorRenderer,CMilObjectDeleter>::InternalRelease(v21);
          }
          v22 = (unsigned int)(*((_DWORD *)this + 28) - 1);
          *((_QWORD *)this + 17) = *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v22);
          v23 = *((_DWORD *)this + 30);
          *((_DWORD *)this + 28) = v22;
          if ( v23 >= (unsigned int)v22 )
          {
            v23 = v22;
          }
          *((_DWORD *)this + 30) = v23;
          ++*((_DWORD *)this + 40);
          v24 = *((_DWORD *)this + 8);
          v25 = *((_QWORD *)this + 17);
          *(_DWORD *)(v25 + 40) = v24;
          *(_DWORD *)(v25 + 44) = v24;
          v26 = *(struct D2D_SIZE_U (__fastcall **)(__int64, CBatchCommand **))(*(_QWORD *)v12 + 88LL);
          if ( (char *)v26 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
          {
            IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v12, &v53);
          }
          else
          {
            v26(v12, &v53);
          }
          v27 = (float)(int)v53;
          v28 = HIDWORD(v53);
          *(_QWORD *)(v25 + 48) = 0LL;
          *(float *)(v25 + 56) = v27;
          *(float *)(v25 + 60) = (float)v28;
          v29 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 120LL);
          if ( v29 == CDeviceTextureTarget::GetRenderTargetInfo )
          {
            IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetAdapterLuid((_QWORD *)(v12 - 256), &v54);
            v30 = *(_DWORD *)(v12 + 28);
            LODWORD(v55) = *(_DWORD *)(v12 - 28);
            HIDWORD(v55) = *(_DWORD *)(v12 + 24);
            v56 = v30;
            IsHardwareProtected = CDeviceTextureTarget::IsHardwareProtected((CDeviceTextureTarget *)(v12 - 256));
            v58 = 0;
            v59 = 0;
            v31 = &v54;
          }
          else
          {
            v31 = (void **)v29(v12, (__int64)&v54);
          }
          v32 = v12 + 8;
          *(_OWORD *)(v25 + 80) = *(_OWORD *)v31;
          *(_QWORD *)(v25 + 96) = v31[2];
          v33 = *(_DWORD *(__fastcall **)(__int64, void **))(*(_QWORD *)(v12 + 8) + 24LL);
          if ( (char *)v33 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo )
          {
            PixelFormatInfo = IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo(v32, &v54);
          }
          else
          {
            PixelFormatInfo = v33(v32, &v54);
          }
          v35 = 0;
          *(_QWORD *)(v25 + 104) = *(_QWORD *)PixelFormatInfo;
          *(_DWORD *)(v25 + 112) = PixelFormatInfo[2];
          v36 = (int)v53;
          *(_DWORD *)(v25 + 72) = -1082130432;
          *(_DWORD *)(v25 + 76) = 1065353216;
          v37 = (float)v36;
          v38 = HIDWORD(v53);
          *(float *)(v25 + 64) = 2.0 / v37;
          *(float *)(v25 + 68) = -2.0 / (float)v38;
          v39 = (_QWORD *)*((_QWORD *)this + 17);
          if ( a2 != (struct CHwLightCollectionBuffer *)v39[4] )
          {
            ++dword_18044DC1C;
            v43 = (CDrawListBatchManager *)(v39[2] + 24LL);
            v53 = 0LL;
            v54 = &v53;
            v55 = 0LL;
            LOBYTE(v56) = 1;
            v35 = CDrawListBatchManager::CreateBatchCommand(v43, &v55);
            v8 = v35;
            wil::details::out_param_t<std::unique_ptr<CBatchCommand>>::~out_param_t<std::unique_ptr<CBatchCommand>>((__int64)&v54);
            if ( v35 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0xC0u, 0LL);
              if ( v53 )
              {
                std::default_delete<CBatchCommand>::operator()(v49, v53);
                goto LABEL_50;
              }
            }
            else
            {
              v44 = v53;
              *(_DWORD *)v53 = 2;
              wil::com_ptr_t<CHwLightCollectionBuffer,wil::err_returncode_policy>::com_ptr_t<CHwLightCollectionBuffer,wil::err_returncode_policy>(
                (_QWORD *)v44 + 1,
                (void (__fastcall ***)(_QWORD))a2);
              v45 = v39[2];
              v46 = *(CBatchOptimizer **)(v45 + 160);
              if ( v46 )
              {
                CBatchOptimizer::AddStateSettingCommand(v46, &v53);
              }
              else
              {
                v50 = CDrawListBatchManager::AddBatchCommand(v45 + 24, (__int64 *)&v53);
                v35 = v50;
                v8 = v50;
                if ( v50 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, 0xCAu, 0LL);
                  std::unique_ptr<CBatchCommand>::~unique_ptr<CBatchCommand>(&v53);
                  goto LABEL_50;
                }
              }
              v48 = v53;
              v39[4] = a2;
              if ( v48 )
              {
                std::default_delete<CBatchCommand>::operator()(v47, v48);
              }
            }
          }
          v8 = v35;
          if ( v35 >= 0 )
          {
            if ( (struct ClipPlaneInfoRef *)v39[3] != a3 )
            {
              if ( a3 )
              {
                (**(void (__fastcall ***)(struct ClipPlaneInfoRef *))a3)(a3);
              }
              v54 = (void *)v39[3];
              v39[3] = a3;
              Microsoft::WRL::ComPtr<ClipPlaneInfoRef>::InternalRelease((__int64 *)&v54);
            }
            return v8;
          }
LABEL_50:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x1E1u, 0LL);
          return v8;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v42, 0x115u, 0LL);
      }
      wil::com_ptr_t<CDrawListEntryBatch,wil::err_returncode_policy>::~com_ptr_t<CDrawListEntryBatch,wil::err_returncode_policy>((volatile signed __int32 **)&v53);
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x1DFu, 0LL);
    return v8;
  }
  if ( *(struct ClipPlaneInfoRef **)(v3 + 24) == a3 )
  {
    v7 = 0;
    if ( a2 != *(struct CHwLightCollectionBuffer **)(v3 + 32) )
    {
      ++dword_18044DC1C;
      v13 = (CDrawListBatchManager *)(*(_QWORD *)(v3 + 16) + 24LL);
      v53 = 0LL;
      v54 = &v53;
      v55 = 0LL;
      LOBYTE(v56) = 1;
      v7 = CDrawListBatchManager::CreateBatchCommand(v13, &v55);
      v8 = v7;
      wil::details::out_param_t<std::unique_ptr<CBatchCommand>>::~out_param_t<std::unique_ptr<CBatchCommand>>((__int64)&v54);
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xC0u, 0LL);
        if ( v53 )
        {
          std::default_delete<CBatchCommand>::operator()(v18, v53);
          goto LABEL_15;
        }
      }
      else
      {
        v14 = v53;
        *(_DWORD *)v53 = 2;
        wil::com_ptr_t<CHwLightCollectionBuffer,wil::err_returncode_policy>::com_ptr_t<CHwLightCollectionBuffer,wil::err_returncode_policy>(
          (_QWORD *)v14 + 1,
          (void (__fastcall ***)(_QWORD))a2);
        v15 = *(_QWORD *)(v3 + 16);
        v16 = *(CBatchOptimizer **)(v15 + 160);
        if ( v16 )
        {
          CBatchOptimizer::AddStateSettingCommand(v16, &v53);
        }
        else
        {
          v52 = CDrawListBatchManager::AddBatchCommand(v15 + 24, (__int64 *)&v53);
          v7 = v52;
          v8 = v52;
          if ( v52 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v52, 0xCAu, 0LL);
            std::unique_ptr<CBatchCommand>::~unique_ptr<CBatchCommand>(&v53);
            goto LABEL_15;
          }
        }
        v17 = v53;
        *(_QWORD *)(v3 + 32) = a2;
        if ( v17 )
        {
          CBatchCommand::`scalar deleting destructor'(v17);
        }
      }
    }
    v8 = v7;
    if ( v7 >= 0 )
    {
      return v8;
    }
LABEL_15:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x1F2u, 0LL);
    return v8;
  }
  CD2DContext::FlushDrawList(this, (__int64)a2, (__int64)a3);
  v51 = CD2DContext::EnsureDrawListBatch(this, a2, a3);
  v8 = v51;
  if ( v51 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v51, 0x1EEu, 0LL);
  }
  return v8;
}
