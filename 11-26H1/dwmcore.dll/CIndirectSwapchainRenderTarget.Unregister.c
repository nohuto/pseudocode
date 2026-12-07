/*
 * XREFs of ?Unregister@CIndirectSwapchainRenderTarget@@AEAAXXZ
 * Callers:
 *     ??1CIndirectSwapchainRenderTarget@@EEAA@XZ
 *     ?NotifyInvalidResource@CIndirectSwapchainRenderTarget@@UEAAXPEBVIDeviceResource@@@Z
 *     ?ProcessCreate@CIndirectSwapchainRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INDIRECTSWAPCHAINRENDERTARGET_CREATE@@@Z
 *     ?ProcessUnregister@CIndirectSwapchainRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INDIRECTSWAPCHAINRENDERTARGET_UNREGISTER@@@Z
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
  __int64 *v3; // rbx
  __int64 **v4; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  void *v10; // [rsp+48h] [rbp+10h] BYREF

  COffScreenRenderTarget::ReleaseRenderTargets(this);
  if ( *((_QWORD *)this + 306) )
  {
    v10 = 0LL;
    v9 = 0;
    CIndirectSwapchainRenderTarget::GetMetaData(this, &v10, &v9);
    (*(void (__fastcall **)(_QWORD, _QWORD, void *))(**((_QWORD **)this + 305) + 64LL))(
      *((_QWORD *)this + 305),
      v9,
      v10);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 306) + 16LL))(*((_QWORD *)this + 306));
    *((_QWORD *)this + 306) = 0LL;
  }
  v2 = (char *)this + 2384;
  v3 = (__int64 *)**((_QWORD **)this + 298);
  while ( !*((_BYTE *)v3 + 25) )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v3[5] + 80LL))(
      v3[5],
      ((unsigned __int64)this + 2376) & -(__int64)(this != 0LL));
    v4 = (__int64 **)v3[2];
    if ( *((_BYTE *)v4 + 25) )
    {
      for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      {
        v3 = i;
      }
      v3 = i;
    }
    else
    {
      v3 = (__int64 *)v3[2];
      for ( j = *v4; !*((_BYTE *)j + 25); j = (__int64 *)*j )
      {
        v3 = j;
      }
    }
  }
  v7 = *(_QWORD **)v2;
  std::_Tree_val<std::_Tree_simple_types<std::pair<IDXGIResource * const,wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<IDXGIResource * const,wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>>,void *>>>(
    (__int64)this + 2384,
    (__int64)this + 2384,
    *(_QWORD *)(*(_QWORD *)v2 + 8LL));
  v7[1] = v7;
  *v7 = v7;
  v7[2] = v7;
  *((_QWORD *)this + 299) = 0LL;
  v8 = *((_QWORD *)this + 305);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    *((_QWORD *)this + 305) = 0LL;
  }
  *((_DWORD *)this + 608) = 0;
  *((_DWORD *)this + 606) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 2400, 1u);
  CRenderTarget::RemoveFromRenderTargetManager(this);
}
