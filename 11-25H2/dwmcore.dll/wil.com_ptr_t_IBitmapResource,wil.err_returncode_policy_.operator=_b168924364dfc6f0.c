/*
 * XREFs of ??4?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVIBitmapResource@@@Z
 * Callers:
 *     ?AddNewContent@CComposeTop@@QEAAJPEAVIBitmapResource@@AEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?UpdateShadowIntermediates@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CEffectIntermediateProducer **__fastcall wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::operator=(
        CEffectIntermediateProducer **a1,
        volatile signed __int32 *a2)
{
  CEffectIntermediateProducer *v2; // rbx
  __int64 (__fastcall *v4)(CMILRefCountImpl *); // rax
  int v5; // et0
  __int64 (__fastcall *v6)(CEffectIntermediateProducer *); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  *a1 = (CEffectIntermediateProducer *)a2;
  if ( a2 )
  {
    v4 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)a2 + 8LL);
    if ( v4 == CMILRefCountImpl::AddReference )
    {
      v5 = _InterlockedAdd(a2, 1u);
      if ( (v5 < 0) ^ __OFSUB__(v4, CMILRefCountImpl::AddReference) | (v5 == 0) )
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
      v4((CMILRefCountImpl *)a2);
    }
  }
  if ( v2 )
  {
    v6 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v2 + 16LL);
    if ( v6 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
    {
      CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v2);
    }
    else
    {
      v6(v2);
    }
  }
  return a1;
}
