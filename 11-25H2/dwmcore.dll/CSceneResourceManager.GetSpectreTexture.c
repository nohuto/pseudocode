/*
 * XREFs of ?GetSpectreTexture@CSceneResourceManager@@QEAAJPEAVCResource@@PEAPEAUISpectreTexture@@@Z
 * Callers:
 *     ?ApplyInputToSpectreResource@CScenePbrMaterial@@IEAAXPEAUISpectreMaterial@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAVCSceneSurfaceMaterialInput@@@Z
 * Callees:
 *     ??$?4VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@X@?$com_ptr_t@VIBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$com_ptr_t@VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@@1@@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Find_lower_bound@_K@?$_Tree@V?$_Tmap_traits@_KPEAVCCursorState@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KPEAVCCursorState@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_KPEAVCCursorState@@@std@@PEAX@std@@@1@AEB_K@Z
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_LUID@@V?$com_ptr_t@UIDisplayDevice@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVCResource@@V?$com_ptr_t@UISpectreTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAVCResource@@V?$com_ptr_t@UISpectreTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@QEAVCResource@@V?$com_ptr_t@UISpectreTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@2@QEAU32@@Z
 *     ?_Throw_tree_length_error@std@@YAXXZ
 *     ?GetCVIForRealizationSize@CVisualSurface@@QEAAJIAEBUD2D_VECTOR_2F@@PEAU2@PEAPEAVCCachedVisualImage@@@Z
 *     ?GetPrimaryAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 *     ?GetSpectreRenderer@CSceneResourceManager@@QEBAPEAUISpectreRenderer@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSceneResourceManager::GetSpectreTexture(
        CSceneResourceManager *this,
        struct CResource *a2,
        struct ISpectreTexture **a3)
{
  unsigned __int32 v5; // esi
  CVisualSurface *v6; // rdi
  int v7; // ebx
  signed __int32 CVIForRealizationSize; // eax
  CDisplayManager *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  signed __int32 v13; // eax
  struct ISpectreRenderer *SpectreRenderer; // rsi
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(struct ISpectreRenderer *, __int64, __int64, struct ISpectreTexture **); // rdi
  __int64 v17; // rbx
  __int64 v18; // rax
  signed __int32 v19; // eax
  __int64 *v20; // r14
  __int64 inserted; // rcx
  __int64 v22; // rbx
  SIZE_T size_of; // rax
  __int64 v24; // rdi
  __int64 result; // rax
  __int64 v26; // [rsp+30h] [rbp-50h] BYREF
  struct ISpectreTexture *v27; // [rsp+38h] [rbp-48h] BYREF
  struct D2D_VECTOR_2F v28[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v29; // [rsp+50h] [rbp-30h] BYREF
  __int64 v30; // [rsp+60h] [rbp-20h]
  __int128 v31; // [rsp+68h] [rbp-18h] BYREF
  __int64 v32; // [rsp+78h] [rbp-8h]
  CVisualSurface *v33; // [rsp+B8h] [rbp+38h] BYREF
  struct CCachedVisualImage *v34; // [rsp+C8h] [rbp+48h] BYREF

  v33 = a2;
  v5 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 186LL) )
  {
    v6 = v33;
    v34 = 0LL;
    v7 = *(_DWORD *)(*((_QWORD *)this + 4) + 960LL);
    v28[0] = *(struct D2D_VECTOR_2F *)((char *)v33 + (*((_BYTE *)v33 + 204) != 0 ? 8 : 0) + 184);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v34);
    CVIForRealizationSize = CVisualSurface::GetCVIForRealizationSize(
                              v6,
                              v7,
                              (struct CCachedVisualImage ***)v28,
                              v28,
                              &v34);
    v5 = CVIForRealizationSize;
    if ( CVIForRealizationSize < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CVIForRealizationSize, 0xFAu, 0LL);
    }
    else
    {
      CDisplayManager::GetPrimaryAdapterLuid(v9, &v29);
      *((_QWORD *)&v29 + 1) = 0xFFFFFFFFLL;
      v30 = 0LL;
      v10 = **((_QWORD **)g_pComposition + 82);
      if ( v10 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)(v10 + 8) + 24LL))(v10 + 8, &v31);
        v29 = *(_OWORD *)v11;
        v30 = *(_QWORD *)(v11 + 16);
      }
      v12 = *((_QWORD *)v34 + 10);
      v26 = 0LL;
      v13 = (*(__int64 (__fastcall **)(char *, __int128 *, __int64 *))(v12 + 104))((char *)v34 + 80, &v29, &v26);
      v5 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x108u, 0LL);
      }
      else
      {
        SpectreRenderer = CSceneResourceManager::GetSpectreRenderer(this);
        v15 = *(_QWORD *)SpectreRenderer;
        v27 = 0LL;
        v16 = *(__int64 (__fastcall **)(struct ISpectreRenderer *, __int64, __int64, struct ISpectreTexture **))(v15 + 88);
        v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 128LL))(v26);
        v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 120LL))(v26);
        v19 = v16(SpectreRenderer, v18, v17, &v27);
        v5 = v19;
        if ( v19 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x10Fu, 0LL);
        }
        else
        {
          v20 = (__int64 *)((char *)this + 64);
          std::_Tree<std::_Tmap_traits<unsigned __int64,CCursorState *,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,CCursorState *>>,0>>::_Find_lower_bound<unsigned __int64>(
            v20,
            &v31,
            &v33);
          inserted = v32;
          if ( *(_BYTE *)(v32 + 25) || (unsigned __int64)v33 < *(_QWORD *)(v32 + 32) )
          {
            if ( v20[1] == 0x555555555555555LL )
            {
              std::_Throw_tree_length_error();
            }
            v22 = *v20;
            v28[0] = (struct D2D_VECTOR_2F)v20;
            size_of = std::_Get_size_of_n<48>(1uLL);
            v24 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
            v28[1] = 0LL;
            *(_QWORD *)(v24 + 32) = v33;
            *(_QWORD *)(v24 + 40) = 0LL;
            *(_QWORD *)v24 = v22;
            *(_QWORD *)(v24 + 8) = v22;
            *(_QWORD *)(v24 + 16) = v22;
            *(_WORD *)(v24 + 24) = 0;
            std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_LUID const,wil::com_ptr_t<Windows::Devices::Display::Core::IDisplayDevice,wil::err_returncode_policy>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_LUID const,wil::com_ptr_t<Windows::Devices::Display::Core::IDisplayDevice,wil::err_returncode_policy>>,void *>>>((__int64)v28);
            *(_OWORD *)&v28[0].x = v31;
            inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<CResource * const,wil::com_ptr_t<ISpectreTexture,wil::err_returncode_policy>>>>::_Insert_node(
                         v20,
                         (__int64)v28,
                         v24);
          }
          wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::operator=<CSystemMemoryBitmap,wil::err_returncode_policy,void>(
            (__int64 *)(inserted + 40),
            (__int64 *)&v27);
          *a3 = v27;
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v27);
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v26);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v34);
    return v5;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(CVisualSurface *, __int64))(*(_QWORD *)v33 + 64LL))(v33, 37LL) )
  {
    return v5;
  }
  result = 0LL;
  *a3 = (struct ISpectreTexture *)*((_QWORD *)v33 + 19);
  return result;
}
