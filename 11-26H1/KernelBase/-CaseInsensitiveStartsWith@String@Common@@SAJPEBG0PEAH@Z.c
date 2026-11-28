/*
 * XREFs of ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x1800F190C
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180043068 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x1800F1A00 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveStartsWith(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        int *a3)
{
  int v6; // edi
  __int64 v7; // r9
  const unsigned __int16 *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  const unsigned __int16 *v11; // rax
  __int64 v12; // rdx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 )
  {
    v9 = -2147024809;
LABEL_16:
    v14 = 47LL;
LABEL_17:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v9);
    return v9;
  }
  v6 = 1;
  v7 = 0x3FFFFFFFLL;
  v8 = a1;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v7;
  }
  while ( v7 );
  v9 = v7 == 0 ? 0x80070057 : 0;
  if ( !v7 )
    goto LABEL_16;
  if ( !a2 )
  {
    v9 = -2147024809;
LABEL_19:
    v14 = 48LL;
    goto LABEL_17;
  }
  v10 = 0x3FFFFFFFLL;
  v11 = a2;
  do
  {
    if ( !*v11 )
      break;
    ++v11;
    --v10;
  }
  while ( v10 );
  v9 = v10 == 0 ? 0x80070057 : 0;
  v12 = (0x3FFFFFFF - v10) & ((unsigned __int128)-(__int128)(unsigned __int64)v10 >> 64);
  if ( !v10 )
    goto LABEL_19;
  if ( ((0x3FFFFFFF - (_DWORD)v7) & (unsigned int)-(v7 != 0)) < (unsigned int)v12
    || (unsigned int)Common::String::CaseInsensitiveCompare(a1, v12, a2, v12) )
  {
    v6 = 0;
  }
  *a3 = v6;
  return 0LL;
}
