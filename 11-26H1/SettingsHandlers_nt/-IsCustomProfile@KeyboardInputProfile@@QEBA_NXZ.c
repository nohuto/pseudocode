/*
 * XREFs of ?IsCustomProfile@KeyboardInputProfile@@QEBA_NXZ @ 0x18025C334
 * Callers:
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z @ 0x18025E054 (-_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z.c)
 *     ?GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ @ 0x180264854 (-GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ.c)
 * Callees:
 *     ?IsBcp47Language@KeyboardInputProfile@@QEBA_NXZ @ 0x18025C318 (-IsBcp47Language@KeyboardInputProfile@@QEBA_NXZ.c)
 */

char __fastcall KeyboardInputProfile::IsCustomProfile(KeyboardInputProfile *this)
{
  bool IsBcp47Language; // al
  __int64 v2; // rcx
  char v3; // dl
  __int64 v4; // rax

  IsBcp47Language = KeyboardInputProfile::IsBcp47Language(this);
  v3 = 0;
  if ( IsBcp47Language )
    return 1;
  v4 = *(_QWORD *)(v2 + 8) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v4 )
    v4 = *(_QWORD *)(v2 + 16) - *(_QWORD *)GUID_NULL.Data4;
  if ( v4 )
    return 1;
  return v3;
}
