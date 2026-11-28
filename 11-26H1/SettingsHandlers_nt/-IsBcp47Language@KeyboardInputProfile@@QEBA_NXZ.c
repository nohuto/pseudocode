/*
 * XREFs of ?IsBcp47Language@KeyboardInputProfile@@QEBA_NXZ @ 0x18025C318
 * Callers:
 *     ?IsCustomProfile@KeyboardInputProfile@@QEBA_NXZ @ 0x18025C334 (-IsCustomProfile@KeyboardInputProfile@@QEBA_NXZ.c)
 *     ?GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ @ 0x180264854 (-GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall KeyboardInputProfile::IsBcp47Language(KeyboardInputProfile *this)
{
  bool result; // al

  result = 0;
  if ( *(_WORD *)this == 3072 )
    return *((_QWORD *)this + 5) != 0LL;
  return result;
}
