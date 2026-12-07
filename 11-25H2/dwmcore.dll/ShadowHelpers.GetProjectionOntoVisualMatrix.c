/*
 * XREFs of ?GetProjectionOntoVisualMatrix@ShadowHelpers@@YAJPEBVCVisualTree@@PEAVCCompositionLight@@PEAVCVisual@@PEAVCMILMatrix@@@Z
 * Callers:
 *     ?PrepareShadows@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 * Callees:
 *     ?GetLightPosition@ShadowHelpers@@YAJPEBVCVisualTree@@PEBVCCompositionLight@@PEAVCVisual@@PEAUD2D_VECTOR_3F@@@Z
 *     ?GetPlaneOfVisual@ShadowHelpers@@YA?AUD2D_VECTOR_4F@@PEAVCVisual@@@Z
 *     ?GetProjectionMatrix@ShadowHelpers@@YA?AVCMILMatrix@@AEBUD2D_VECTOR_3F@@AEBUD2D_VECTOR_4F@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ShadowHelpers::GetProjectionOntoVisualMatrix(
        ShadowHelpers *this,
        const struct CVisualTree *a2,
        struct CCompositionLight *a3,
        struct CVisual *a4)
{
  signed __int32 LightPosition; // eax
  struct CVisual *v8; // r8
  unsigned __int32 v9; // ebx
  struct D2D_VECTOR_4F v11; // xmm0
  __int64 (__fastcall *v12)(const struct CVisualTree *); // rax
  int v13; // eax
  __int64 ProjectionMatrix; // rax
  __int64 v15; // [rsp+30h] [rbp-78h] BYREF
  int v16; // [rsp+38h] [rbp-70h]
  struct D2D_VECTOR_4F v17; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v18[80]; // [rsp+50h] [rbp-58h] BYREF

  v15 = 0LL;
  v16 = 0;
  LightPosition = ShadowHelpers::GetLightPosition(this, a2, a3, (FLOAT *)&v15);
  v9 = LightPosition;
  if ( LightPosition >= 0 )
  {
    v11 = *ShadowHelpers::GetPlaneOfVisual(&v17, (struct D2D_VECTOR_4F *)a3, v8);
    v12 = *(__int64 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 216LL);
    v17 = v11;
    v13 = v12(a2);
    ProjectionMatrix = ShadowHelpers::GetProjectionMatrix((__int64)v18, (float *)&v15, &v17.x, v13 == 2);
    *(_OWORD *)a4 = *(_OWORD *)ProjectionMatrix;
    *((_OWORD *)a4 + 1) = *(_OWORD *)(ProjectionMatrix + 16);
    *((_OWORD *)a4 + 2) = *(_OWORD *)(ProjectionMatrix + 32);
    *((_OWORD *)a4 + 3) = *(_OWORD *)(ProjectionMatrix + 48);
    *((_DWORD *)a4 + 16) = *(_DWORD *)(ProjectionMatrix + 64);
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, LightPosition, 0x35u, 0LL);
  }
  return v9;
}
