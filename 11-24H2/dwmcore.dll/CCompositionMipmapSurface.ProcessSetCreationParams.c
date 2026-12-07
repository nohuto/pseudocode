/*
 * XREFs of ?ProcessSetCreationParams@CCompositionMipmapSurface@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPOSITIONMIPMAPSURFACE_SETCREATIONPARAMS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UMipLevelSurface@CCompositionMipmapSurface@@@std@@@std@@YAXPEAUMipLevelSurface@CCompositionMipmapSurface@@QEAU12@AEAV?$allocator@UMipLevelSurface@CCompositionMipmapSurface@@@0@@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UMipLevelSurface@CCompositionMipmapSurface@@V?$allocator@UMipLevelSurface@CCompositionMipmapSurface@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UMipLevelSurface@CCompositionMipmapSurface@@@std@@@std@@YAPEAUMipLevelSurface@CCompositionMipmapSurface@@PEAU12@_KAEAV?$allocator@UMipLevelSurface@CCompositionMipmapSurface@@@0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3626659130@@@details@wil@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterSceneListener@CSceneResourceManager@@QEAAXPEAUISceneNotificationListener@@@Z
 */

__int64 __fastcall CCompositionMipmapSurface::ProcessSetCreationParams(
        CCompositionMipmapSurface *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_COMPOSITIONMIPMAPSURFACE_SETCREATIONPARAMS *a3)
{
  unsigned int v5; // ebx
  int v6; // ecx
  unsigned int v7; // ecx
  int v8; // eax
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  __int64 *v11; // rdi

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3626659130>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3626659130>::GetImpl'::`2'::impl)
    && (*((_DWORD *)this + 33) || *((_DWORD *)this + 32) || *((_DWORD *)this + 34)) )
  {
    v5 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x9Bu, 0LL);
  }
  else
  {
    v6 = *((_DWORD *)a3 + 2);
    if ( *((_DWORD *)this + 33) != v6
      || *((_DWORD *)this + 32) != *((_DWORD *)a3 + 3)
      || *((_DWORD *)this + 34) != *((_DWORD *)a3 + 4) )
    {
      *((_DWORD *)this + 33) = v6;
      *((_DWORD *)this + 32) = *((_DWORD *)a3 + 3);
      v7 = *((_DWORD *)a3 + 4);
      *((_DWORD *)this + 34) = v7;
      *((_DWORD *)this + 35) = *((_DWORD *)a3 + 6);
      v8 = *((_DWORD *)a3 + 5);
      v9 = v7;
      *((_DWORD *)this + 36) = v8;
      v10 = (__int64)(*((_QWORD *)this + 13) - *((_QWORD *)this + 12)) >> 5;
      if ( v9 >= v10 )
      {
        if ( v9 > v10 )
        {
          if ( v9 <= (__int64)(*((_QWORD *)this + 14) - *((_QWORD *)this + 12)) >> 5 )
          {
            *((_QWORD *)this + 13) = std::_Uninitialized_value_construct_n<std::allocator<CCompositionMipmapSurface::MipLevelSurface>>(
                                       *((__int64 **)this + 13),
                                       v9 - v10);
          }
          else
          {
            std::vector<CCompositionMipmapSurface::MipLevelSurface>::_Resize_reallocate<std::_Value_init_tag>(
              (__int64 **)this + 12,
              v9);
          }
        }
      }
      else
      {
        v11 = (__int64 *)(*((_QWORD *)this + 12) + 32 * v9);
        std::_Destroy_range<std::allocator<CCompositionMipmapSurface::MipLevelSurface>>(v11, *((__int64 **)this + 13));
        *((_QWORD *)this + 13) = v11;
      }
      CSceneResourceManager::RegisterSceneListener(
        *(CSceneResourceManager **)(*((_QWORD *)this + 3) + 720LL),
        (struct ISceneNotificationListener *)(((unsigned __int64)this + 88) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    }
    return 0;
  }
  return v5;
}
