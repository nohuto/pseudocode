/*
 * XREFs of ?InternalAddRef@?$ComPtr@VSharedData@CRoundedRectangleShape@@@WRL@Microsoft@@IEBAXXZ
 * Callers:
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?FlattenToLineSegments@CRoundedRectangleShape@@UEBAJMPEAPEAVCShape@@@Z
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Microsoft::WRL::ComPtr<CRoundedRectangleShape::SharedData>::InternalAddRef(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rcx
  void (*v2)(void); // rax
  int v3; // et0
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  if ( v1 )
  {
    v2 = **(void (***)(void))v1;
    if ( (char *)v2 == (char *)CMILRefCountImpl::AddReference )
    {
      v3 = _InterlockedAdd(v1, 1u);
      if ( (v3 < 0) ^ __OFSUB__(v2, CMILRefCountImpl::AddReference) | (v3 == 0) )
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
      v2();
    }
  }
}
