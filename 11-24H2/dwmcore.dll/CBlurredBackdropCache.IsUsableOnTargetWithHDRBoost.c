/*
 * XREFs of ?IsUsableOnTargetWithHDRBoost@CBlurredBackdropCache@@CA_NAEBVCDrawListBitmap@@AEBVRenderTargetInfo@@_N@Z
 * Callers:
 *     ?LookupCachedBlur@CBlurredBackdropCache@@QEBA_NPEBVCBackdropVisualImage@@AEBVRenderTargetInfo@@PEAUEffectInput@@@Z
 * Callees:
 *     ?CanRenderFromSourceToTarget@@YA_NAEBVRenderTargetInfo@@0@Z
 *     ?GetRenderTargetInfo@CRenderTargetBitmap@@UEBA?AVRenderTargetInfo@@XZ
 *     ?InternalQueryInterface@?$CMILCOMBaseT@UIUnknown@@U1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IsScreenReadBackCompatible@@YA_N_NPEAVIDeviceTextureTarget@@@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

bool __fastcall CBlurredBackdropCache::IsUsableOnTargetWithHDRBoost(
        const struct CDrawListBitmap *a1,
        const struct RenderTargetInfo *a2,
        char a3)
{
  CGDISectionBitmapRealization *v3; // rbx
  __int64 (__fastcall *v6)(CGDISectionBitmapRealization *, const struct _GUID *, void **); // rsi
  signed __int32 Interface; // eax
  __int64 (__fastcall *v8)(__int64, __int64); // rax
  struct IDeviceTextureTarget *v9; // rax
  bool v10; // bl
  _BYTE v12[16]; // [rsp+20h] [rbp-28h] BYREF
  float v13; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v3 = (CGDISectionBitmapRealization *)*((_QWORD *)a1 + 1);
  v15 = 0LL;
  v6 = **(__int64 (__fastcall ***)(CGDISectionBitmapRealization *, const struct _GUID *, void **))v3;
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)&v15);
  if ( v6 == CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface )
  {
    Interface = CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface(
                  v3,
                  &GUID_e2c19993_15cc_4ac8_b717_659a782bb2e3,
                  (void **)&v15);
  }
  else
  {
    Interface = v6(v3, &GUID_e2c19993_15cc_4ac8_b717_659a782bb2e3, (void **)&v15);
  }
  if ( Interface < 0 )
  {
    ModuleFailFastForHRESULT(Interface, retaddr);
  }
  v8 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 88LL);
  if ( v8 == CRenderTargetBitmap::GetRenderTargetInfo )
  {
    CRenderTargetBitmap::GetRenderTargetInfo(v15, (__int64)v12);
  }
  else
  {
    v8(v15, (__int64)v12);
  }
  v10 = 0;
  if ( CanRenderFromSourceToTarget((const struct RenderTargetInfo *)v12, a2) )
  {
    v9 = (struct IDeviceTextureTarget *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 144LL))(v15);
    if ( IsScreenReadBackCompatible(a3, v9)
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 4) - v13) & _xmm) <= 0.0000011920929 )
    {
      v10 = 1;
    }
  }
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v10;
}
