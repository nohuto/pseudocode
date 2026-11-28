/*
 * XREFs of ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ @ 0x18011A950
 * Callers:
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z @ 0x180225B24 (-UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z.c)
 *     ?CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ @ 0x180503EA4 (-CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DEEAC (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x1800DF180 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Children@?$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18011AC74 (-Children@-$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows.c)
 *     ?RemoveAll@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18011AD5C (-RemoveAll@-$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@.c)
 *     ?GetCurrentMonitors@Composition@@QEAAJAEAV?$vector@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@@Z @ 0x18011B04C (-GetCurrentMonitors@Composition@@QEAAJAEAV-$vector@PEAUHMONITOR__@@V-$allocator@PEAUHMONITOR__@@.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperVisual@@@1@QEAV21@$$QEAV21@@Z @ 0x1801C38D0 (--$_Emplace_reallocate@V-$shared_ptr@VWallpaperVisual@@@std@@@-$vector@V-$shared_ptr@VWallpaperV.c)
 *     ??$?0V_lambda_e7d86c997206e23f331181017233859a_@@@?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_e7d86c997206e23f331181017233859a_@@@Z @ 0x180224C0C (--$-0V_lambda_e7d86c997206e23f331181017233859a_@@@-$EventHandler@USharedD3DDeviceRemovedEventArg.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DeviceRemoved@?$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@3@@Z @ 0x1804ED8DC (-DeviceRemoved@-$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Inte.c)
 *     ??$_Emplace_reallocate@AEBU_LUID@@@?$vector@U_LUID@@V?$allocator@U_LUID@@@std@@@std@@AEAAPEAU_LUID@@QEAU2@AEBU2@@Z @ 0x180503CE8 (--$_Emplace_reallocate@AEBU_LUID@@@-$vector@U_LUID@@V-$allocator@U_LUID@@@std@@@std@@AEAAPEAU_LU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CWallpaperWindow::CreateWallpaperVisuals(CWallpaperWindow *this)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  char *v4; // rsi
  char *v5; // rdi
  __int64 v6; // r15
  int CurrentMonitors; // eax
  unsigned int v8; // r14d
  __int64 *v10; // r15
  char *v11; // r13
  char *v12; // r12
  __int64 *v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rax
  char *i; // rdx
  _QWORD *v17; // rdx
  CWallpaperWindow *v18; // [rsp+28h] [rbp-59h] BYREF
  __int64 v19; // [rsp+30h] [rbp-51h] BYREF
  __int64 v20; // [rsp+38h] [rbp-49h]
  char v21[8]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v22; // [rsp+48h] [rbp-39h] BYREF
  std::_Ref_count_base *v23[2]; // [rsp+50h] [rbp-31h] BYREF
  __int128 v24; // [rsp+60h] [rbp-21h] BYREF
  __int64 *v25; // [rsp+70h] [rbp-11h]
  __int128 v26; // [rsp+78h] [rbp-9h] BYREF
  __int64 v27; // [rsp+88h] [rbp+7h]
  __int128 v28; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+A0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v18 = this;
  v28 = 0LL;
  v2 = 0LL;
  v20 = 0LL;
  v29 = 0LL;
  v3 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
         (char *)this + 80,
         &v19);
  winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::RemoveAll(v3);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v19);
  v4 = (char *)this + 88;
  if ( (__int128 *)((char *)this + 88) == &v28 )
  {
    v6 = *((_QWORD *)&v28 + 1);
    v5 = (char *)v28;
  }
  else
  {
    v5 = *(char **)v4;
    *(_QWORD *)v4 = 0LL;
    *(_QWORD *)&v28 = v5;
    v6 = *((_QWORD *)this + 12);
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)&v28 + 1) = v6;
    v20 = *((_QWORD *)this + 13);
    v2 = v20;
    *((_QWORD *)this + 13) = 0LL;
    v29 = v2;
  }
  v19 = v6;
  v26 = 0LL;
  v27 = 0LL;
  CurrentMonitors = Composition::GetCurrentMonitors(*((_QWORD *)this + 7), &v26);
  v8 = CurrentMonitors;
  if ( CurrentMonitors >= 0 )
  {
    v24 = 0LL;
    v10 = 0LL;
    v25 = 0LL;
    v11 = (char *)v26;
    v12 = 0LL;
    if ( (_QWORD)v26 != *((_QWORD *)&v26 + 1) )
    {
      v13 = (__int64 *)*((_QWORD *)&v24 + 1);
      v14 = (__int64)v18;
      do
      {
        *(_OWORD *)v23 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, std::_Ref_count_base **))(**(_QWORD **)(v14 + 48) + 48LL))(
               *(_QWORD *)(v14 + 48),
               *(_QWORD *)v11,
               v23) >= 0 )
        {
          v15 = ***((_QWORD ***)v23[0] + 2);
          v22 = v15;
          for ( i = v12; i != (char *)v13; i += 8 )
          {
            if ( *(_QWORD *)i == v15 )
              break;
          }
          if ( i == (char *)v13 )
          {
            if ( v13 == v10 )
            {
              std::vector<_LUID>::_Emplace_reallocate<_LUID const &>(&v24, v13, &v22);
              v10 = v25;
              v13 = (__int64 *)*((_QWORD *)&v24 + 1);
              v12 = (char *)v24;
            }
            else
            {
              *v13++ = v15;
              *((_QWORD *)&v24 + 1) = v13;
            }
            v22 = *(_QWORD *)(**((_QWORD **)v23[0] + 2) + 24LL);
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(&v22);
            winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>(
              &v18,
              *(_QWORD *)(v14 + 8));
            winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::DeviceRemoved(
              &v22,
              v21,
              &v18);
            if ( v18 )
              winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v18);
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v22);
          }
          v17 = (_QWORD *)*((_QWORD *)v4 + 1);
          if ( v17 == *((_QWORD **)v4 + 2) )
          {
            std::vector<std::shared_ptr<WallpaperVisual>>::_Emplace_reallocate<std::shared_ptr<WallpaperVisual>>(
              v4,
              v17,
              v23);
          }
          else
          {
            *v17 = 0LL;
            v17[1] = 0LL;
            *v17 = v23[0];
            v17[1] = v23[1];
            *(_OWORD *)v23 = 0LL;
            *((_QWORD *)v4 + 1) += 16LL;
          }
        }
        if ( v23[1] )
          std::_Ref_count_base::_Decref(v23[1]);
        v11 += 8;
      }
      while ( v11 != *((char **)&v26 + 1) );
      v2 = v20;
      v11 = (char *)v26;
    }
    if ( v12 )
      std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)(8 * (((char *)v10 - v12) >> 3)));
    if ( v11 )
      std::_Deallocate<16,0>(v11, (const struct std::nothrow_t *)((v27 - (_QWORD)v11) & 0xFFFFFFFFFFFFFFF8uLL));
    if ( v5 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>((__int64)v5, v19);
      std::_Deallocate<16,0>(v5, (const struct std::nothrow_t *)((v2 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BE,
      (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)CurrentMonitors);
    if ( (_QWORD)v26 )
      std::_Deallocate<16,0>((char *)v26, (const struct std::nothrow_t *)((v27 - v26) & 0xFFFFFFFFFFFFFFF8uLL));
    if ( v5 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>((__int64)v5, v6);
      std::_Deallocate<16,0>(v5, (const struct std::nothrow_t *)((v2 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    return v8;
  }
}
