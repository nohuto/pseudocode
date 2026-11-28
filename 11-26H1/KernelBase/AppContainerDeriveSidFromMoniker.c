/*
 * XREFs of AppContainerDeriveSidFromMoniker @ 0x1800A0920
 * Callers:
 *     _lambda_24ba7880f722b17e98f1ec7135e0ae99_::operator() @ 0x180149BAC (_lambda_24ba7880f722b17e98f1ec7135e0ae99_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x1800A0B44 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 */

__int64 __fastcall AppContainerDeriveSidFromMoniker(char *a1, void **a2)
{
  char *v4; // rax
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = 0LL;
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
    *((_QWORD *)&v8 + 1) = a1;
    LODWORD(v8) = 0x3FFFFFFF - v5;
    v6 = PackageSid::FamilyMonikerStringToSid((const struct Common::COMMON_STRING *)&v8, a2);
    if ( (v6 & 0x80000000) == 0 )
      return 0LL;
    v7 = 173LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x119,
      (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v6);
    v7 = 172LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v7,
    (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)v6,
    (__int64)"Moniker %ws",
    a1,
    v8);
  return v6;
}
