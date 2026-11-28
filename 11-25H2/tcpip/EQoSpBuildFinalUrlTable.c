/*
 * XREFs of EQoSpBuildFinalUrlTable @ 0x140259538
 * Callers:
 *     EQoSpBuildFinalTables @ 0x1402591B8 (EQoSpBuildFinalTables.c)
 * Callees:
 *     EQoSCreateUrlSection @ 0x14016D140 (EQoSCreateUrlSection.c)
 *     EQoSSetUrlEntry @ 0x14016DF7C (EQoSSetUrlEntry.c)
 */

__int64 __fastcall EQoSpBuildFinalUrlTable(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  __int64 v5; // r14
  __int64 result; // rax
  __int64 v9; // rbp
  __int64 *v10; // rdi
  const void **i; // rbx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0LL;
  v4 = *(_DWORD *)(a1 + 16);
  v5 = 0LL;
  if ( v4 )
  {
    result = EQoSCreateUrlSection(v4, &v12);
    if ( (int)result < 0 )
      return result;
    v9 = v12;
    *(_QWORD *)(a2 + 56) = v12;
    v10 = (__int64 *)(a1 + 24);
    for ( i = *(const void ***)(a1 + 24); i != (const void **)v10; i = (const void **)*i )
    {
      result = EQoSSetUrlEntry(
                 (unsigned __int16 *)(v9 + 96 * v5 + 8),
                 i + 2,
                 (__int64)(i + 4),
                 (__int64)(i + 9),
                 i + 13);
      v5 = (unsigned int)(v5 + 1);
      if ( (int)result < 0 )
        return result;
      ++*(_DWORD *)(a3 + 4);
    }
  }
  return 0LL;
}
