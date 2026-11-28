/*
 * XREFs of IsOnDemandRegistrationSupportedForExtensionCategory @ 0x180044080
 * Callers:
 *     <none>
 * Callees:
 *     GetNormalizedExtensionCategory @ 0x180044C78 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x180045148 (VerifyExtension.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IsOnDemandRegistrationSupportedForExtensionCategory(__int64 a1, _DWORD *a2)
{
  __int64 NormalizedExtensionCategory; // rax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    NormalizedExtensionCategory = GetNormalizedExtensionCategory(a1);
    *a2 = (unsigned __int8)VerifyExtension(NormalizedExtensionCategory);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x142,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)0x80070057LL,
      v5);
    return 2147942487LL;
  }
}
