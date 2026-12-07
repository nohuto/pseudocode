/*
 * XREFs of ?InitializeDefaultBoundaryInertiaModifier@CMotion@@IEAAXMMMM@Z
 * Callers:
 *     ?AdvanceInertiaToTimeDefault@CMotion@@MEAAMXZ
 * Callees:
 *     ?BoundaryFromValue@@YA?AW4Boundary@@MMM@Z
 *     ?Initialize@CScalarForce@@QEAAXW4ThresholdKind@ForceThreshold@@MMM@Z
 *     ?InternalAddRef@?$ComPtr@UIInteractionContextWrapper@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMotion::InitializeDefaultBoundaryInertiaModifier(CMotion *this, float a2, float a3, float a4, int a5)
{
  __int64 v5; // r9
  int v7; // eax
  __int64 v8; // rcx
  BOOL v9; // edx
  float v10; // xmm4_4
  __int64 (__fastcall ***v11)(_QWORD); // rbx
  int v12; // [rsp+20h] [rbp-28h]
  __int64 (__fastcall ***v13)(_QWORD); // [rsp+50h] [rbp+8h] BYREF

  v7 = BoundaryFromValue(a2, *((float *)this + 22), *((float *)this + 15), v5);
  v8 = *((_QWORD *)this + 1);
  v9 = *((_DWORD *)this + 9) == 2;
  v12 = a5;
  *((_DWORD *)this + 24) = v7;
  CScalarForce::Initialize(v8, v9, v10, a3, v12);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2));
  v13 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 1);
  v11 = v13;
  *((_DWORD *)this + 8) = 1114636288;
  Microsoft::WRL::ComPtr<IInteractionContextWrapper>::InternalAddRef(&v13);
  v13 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = v11;
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v13);
}
