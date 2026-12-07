/*
 * XREFs of ?GetCommonSuperset@CRenderingEffect@@SA?AV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@PEAV1@0@Z
 * Callers:
 *     ?ConsolidateAdjacentHomogeneousLayers@CBatchOptimizer@@AEAAXH@Z
 * Callees:
 *     ?GetNextRunningEffect@CBrushRenderingEffect@@UEAA?AV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@PEAVCRenderingEffect@@PEA_N@Z
 *     ?GetNextRunningEffect@CCommonRenderingEffect@@UEAA?AV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@PEAVCRenderingEffect@@PEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

volatile signed __int32 **__fastcall CRenderingEffect::GetCommonSuperset(
        volatile signed __int32 **a1,
        __int64 (__fastcall ***a2)(CMILRefCountImpl *this),
        volatile signed __int32 *a3)
{
  __int64 (__fastcall **v3)(CMILRefCountImpl *); // rax
  __int64 (__fastcall *v5)(CMILRefCountImpl *); // rax
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v7; // rax
  char v9; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v10; // [rsp+48h] [rbp+10h] BYREF

  v3 = *a2;
  v9 = 0;
  v5 = v3[9];
  if ( (char *)v5 == (char *)CCommonRenderingEffect::GetNextRunningEffect )
  {
    CCommonRenderingEffect::GetNextRunningEffect(a2, &v10, a3, &v9);
  }
  else if ( (char *)v5 == (char *)CBrushRenderingEffect::GetNextRunningEffect )
  {
    CBrushRenderingEffect::GetNextRunningEffect(a2, &v10, (__int64 (__fastcall ***)(CMILRefCountImpl *))a3, &v9);
  }
  else
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(CMILRefCountImpl *), volatile signed __int32 **, volatile signed __int32 *, char *))v5)(
      a2,
      &v10,
      a3,
      &v9);
  }
  if ( v9 )
  {
    goto LABEL_6;
  }
  v6 = v10;
  v7 = 0LL;
  v10 = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
LABEL_6:
    v7 = v10;
  }
  *a1 = v7;
  return a1;
}
