/*
 * XREFs of ??$as_bytes@$$CBD$0?0@gsl@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@0@V?$span@$$CBD$0?0@0@@Z @ 0x18015ED14
 * Callers:
 *     ??$container_to_bytes@V?$basic_string_view@DU?$char_traits@D@utl@@@utl@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@@Z @ 0x1802FC44C (--$container_to_bytes@V-$basic_string_view@DU-$char_traits@D@utl@@@utl@@@gslp@@YA-AV-$span@$$CBW.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall gsl::as_bytes<char const,-1>(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r8

  v2 = *a2;
  v3 = a2[1];
  if ( *a2 == -1 )
    goto LABEL_4;
  *a1 = v2;
  a1[1] = v3;
  if ( !v3 )
  {
    while ( v2 )
    {
LABEL_4:
      v2 = _o_terminate(a1);
      __debugbreak();
    }
  }
  return a1;
}
