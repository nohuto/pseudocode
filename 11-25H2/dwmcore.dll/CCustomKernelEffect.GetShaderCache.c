/*
 * XREFs of ?GetShaderCache@CCustomKernelEffect@@QEBAPEAVCShaderCache@@XZ
 * Callers:
 *     ?BuildOnePass@CBlurRenderingGraphBuilder@@AEAAJW4D3D_FEATURE_LEVEL@@AEBV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?reset@?$unique_ptr@VCShaderCache@@U?$default_delete@VCShaderCache@@@std@@@std@@QEAAXPEAVCShaderCache@@@Z
 */

struct CShaderCache *__fastcall CCustomKernelEffect::GetShaderCache(CCustomKernelEffect *this)
{
  unsigned __int64 v1; // rax
  CShaderCache **v2; // rbx
  _QWORD *v3; // rax

  v1 = (__int64)(*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) >> 4;
  if ( v1 > 8 )
  {
    v1 = 0LL;
  }
  v2 = (CShaderCache **)((char *)&CCustomKernelEffect::s_rgspCache + 8 * v1);
  if ( !*v2 )
  {
    v3 = operator new(0x20uLL);
    if ( v3 )
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      *((_DWORD *)v3 + 4) = 0;
      v3[3] = v3;
    }
    else
    {
      v3 = 0LL;
    }
    std::unique_ptr<CShaderCache>::reset(v2, (CShaderCache *)v3);
  }
  return *v2;
}
