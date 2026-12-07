/*
 * XREFs of ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ
 * Callers:
 *     ?CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z
 * Callees:
 *     ??$?0V_lambda_e7d86c997206e23f331181017233859a_@@@?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_e7d86c997206e23f331181017233859a_@@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBU_LUID@@@?$vector@U_LUID@@V?$allocator@U_LUID@@@std@@@std@@AEAAPEAU_LUID@@QEAU2@AEBU2@@Z
 *     ??$emplace_back@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA?A_T$$QEAV?$shared_ptr@VWallpaperVisual@@@1@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAXXZ
 *     ?DetachWallpaperVisuals@CWallpaperWindow@@IEAAXAEAV?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@@Z
 *     ?DeviceRemoved@?$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@3@@Z
 *     ?GetCurrentMonitors@Composition@@QEAAJAEAV?$vector@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SharedD3DDevice@WallpaperVisual@@QEAA?AU0Internal@Composition@UI@Windows@winrt@@XZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CWallpaperWindow::CreateWallpaperVisuals(CWallpaperWindow *this, __int64 a2, __int64 a3)
{
  int CurrentMonitors; // eax
  unsigned int v5; // ebx
  _BYTE *v6; // rsi
  _QWORD *v7; // r12
  _QWORD *v8; // r14
  _BYTE *v9; // rdi
  __int64 v10; // rax
  _QWORD *i; // rdx
  __int64 *v12; // rbx
  __int64 v14; // [rsp+20h] [rbp-49h] BYREF
  __int64 v15; // [rsp+28h] [rbp-41h] BYREF
  __int64 v16; // [rsp+30h] [rbp-39h] BYREF
  __int128 v17; // [rsp+38h] [rbp-31h] BYREF
  __int64 v18; // [rsp+48h] [rbp-21h]
  __int128 v19; // [rsp+50h] [rbp-19h] BYREF
  _BYTE *v20; // [rsp+60h] [rbp-9h]
  std::_Ref_count_base *v21[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v22; // [rsp+78h] [rbp+Fh] BYREF
  __int128 v23; // [rsp+80h] [rbp+17h] BYREF
  __int64 v24; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v23 = 0LL;
  v24 = 0LL;
  CWallpaperWindow::DetachWallpaperVisuals((__int64)this, (__int64 *)&v23, a3);
  v17 = 0LL;
  v18 = 0LL;
  CurrentMonitors = Composition::GetCurrentMonitors(*((_QWORD *)this + 7), (__int64)&v17);
  v5 = CurrentMonitors;
  if ( CurrentMonitors >= 0 )
  {
    v19 = 0LL;
    v6 = 0LL;
    v20 = 0LL;
    v7 = (_QWORD *)v17;
    v8 = 0LL;
    if ( (_QWORD)v17 != *((_QWORD *)&v17 + 1) )
    {
      v9 = (_BYTE *)*((_QWORD *)&v19 + 1);
      do
      {
        *(_OWORD *)v21 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, std::_Ref_count_base **))(**((_QWORD **)this + 6) + 48LL))(
               *((_QWORD *)this + 6),
               *v7,
               v21) >= 0 )
        {
          v10 = ***((_QWORD ***)v21[0] + 2);
          v22 = v10;
          for ( i = v8; i != (_QWORD *)v9; ++i )
          {
            if ( *i == v10 )
            {
              break;
            }
          }
          if ( i == (_QWORD *)v9 )
          {
            if ( v9 == v6 )
            {
              std::vector<_LUID>::_Emplace_reallocate<_LUID const &>((__int64)&v19, v9, &v22);
              v6 = v20;
              v9 = (_BYTE *)*((_QWORD *)&v19 + 1);
              v8 = (_QWORD *)v19;
            }
            else
            {
              *(_QWORD *)v9 = v10;
              v9 += 8;
              *((_QWORD *)&v19 + 1) = v9;
            }
            v12 = WallpaperVisual::SharedD3DDevice((__int64)v21[0], &v15);
            winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>(
              &v14,
              *((_QWORD *)this + 1));
            winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::DeviceRemoved(
              (__int64 **)v12,
              &v16,
              &v14);
            if ( v14 )
            {
              winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
            }
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
          }
          std::vector<std::shared_ptr<WallpaperVisual>>::emplace_back<std::shared_ptr<WallpaperVisual>>(
            (_QWORD *)this + 11,
            v21);
        }
        if ( v21[1] )
        {
          std::_Ref_count_base::_Decref(v21[1]);
        }
        ++v7;
      }
      while ( v7 != *((_QWORD **)&v17 + 1) );
    }
    if ( v8 )
    {
      std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)(8 * ((v6 - (_BYTE *)v8) >> 3)));
    }
    if ( (_QWORD)v17 )
    {
      std::_Deallocate<16,0>((void *)v17, (const struct std::nothrow_t *)((v18 - v17) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      473LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)CurrentMonitors);
    if ( (_QWORD)v17 )
    {
      std::_Deallocate<16,0>((void *)v17, (const struct std::nothrow_t *)((v18 - v17) & 0xFFFFFFFFFFFFFFF8uLL));
    }
  }
  std::vector<std::shared_ptr<WallpaperVisual>>::_Tidy((__int64)&v23);
  return v5;
}
