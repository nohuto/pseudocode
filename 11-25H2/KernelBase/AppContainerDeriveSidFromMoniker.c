/*
 * XREFs of AppContainerDeriveSidFromMoniker @ 0x180085F80
 * Callers:
 *     _lambda_1e46b86d817732201322cb5038af5bad_::operator() @ 0x180140D5C (_lambda_1e46b86d817732201322cb5038af5bad_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180085188 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerDeriveSidFromMoniker(char *a1, void **a2)
{
  char *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-28h]
  _DWORD v9[2]; // [rsp+30h] [rbp-18h] BYREF
  char *v10; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9[1] = 0;
  if ( !a2 || !a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v4 = a1;
  v5 = 0x3FFFFFFFLL;
  do
  {
    if ( !*(_WORD *)v4 )
      break;
    v4 += 2;
    --v5;
  }
  while ( v5 );
  v6 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
  {
    v9[0] = v5 != 0 ? 0x3FFFFFFF - v5 : 0;
    v10 = a1;
    v6 = PackageSid::FamilyMonikerStringToSid((const struct Common::COMMON_STRING *)v9, a2);
    if ( (v6 & 0x80000000) == 0 )
      return 0LL;
    v7 = 173LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x119,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v6,
      v8);
    v7 = 172LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v7,
    (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)v6,
    (int)"Moniker %ws",
    a1);
  return v6;
}
