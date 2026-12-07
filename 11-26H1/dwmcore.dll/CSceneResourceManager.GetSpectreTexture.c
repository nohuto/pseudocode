/*
 * XREFs of ?GetSpectreTexture@CSceneResourceManager@@QEAAJPEAVCResource@@PEAPEAUISpectreTexture@@@Z
 * Callers:
 *     ?ApplyInputToSpectreResource@CScenePbrMaterial@@IEAAXPEAUISpectreMaterial@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAVCSceneSurfaceMaterialInput@@@Z
 * Callees:
 *     ??$?4VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@X@?$com_ptr_t@VIBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$com_ptr_t@VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@@1@@Z
 *     ??$_Try_emplace@AEBQEAVCResource@@$$V@?$map@PEAVCResource@@V?$com_ptr_t@UISpectreTexture@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAVCResource@@@std@@V?$allocator@U?$pair@QEAVCResource@@V?$com_ptr_t@UISpectreTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAVCResource@@V?$com_ptr_t@UISpectreTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@_N@1@AEBQEAVCResource@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetCVIForRealizationSize@CVisualSurface@@QEAAJIAEBUD2D_VECTOR_2F@@PEAU2@PEAPEAVCCachedVisualImage@@@Z
 *     ?GetPrimaryAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 *     ?GetSpectreRenderer@CSceneResourceManager@@QEBAPEAUISpectreRenderer@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VIDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSceneResourceManager::GetSpectreTexture(
        CSceneResourceManager *this,
        struct CResource *a2,
        struct ISpectreTexture **a3)
{
  unsigned __int32 v5; // ebx
  CVisualSurface *v6; // rdi
  int v7; // ebx
  signed __int32 CVIForRealizationSize; // eax
  CDisplayManager *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  struct D2D_VECTOR_2F v12; // rdi
  __int64 (__fastcall *v13)(__int64, _BYTE *, __int64 *); // rbx
  signed __int32 v14; // eax
  struct ISpectreRenderer *SpectreRenderer; // rsi
  __int64 v16; // rcx
  __int64 (__fastcall *v17)(struct ISpectreRenderer *, __int64, __int64, struct ISpectreTexture **); // rdi
  __int64 v18; // rbx
  __int64 v19; // rax
  signed __int32 v20; // eax
  __int64 v21; // rax
  __int64 result; // rax
  struct D2D_VECTOR_2F v23; // [rsp+30h] [rbp-40h] BYREF
  struct ISpectreTexture *v24; // [rsp+38h] [rbp-38h] BYREF
  struct D2D_VECTOR_2F v25; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v26[24]; // [rsp+58h] [rbp-18h] BYREF
  CVisualSurface *v27; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+48h] BYREF

  v27 = a2;
  v5 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 160LL) )
  {
    v6 = v27;
    v23 = 0LL;
    v7 = *(_DWORD *)(*((_QWORD *)this + 4) + 968LL);
    v25 = *(struct D2D_VECTOR_2F *)((char *)v27 + (*((_BYTE *)v27 + 204) != 0 ? 8 : 0) + 184);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v23);
    CVIForRealizationSize = CVisualSurface::GetCVIForRealizationSize(
                              v6,
                              v7,
                              &v25,
                              &v25,
                              (struct CCachedVisualImage **)&v23);
    v5 = CVIForRealizationSize;
    if ( CVIForRealizationSize < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CVIForRealizationSize, 0xFAu, 0LL);
    }
    else
    {
      CDisplayManager::GetPrimaryAdapterLuid(v9, v26);
      *(_DWORD *)&v26[8] = -1;
      *(_WORD *)&v26[21] = 0;
      v26[23] = 0;
      *(_QWORD *)&v26[12] = 0LL;
      v26[20] = 0;
      v10 = **((_QWORD **)g_pComposition + 82);
      if ( v10 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, struct D2D_VECTOR_2F *))(*(_QWORD *)(v10 + 8) + 24LL))(v10 + 8, &v25);
        *(_OWORD *)v26 = *(_OWORD *)v11;
        *(_QWORD *)&v26[16] = *(_QWORD *)(v11 + 16);
      }
      v12 = v23;
      v28 = 0LL;
      v13 = *(__int64 (__fastcall **)(__int64, _BYTE *, __int64 *))(*(_QWORD *)(*(_QWORD *)&v23 + 80LL) + 112LL);
      wil::com_ptr_t<IDeviceTexture,wil::err_returncode_policy>::reset(&v28);
      v14 = v13(*(_QWORD *)&v12 + 80LL, v26, &v28);
      v5 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x108u, 0LL);
      }
      else
      {
        SpectreRenderer = CSceneResourceManager::GetSpectreRenderer(this);
        v16 = *(_QWORD *)SpectreRenderer;
        v24 = 0LL;
        v17 = *(__int64 (__fastcall **)(struct ISpectreRenderer *, __int64, __int64, struct ISpectreTexture **))(v16 + 88);
        v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 128LL))(v28);
        v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 120LL))(v28, 0LL);
        v20 = v17(SpectreRenderer, v19, v18, &v24);
        v5 = v20;
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x10Fu, 0LL);
        }
        else
        {
          v21 = std::map<CResource *,wil::com_ptr_t<ISpectreTexture,wil::err_returncode_policy>>::_Try_emplace<CResource * const &,>(
                  (__int64 *)this + 8,
                  (__int64)&v25,
                  &v27);
          wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::operator=<CSystemMemoryBitmap,wil::err_returncode_policy,void>(
            (__int64 *)(*(_QWORD *)v21 + 40LL),
            (__int64 *)&v24);
          *a3 = v24;
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v24);
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v28);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v23);
    return v5;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(CVisualSurface *, __int64))(*(_QWORD *)v27 + 64LL))(v27, 29LL) )
  {
    return v5;
  }
  result = 0LL;
  *a3 = (struct ISpectreTexture *)*((_QWORD *)v27 + 19);
  return result;
}
