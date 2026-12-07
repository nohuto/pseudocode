/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCLinkedShader@@@WRL@Microsoft@@IEBAXXZ
 * Callers:
 *     ?Add@?$CMap@ULookupKey@ShaderLinkingConfig@@V?$ComPtr@VCLinkedShader@@@WRL@Microsoft@@V?$CMapEqualHelper@ULookupKey@ShaderLinkingConfig@@V?$ComPtr@VCLinkedShader@@@WRL@Microsoft@@@@@@QEAAHAEBULookupKey@ShaderLinkingConfig@@AEBV?$ComPtr@VCLinkedShader@@@WRL@Microsoft@@@Z
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CLinkedShader>::InternalAddRef(__int64 *a1)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = *a1;
  if ( *a1 )
  {
    if ( _InterlockedAdd((volatile signed __int32 *)(result + 8), 1u) <= 0 )
    {
      return wil::details::in1diag3::Log_Hr(
               retaddr,
               24LL,
               (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
               (const char *)0x8007029CLL);
    }
  }
  return result;
}
