/*
 * XREFs of ??4?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ?UpdateIntermediates@ShadowIntermediates@CDropShadow@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@M@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CEffectIntermediateProducer **__fastcall wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::operator=(
        CEffectIntermediateProducer **a1,
        volatile signed __int32 **a2)
{
  CEffectIntermediateProducer *v2; // rbx
  volatile signed __int32 *v4; // rcx
  void (*v5)(void); // rax
  int v6; // et0
  __int64 (__fastcall *v7)(CEffectIntermediateProducer *); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  v4 = *a2;
  *a1 = (CEffectIntermediateProducer *)*a2;
  if ( v4 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 8LL);
    if ( (char *)v5 == (char *)CMILRefCountImpl::AddReference )
    {
      v6 = _InterlockedAdd(v4, 1u);
      if ( (v6 < 0) ^ __OFSUB__(v5, CMILRefCountImpl::AddReference) | (v6 == 0) )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
    }
    else
    {
      v5();
    }
  }
  if ( v2 )
  {
    v7 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v2 + 16LL);
    if ( v7 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
    {
      CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v2);
    }
    else
    {
      v7(v2);
    }
  }
  return a1;
}
