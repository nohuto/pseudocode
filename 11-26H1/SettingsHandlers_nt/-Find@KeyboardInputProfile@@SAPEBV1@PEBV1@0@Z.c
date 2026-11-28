/*
 * XREFs of ?Find@KeyboardInputProfile@@SAPEBV1@PEBV1@0@Z @ 0x1802647A0
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x18025B89C (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 * Callees:
 *     ??8KeyboardInputProfile@@QEBA_NAEBV0@@Z @ 0x180264674 (--8KeyboardInputProfile@@QEBA_NAEBV0@@Z.c)
 */

const struct KeyboardInputProfile *__fastcall KeyboardInputProfile::Find(
        const struct KeyboardInputProfile *a1,
        const struct KeyboardInputProfile *a2)
{
  while ( a1 && !KeyboardInputProfile::operator==((__int64)a1, (__int64)a2) )
    a1 = (const struct KeyboardInputProfile *)*((_QWORD *)a1 + 9);
  return a1;
}
