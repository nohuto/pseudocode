/*
 * XREFs of ?IsCustomProfile@KeyboardInputProfile@@QEBA_NXZ
 * Callers:
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z
 *     ?GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ
 * Callees:
 *     ?IsBcp47Language@KeyboardInputProfile@@QEBA_NXZ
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
  {
    return 1;
  }
  v4 = *(_QWORD *)(v2 + 8) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v4 )
  {
    v4 = *(_QWORD *)(v2 + 16) - *(_QWORD *)GUID_NULL.Data4;
  }
  if ( v4 )
  {
    return 1;
  }
  return v3;
}
