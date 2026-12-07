/*
 * XREFs of ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ
 * Callers:
 *     ?CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z
 * Callees:
 *     ??$?0V_lambda_e7d86c997206e23f331181017233859a_@@@?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_e7d86c997206e23f331181017233859a_@@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z
 *     ??$_Emplace_reallocate@AEBU_LUID@@@?$vector@U_LUID@@V?$allocator@U_LUID@@@std@@@std@@AEAAPEAU_LUID@@QEAU2@AEBU2@@Z
 *     ??$_Emplace_reallocate@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperVisual@@@1@QEAV21@$$QEAV21@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Children@?$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?DeviceRemoved@?$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@3@@Z
 *     ?GetCurrentMonitors@Composition@@QEAAJAEAV?$vector@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?RemoveAll@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CWallpaperWindow::CreateWallpaperVisuals(CWallpaperWindow *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 *v5; // rax
  char **v6; // rsi
  char *v7; // rdi
  __int64 v8; // r15
  int CurrentMonitors; // eax
  unsigned int v10; // r14d
  char *v12; // r15
  char *v13; // r13
  char *v14; // r12
  char *v15; // r14
  __int64 v16; // rbx
  __int64 *v17; // rax
  char *i; // rdx
  char *v19; // rdx
  CWallpaperWindow *v20; // [rsp+28h] [rbp-59h] BYREF
  __int64 v21; // [rsp+30h] [rbp-51h] BYREF
  __int64 v22; // [rsp+38h] [rbp-49h]
  __int64 v23; // [rsp+40h] [rbp-41h] BYREF
  __int64 *v24; // [rsp+48h] [rbp-39h] BYREF
  std::_Ref_count_base *v25[2]; // [rsp+50h] [rbp-31h] BYREF
  __int128 v26; // [rsp+60h] [rbp-21h] BYREF
  char *v27; // [rsp+70h] [rbp-11h]
  __int128 v28; // [rsp+78h] [rbp-9h] BYREF
  __int64 v29; // [rsp+88h] [rbp+7h]
  __int128 v30; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+A0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v20 = this;
  v30 = 0LL;
  v4 = 0LL;
  v22 = 0LL;
  v31 = 0LL;
  v5 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
         (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 10,
         &v21,
         a3);
  winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::RemoveAll(v5);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v21);
  v6 = (char **)((char *)this + 88);
  if ( (__int128 *)((char *)this + 88) == &v30 )
  {
    v8 = *((_QWORD *)&v30 + 1);
    v7 = (char *)v30;
  }
  else
  {
    v7 = *v6;
    *v6 = 0LL;
    *(_QWORD *)&v30 = v7;
    v8 = *((_QWORD *)this + 12);
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)&v30 + 1) = v8;
    v22 = *((_QWORD *)this + 13);
    v4 = v22;
    *((_QWORD *)this + 13) = 0LL;
    v31 = v4;
  }
  v21 = v8;
  v28 = 0LL;
  v29 = 0LL;
  CurrentMonitors = Composition::GetCurrentMonitors(*((_QWORD *)this + 7), (__int64)&v28);
  v10 = CurrentMonitors;
  if ( CurrentMonitors >= 0 )
  {
    v26 = 0LL;
    v12 = 0LL;
    v27 = 0LL;
    v13 = (char *)v28;
    v14 = 0LL;
    if ( (_QWORD)v28 != *((_QWORD *)&v28 + 1) )
    {
      v15 = (char *)*((_QWORD *)&v26 + 1);
      v16 = (__int64)v20;
      do
      {
        *(_OWORD *)v25 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, std::_Ref_count_base **))(**(_QWORD **)(v16 + 48) + 48LL))(
               *(_QWORD *)(v16 + 48),
               *(_QWORD *)v13,
               v25) >= 0 )
        {
          v17 = (__int64 *)***((_QWORD ***)v25[0] + 2);
          v24 = v17;
          for ( i = v14; i != v15; i += 8 )
          {
            if ( *(__int64 **)i == v17 )
            {
              break;
            }
          }
          if ( i == v15 )
          {
            if ( v15 == v12 )
            {
              std::vector<_LUID>::_Emplace_reallocate<_LUID const &>((__int64)&v26, v15, &v24);
              v12 = v27;
              v15 = (char *)*((_QWORD *)&v26 + 1);
              v14 = (char *)v26;
            }
            else
            {
              *(_QWORD *)v15 = v17;
              v15 += 8;
              *((_QWORD *)&v26 + 1) = v15;
            }
            v24 = *(__int64 **)(**((_QWORD **)v25[0] + 2) + 24LL);
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v24);
            winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>(
              &v20,
              *(_QWORD *)(v16 + 8));
            winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::DeviceRemoved(
              &v24,
              &v23,
              (__int64 *)&v20);
            if ( v20 )
            {
              winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v20);
            }
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v24);
          }
          v19 = v6[1];
          if ( v19 == v6[2] )
          {
            std::vector<std::shared_ptr<WallpaperVisual>>::_Emplace_reallocate<std::shared_ptr<WallpaperVisual>>(
              v6,
              v19,
              v25);
          }
          else
          {
            *(_QWORD *)v19 = 0LL;
            *((_QWORD *)v19 + 1) = 0LL;
            *(std::_Ref_count_base **)v19 = v25[0];
            *((std::_Ref_count_base **)v19 + 1) = v25[1];
            *(_OWORD *)v25 = 0LL;
            v6[1] += 16;
          }
        }
        if ( v25[1] )
        {
          std::_Ref_count_base::_Decref(v25[1]);
        }
        v13 += 8;
      }
      while ( v13 != *((char **)&v28 + 1) );
      v4 = v22;
      v13 = (char *)v28;
    }
    if ( v14 )
    {
      std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)(8 * ((v12 - v14) >> 3)));
    }
    if ( v13 )
    {
      std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)((v29 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    if ( v7 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>((__int64)v7, v21);
      std::_Deallocate<16,0>(v7, (const struct std::nothrow_t *)((v4 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      446LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)CurrentMonitors);
    if ( (_QWORD)v28 )
    {
      std::_Deallocate<16,0>((char *)v28, (const struct std::nothrow_t *)((v29 - v28) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    if ( v7 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>((__int64)v7, v8);
      std::_Deallocate<16,0>(v7, (const struct std::nothrow_t *)((v4 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    return v10;
  }
}
