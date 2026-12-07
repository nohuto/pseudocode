/*
 * XREFs of ?IsBcp47Language@KeyboardInputProfile@@QEBA_NXZ
 * Callers:
 *     ?GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ
 *     ?IsCustomProfile@KeyboardInputProfile@@QEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall KeyboardInputProfile::IsBcp47Language(KeyboardInputProfile *this)
{
  bool result; // al

  result = 0;
  if ( *(_WORD *)this == 3072 )
  {
    return *((_QWORD *)this + 5) != 0LL;
  }
  return result;
}
