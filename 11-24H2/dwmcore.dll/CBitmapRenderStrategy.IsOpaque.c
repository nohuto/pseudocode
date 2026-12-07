/*
 * XREFs of ?IsOpaque@CBitmapRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@@Z
 * Callers:
 *     ?IsOpaqueRect@CSurfaceBrush@@UEBA_NAEBUD2D_SIZE_F@@PEAUD2D_RECT_F@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?InternalQueryInterface@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IsOpaque@CCompositionSurfaceBitmap@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CBitmapRenderStrategy::IsOpaque(
        CBitmapRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        __int64 a3)
{
  CMaskBrush *v4; // rcx
  __int64 (__fastcall *v5)(CMaskBrush *, const struct _GUID *, void **); // rax
  __int64 (*v6)(void); // rax
  char IsOpaque; // al
  char v8; // bl
  __int64 v10; // rcx
  CCompositionSurfaceBitmap *v11; // [rsp+40h] [rbp+18h] BYREF
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3)
    && (v10 = *((_QWORD *)a2 + 16)) != 0
    && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 64LL))(v10, 34LL) )
  {
    v4 = *(CMaskBrush **)(*((_QWORD *)a2 + 16) + 72LL);
  }
  else
  {
    v4 = (CMaskBrush *)*((_QWORD *)a2 + 16);
  }
  v5 = **(__int64 (__fastcall ***)(CMaskBrush *, const struct _GUID *, void **))v4;
  if ( v5 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface(
      v4,
      &GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c,
      (void **)&v11);
  }
  else
  {
    v5(v4, &GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c, (void **)&v11);
  }
  wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>(&v12);
  v6 = *(__int64 (**)(void))(*(_QWORD *)v11 + 32LL);
  if ( (char *)v6 == (char *)CCompositionSurfaceBitmap::IsOpaque )
  {
    IsOpaque = CCompositionSurfaceBitmap::IsOpaque(v11);
  }
  else
  {
    IsOpaque = v6();
  }
  v8 = IsOpaque;
  wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v11);
  return v8;
}
