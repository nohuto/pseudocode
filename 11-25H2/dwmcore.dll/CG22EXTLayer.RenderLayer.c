/*
 * XREFs of ?RenderLayer@CG22EXTLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?RenderLayerWithSurfaceShader@CExternalLayer@@IEAAJPEAVCDrawingContext@@PEAVIDeviceTexture@@AEBUD2D_POINTANDSIZE_L@@2W4SurfaceShaderType@@MW4Enum@BlendMode@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CG22EXTLayer::RenderLayer(CG22EXTLayer *this, struct CDrawingContext *a2)
{
  char *v2; // rsi
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64, __int64, __int64 **); // rbx
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v15; // [rsp+28h] [rbp-40h]
  int v16[4]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 *v18; // [rsp+70h] [rbp+8h] BYREF

  v16[0] = 0;
  v2 = (char *)a2 + 24;
  v16[1] = 0;
  v5 = *((_QWORD *)this + 1);
  v16[2] = *((_DWORD *)this + 6);
  v16[3] = *((_DWORD *)this + 7);
  v6 = *(_QWORD *)(v5 + 8);
  v18 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64 **))(v6 + 104);
  v8 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 16LL))((char *)a2 + 24);
  v9 = v7(v5 + 8, v8, &v18);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v2 + 16LL))(v2);
    v9 = CExternalLayer::RenderLayerWithSurfaceShader(v13, a2, v18, v16, (__int64)this + 16, v15, *(float *)(v12 + 16));
    v10 = v9;
    if ( v9 >= 0 )
    {
      v10 = 0;
      goto LABEL_7;
    }
    v11 = 97LL;
  }
  else
  {
    v11 = 87LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\g22extlayer.cpp",
    (const char *)(unsigned int)v9);
LABEL_7:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v18);
  return v10;
}
