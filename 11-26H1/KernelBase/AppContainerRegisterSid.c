/*
 * XREFs of AppContainerRegisterSid @ 0x180065460
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180065704 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 */

__int64 __fastcall AppContainerRegisterSid(void *a1, char *a2, char *a3)
{
  __int64 result; // rax
  char *v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  char *v12; // rax
  __int128 v13; // [rsp+40h] [rbp-48h] BYREF
  __int128 v14; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = 0LL;
  v13 = 0LL;
  if ( !a1 || !a2 || !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v7 = a2;
  v8 = 0x3FFFFFFFLL;
  do
  {
    if ( !*(_WORD *)v7 )
      break;
    v7 += 2;
    --v8;
  }
  while ( v8 );
  v9 = v8 == 0 ? 0x80070057 : 0;
  if ( !v8 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x119,
      (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v9);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x5B,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)v9,
      (__int64)"Moniker %ws",
      a2);
    return v9;
  }
  *((_QWORD *)&v14 + 1) = a2;
  v10 = 0x3FFFFFFF - v8;
  v11 = 0x3FFFFFFFLL;
  LODWORD(v14) = v10;
  v12 = a3;
  do
  {
    if ( !*(_WORD *)v12 )
      break;
    v12 += 2;
    --v11;
  }
  while ( v11 );
  v9 = v11 == 0 ? 0x80070057 : 0;
  if ( !v11 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x119,
      (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v9);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x5C,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)v9,
      (__int64)"DispName %ws",
      a3);
    return v9;
  }
  *((_QWORD *)&v13 + 1) = a3;
  LODWORD(v13) = 0x3FFFFFFF - v11;
  v9 = AppContainerRegistration::RegisterSid(
         a1,
         (const struct Common::COMMON_STRING *)&v14,
         (const struct Common::COMMON_STRING *)&v13);
  result = 2147942583LL;
  if ( v9 != -2147024713 )
  {
    if ( (v9 & 0x80000000) == 0 )
      return 0LL;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x5F,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)v9,
      (__int64)"Moniker %ws DispName %ws",
      a2,
      a3);
    return v9;
  }
  return result;
}
