/*
 * XREFs of IsOnDemandRegistrationSupportedForExtensionCategory @ 0x18009C0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetNormalizedExtensionCategory @ 0x18009B268 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x18009B2B4 (VerifyExtension.c)
 */

__int64 __fastcall IsOnDemandRegistrationSupportedForExtensionCategory(unsigned __int16 *a1, _DWORD *a2)
{
  unsigned __int16 *NormalizedExtensionCategory; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    NormalizedExtensionCategory = (unsigned __int16 *)GetNormalizedExtensionCategory(a1);
    *a2 = (unsigned __int8)VerifyExtension(NormalizedExtensionCategory);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x142,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
