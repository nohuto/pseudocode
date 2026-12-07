/*
 * XREFs of ??$SetInterface@VCSharedSection@@V1@@@YAXAEAPEAVCSharedSection@@PEAV0@@Z
 * Callers:
 *     ?Create@CSharedSectionAnimationPrimitiveBuffer@@SAJPEAVCSharedSection@@IIPEAPEAV1@@Z
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

__int64 __fastcall SetInterface<CSharedSection,CSharedSection>(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+0h] [rbp+0h]

  *a1 = a2;
  if ( a2 )
  {
    if ( _InterlockedAdd((volatile signed __int32 *)(a2 + 8), 1u) <= 0 )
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
