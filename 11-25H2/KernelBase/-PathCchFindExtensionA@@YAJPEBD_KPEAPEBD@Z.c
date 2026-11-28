/*
 * XREFs of ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x180039400
 * Callers:
 *     PathFindExtensionA @ 0x180036B30 (PathFindExtensionA.c)
 *     PathRemoveExtensionA @ 0x180112A80 (PathRemoveExtensionA.c)
 * Callees:
 *     CharNextA @ 0x180039730 (CharNextA.c)
 */

__int64 __fastcall PathCchFindExtensionA(CHAR *a1, __int64 a2, const char **a3)
{
  const char *v4; // rbx
  const char *v5; // rdi
  CHAR v6; // al
  __int64 result; // rax

  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFF )
    return 2147942487LL;
  v4 = 0LL;
  v5 = &a1[a2];
  if ( a1 >= &a1[a2] )
    return 2147942487LL;
  while ( 1 )
  {
    v6 = *a1;
    if ( !*a1 )
      break;
    switch ( v6 )
    {
      case ' ':
        goto LABEL_10;
      case '.':
        v4 = a1;
        break;
      case '\\':
LABEL_10:
        v4 = 0LL;
        break;
    }
    a1 = CharNextA(a1);
    if ( a1 >= v5 )
      return 2147942487LL;
  }
  if ( !v4 )
    v4 = a1;
  result = 0LL;
  *a3 = v4;
  return result;
}
