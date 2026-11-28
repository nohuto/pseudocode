/*
 * XREFs of ?FindDefault@KeyboardInputProfile@@SAPEBV1@PEBV1@_N@Z @ 0x1802B9EB4
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x1802B0EC4 (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

const struct KeyboardInputProfile *__fastcall KeyboardInputProfile::FindDefault(
        const struct KeyboardInputProfile *a1,
        char a2)
{
  unsigned __int64 v2; // r8

  v2 = (unsigned __int64)a1 & -(__int64)(a2 != 0);
  while ( a1 )
  {
    if ( *((int *)a1 + 15) < 0 )
      return a1;
    a1 = (const struct KeyboardInputProfile *)*((_QWORD *)a1 + 9);
  }
  return (const struct KeyboardInputProfile *)v2;
}
