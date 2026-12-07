/*
 * XREFs of ?LookupShader@CShaderCache@@QEBAPEAVCLinkedShader@@IAEBUShaderLinkingConfig@@@Z
 * Callers:
 *     ?CreateLinkedShader@CShaderCache@@QEAAJIAEBUShaderLinkingConfig@@AEBUShaderLinkingBody@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAPEAVCLinkedShader@@@Z
 *     ?GetCommonRenderingShaderInternalNoRef@CCommonRenderingShaderCache@@AEAAJPEAVCD3DDevice@@AEBUCommonRenderingShaderDesc@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?SetStateOnDevice@CProjectedShadowRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ?GetLookupKey@ShaderLinkingConfig@@QEBA?AULookupKey@1@I@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CLinkedShader *__fastcall CShaderCache::LookupShader(
        CShaderCache *this,
        char a2,
        const struct ShaderLinkingConfig *a3)
{
  int v4; // r8d
  __int64 v5; // rax
  __int64 i; // rdx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbp
  int v9; // esi
  int v10; // esi
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ShaderLinkingConfig::GetLookupKey((__int64)a3, &v12, a2);
  v4 = 0;
  v5 = 0LL;
  for ( i = 0LL; ; i += 16LL )
  {
    if ( v5 >= *((int *)this + 4) )
    {
      return 0LL;
    }
    if ( *(_QWORD *)(i + *(_QWORD *)this) == (_QWORD)v12
      && *(_QWORD *)(i + *(_QWORD *)this + 8) == *((_QWORD *)&v12 + 1) )
    {
      break;
    }
    ++v4;
    ++v5;
  }
  if ( v4 == -1 )
  {
    return 0LL;
  }
  v7 = *(volatile signed __int32 **)(*((_QWORD *)this + 1) + 8LL * v4);
  if ( v7 && _InterlockedAdd(v7 + 2, 1u) <= 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
    v8 = v7;
  }
  else
  {
    v8 = v7;
    if ( !v7 )
    {
      return 0LL;
    }
  }
  v9 = _InterlockedDecrement(v7 + 2);
  if ( v9 < -1 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      38LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  if ( !v9 )
  {
    if ( _InterlockedAdd(v7 + 2, 1u) <= 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    v10 = _InterlockedDecrement(v7 + 2);
    if ( v10 < -1 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        38LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    if ( !v10 )
    {
      if ( _InterlockedDecrement(v7 + 2) < -1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          38LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v7 + 16LL))(v7, 1LL);
    }
  }
  return (struct CLinkedShader *)v8;
}
