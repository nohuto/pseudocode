/*
 * XREFs of ?Reset@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_N@Z
 * Callers:
 *     ??1CBindInfo@CGlobalCompositionSurfaceInfo@@QEAA@XZ
 *     ?Initialize@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_K@Z
 *     ?NotifyInvalidResource@CGlobalCompositionSurfaceInfo@@UEAAXPEBVIDeviceResource@@@Z
 *     ?ProcessSurfaceUpdate@CGlobalCompositionSurfaceInfo@@UEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 *     ?ProcessSurfaceUpdateInternal@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?clear@?$vector@V?$com_ptr_t@VISwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VISwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXXZ
 *     ?DisableDirectFlip@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_N@Z
 *     ?DisableOverlay@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAXXZ
 *     ?erase@?$vector@V?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@@Z
 *     ?reset@?$com_ptr_t@VCDecodeBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::Reset(
        CGlobalCompositionSurfaceInfo::CBindInfo *this,
        char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  CMILRefCountImpl **v6; // rbp
  CMILRefCountImpl **i; // rsi
  struct CComposition *v8; // rax
  __int64 v9; // rdx
  _QWORD *j; // r8
  CMILRefCountImpl *v11; // rbx
  __int64 (__fastcall *v12)(CMILRefCountImpl *); // rax
  CMILRefCountImpl *v13; // rcx
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 218) )
  {
    CGlobalCompositionSurfaceInfo::CBindInfo::DisableDirectFlip(this, 0);
  }
  if ( *((_BYTE *)this + 219) )
  {
    CGlobalCompositionSurfaceInfo::CBindInfo::DisableOverlay(this);
  }
  *((_BYTE *)this + 222) = 1;
  *((_BYTE *)this + 216) = 0;
  *((_DWORD *)this + 52) = 0;
  wil::com_ptr_t<CDecodeBitmap,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)this + 1);
  v4 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *(_QWORD *)((char *)this + 36) = 0LL;
  *((_DWORD *)this + 11) = 0;
  v5 = *((_QWORD *)this + 6);
  if ( v5 != *((_QWORD *)this + 7) )
  {
    *((_QWORD *)this + 7) = v5;
  }
  *((_BYTE *)this + 220) = 1;
  *((_DWORD *)this + 63) = 0;
  v6 = (CMILRefCountImpl **)*((_QWORD *)this + 14);
  for ( i = (CMILRefCountImpl **)*((_QWORD *)this + 13); i != v6; ++i )
  {
    v11 = *i;
    if ( *i )
    {
      v12 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v11 + 8LL);
      v13 = *i;
      if ( v12 == CMILRefCountImpl::AddReference )
      {
        CMILRefCountImpl::AddReference(v13);
      }
      else
      {
        v12(v13);
      }
    }
    (*(void (__fastcall **)(CMILRefCountImpl *, __int64))(*(_QWORD *)v11 + 80LL))(
      v11,
      (*(_QWORD *)this + 16LL) & -(__int64)(*(_QWORD *)this != 0LL));
    if ( v11 )
    {
      (*(void (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  if ( !a2 )
  {
    std::vector<wil::com_ptr_t<ISwapChainRealization,wil::err_returncode_policy>>::clear((__int64 **)this + 13);
  }
  *((_BYTE *)this + 215) = a2;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 40) = 0;
  *(_OWORD *)((char *)this + 164) = 0LL;
  *(_QWORD *)((char *)this + 180) = 0LL;
  *((_DWORD *)this + 47) = 0;
  v8 = g_pComposition;
  v9 = *(_QWORD *)this;
  *((_QWORD *)this + 24) = 0LL;
  for ( j = (_QWORD *)*((_QWORD *)v8 + 749); j != *((_QWORD **)v8 + 750); ++j )
  {
    if ( *j == v9 )
    {
      std::vector<wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>>::erase(
        (__int64)v8 + 5992,
        &v14,
        (__int64)j);
      return;
    }
  }
}
