/*
 * XREFs of ?Unregister@CIndirectSwapchainRenderTarget@@AEAAXXZ
 * Callers:
 *     ??1CIndirectSwapchainRenderTarget@@EEAA@XZ
 *     ?NotifyInvalidResource@CIndirectSwapchainRenderTarget@@UEAAXPEBVIDeviceResource@@@Z
 *     ?ProcessCreate@CIndirectSwapchainRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INDIRECTSWAPCHAINRENDERTARGET_CREATE@@@Z
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?ReadyForRender@CIndirectSwapchainRenderTarget@@MEAA_NXZ
 *     ?ReleaseCurrentBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?RenderTargetDirty@CIndirectSwapchainRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?TryTargetNextBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAUIDXGIResource@@V?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUIDXGIResource@@V?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAUIDXGIResource@@V?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUIDXGIResource@@V?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@1@@Z
 *     ?GetMetaData@CIndirectSwapchainRenderTarget@@AEAAXPEAPEAXPEAI@Z
 *     ?ReleaseRenderTargets@COffScreenRenderTarget@@MEAAXXZ
 *     ?RemoveFromRenderTargetManager@CRenderTarget@@QEAAXXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CIndirectSwapchainRenderTarget::Unregister(CIndirectSwapchainRenderTarget *this)
{
  char *v2; // rsi
  __int64 *j; // rbx
  __int64 **v4; // rax
  __int64 *i; // rax
  __int64 *v6; // rcx
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  void *v10; // [rsp+48h] [rbp+10h] BYREF

  COffScreenRenderTarget::ReleaseRenderTargets(this);
  if ( *((_QWORD *)this + 347) )
  {
    v10 = 0LL;
    v9 = 0;
    CIndirectSwapchainRenderTarget::GetMetaData(this, &v10, &v9);
    (*(void (__fastcall **)(_QWORD, _QWORD, void *))(**((_QWORD **)this + 346) + 64LL))(
      *((_QWORD *)this + 346),
      v9,
      v10);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 347) + 16LL))(*((_QWORD *)this + 347));
    *((_QWORD *)this + 347) = 0LL;
  }
  v2 = (char *)this + 2712;
  j = (__int64 *)**((_QWORD **)this + 339);
  while ( !*((_BYTE *)j + 25) )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)j[5] + 80LL))(
      j[5],
      ((unsigned __int64)this + 2704) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    v4 = (__int64 **)j[2];
    if ( *((_BYTE *)v4 + 25) )
    {
      for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
      {
        j = i;
      }
      j = i;
    }
    else
    {
      v6 = *v4;
      for ( j = (__int64 *)j[2]; !*((_BYTE *)v6 + 25); v6 = (__int64 *)*v6 )
      {
        j = v6;
      }
    }
  }
  v7 = *(_QWORD **)v2;
  std::_Tree_val<std::_Tree_simple_types<std::pair<IDXGIResource * const,wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<IDXGIResource * const,wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>>,void *>>>(
    (__int64)this + 2712,
    (__int64)this + 2712,
    *(__int64 **)(*(_QWORD *)v2 + 8LL));
  v7[1] = v7;
  *v7 = v7;
  v7[2] = v7;
  *((_QWORD *)this + 340) = 0LL;
  v8 = *((_QWORD *)this + 346);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    *((_QWORD *)this + 346) = 0LL;
  }
  *((_DWORD *)this + 690) = 0;
  *((_DWORD *)this + 688) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 2728, 1u);
  CRenderTarget::RemoveFromRenderTargetManager(this);
}
