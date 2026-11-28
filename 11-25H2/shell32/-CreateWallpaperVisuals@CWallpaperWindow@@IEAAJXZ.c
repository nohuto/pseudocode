/*
 * XREFs of ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ @ 0x180115090
 * Callers:
 *     ?CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ @ 0x180514224 (-CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ.c)
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z @ 0x180514A98 (-UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAXXZ @ 0x1800E1CE4 (-_Tidy@-$vector@V-$shared_ptr@VWallpaperVisual@@@std@@V-$allocator@V-$shared_ptr@VWallpaperVisua.c)
 *     ?GetCurrentMonitors@Composition@@QEAAJAEAV?$vector@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@@Z @ 0x180115570 (-GetCurrentMonitors@Composition@@QEAAJAEAV-$vector@PEAUHMONITOR__@@V-$allocator@PEAUHMONITOR__@@.c)
 *     ??$emplace_back@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA?A_T$$QEAV?$shared_ptr@VWallpaperVisual@@@1@@Z @ 0x1801B3694 (--$emplace_back@V-$shared_ptr@VWallpaperVisual@@@std@@@-$vector@V-$shared_ptr@VWallpaperVisual@@.c)
 *     ??$?0V_lambda_e7d86c997206e23f331181017233859a_@@@?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_e7d86c997206e23f331181017233859a_@@@Z @ 0x180221A4C (--$-0V_lambda_e7d86c997206e23f331181017233859a_@@@-$EventHandler@USharedD3DDeviceRemovedEventArg.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DeviceRemoved@?$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@3@@Z @ 0x1804FA4DC (-DeviceRemoved@-$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Inte.c)
 *     ??$_Emplace_reallocate@AEBU_LUID@@@?$vector@U_LUID@@V?$allocator@U_LUID@@@std@@@std@@AEAAPEAU_LUID@@QEAU2@AEBU2@@Z @ 0x180514068 (--$_Emplace_reallocate@AEBU_LUID@@@-$vector@U_LUID@@V-$allocator@U_LUID@@@std@@@std@@AEAAPEAU_LU.c)
 *     ?DetachWallpaperVisuals@CWallpaperWindow@@IEAAXAEAV?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@@Z @ 0x180514350 (-DetachWallpaperVisuals@CWallpaperWindow@@IEAAXAEAV-$vector@V-$shared_ptr@VWallpaperVisual@@@std.c)
 *     ?SharedD3DDevice@WallpaperVisual@@QEAA?AU0Internal@Composition@UI@Windows@winrt@@XZ @ 0x1805207A4 (-SharedD3DDevice@WallpaperVisual@@QEAA-AU0Internal@Composition@UI@Windows@winrt@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CWallpaperWindow::CreateWallpaperVisuals(CWallpaperWindow *this)
{
  int CurrentMonitors; // eax
  unsigned int v3; // ebx
  _QWORD *v4; // rsi
  _QWORD *v5; // r12
  _QWORD *v6; // r14
  _QWORD *v7; // rdi
  __int64 v8; // rax
  _QWORD *i; // rdx
  __int64 v10; // rbx
  __int64 v12; // [rsp+20h] [rbp-49h] BYREF
  char v13[8]; // [rsp+28h] [rbp-41h] BYREF
  char v14[8]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v15; // [rsp+38h] [rbp-31h] BYREF
  __int64 v16; // [rsp+48h] [rbp-21h]
  __int128 v17; // [rsp+50h] [rbp-19h] BYREF
  _QWORD *v18; // [rsp+60h] [rbp-9h]
  std::_Ref_count_base *v19[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v20; // [rsp+78h] [rbp+Fh] BYREF
  __int128 v21; // [rsp+80h] [rbp+17h] BYREF
  __int64 v22; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v21 = 0LL;
  v22 = 0LL;
  CWallpaperWindow::DetachWallpaperVisuals(this, &v21);
  v15 = 0LL;
  v16 = 0LL;
  CurrentMonitors = Composition::GetCurrentMonitors(*((_QWORD *)this + 7), &v15);
  v3 = CurrentMonitors;
  if ( CurrentMonitors >= 0 )
  {
    v17 = 0LL;
    v4 = 0LL;
    v18 = 0LL;
    v5 = (_QWORD *)v15;
    v6 = 0LL;
    if ( (_QWORD)v15 != *((_QWORD *)&v15 + 1) )
    {
      v7 = (_QWORD *)*((_QWORD *)&v17 + 1);
      do
      {
        *(_OWORD *)v19 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, std::_Ref_count_base **))(**((_QWORD **)this + 6) + 48LL))(
               *((_QWORD *)this + 6),
               *v5,
               v19) >= 0 )
        {
          v8 = ***((_QWORD ***)v19[0] + 2);
          v20 = v8;
          for ( i = v6; i != v7; ++i )
          {
            if ( *i == v8 )
              break;
          }
          if ( i == v7 )
          {
            if ( v7 == v4 )
            {
              std::vector<_LUID>::_Emplace_reallocate<_LUID const &>(&v17, v7, &v20);
              v4 = v18;
              v7 = (_QWORD *)*((_QWORD *)&v17 + 1);
              v6 = (_QWORD *)v17;
            }
            else
            {
              *v7++ = v8;
              *((_QWORD *)&v17 + 1) = v7;
            }
            v10 = WallpaperVisual::SharedD3DDevice(v19[0], v13);
            winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>(
              &v12,
              *((_QWORD *)this + 1));
            winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::DeviceRemoved(
              v10,
              v14,
              &v12);
            if ( v12 )
              winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v12);
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v13);
          }
          std::vector<std::shared_ptr<WallpaperVisual>>::emplace_back<std::shared_ptr<WallpaperVisual>>(
            (char *)this + 88,
            v19);
        }
        if ( v19[1] )
          std::_Ref_count_base::_Decref(v19[1]);
        ++v5;
      }
      while ( v5 != *((_QWORD **)&v15 + 1) );
    }
    if ( v6 )
      std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)(8 * (v4 - v6)));
    if ( (_QWORD)v15 )
      std::_Deallocate<16,0>((void *)v15, (const struct std::nothrow_t *)((v16 - v15) & 0xFFFFFFFFFFFFFFF8uLL));
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D9,
      (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)CurrentMonitors);
    if ( (_QWORD)v15 )
      std::_Deallocate<16,0>((void *)v15, (const struct std::nothrow_t *)((v16 - v15) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  std::vector<std::shared_ptr<WallpaperVisual>>::_Tidy((__int64)&v21);
  return v3;
}
