/*
 * XREFs of ?GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ
 * Callers:
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z
 * Callees:
 *     ?IsBcp47Language@KeyboardInputProfile@@QEBA_NXZ
 *     ?IsCustomProfile@KeyboardInputProfile@@QEBA_NXZ
 */

unsigned __int64 __fastcall KeyboardInputProfile::GetHkl(KeyboardInputProfile *this)
{
  int v1; // ebx
  __int64 v2; // r8
  int v3; // r9d
  char IsCustomProfile; // al
  __int64 v5; // rcx
  __int16 v6; // r10
  __int16 v7; // r11
  unsigned __int16 v8; // cx

  v1 = *(unsigned __int16 *)this;
  v2 = 0LL;
  if ( (_WORD)v1 )
  {
    v3 = *((_DWORD *)this + 1);
    if ( v3 )
    {
      if ( (*((_WORD *)this + 26)
         || (HIWORD(v3) & 0xF000) == 0xE000
         || !HIWORD(v3) && !KeyboardInputProfile::IsCustomProfile(this))
        && (*((_QWORD *)this + 5) != v2 || !KeyboardInputProfile::IsBcp47Language(this)) )
      {
        if ( (HIWORD(v3) & 0xF000) == 0xE000 )
        {
          LODWORD(v2) = v3;
          return (int)v2 & (unsigned __int64)-(__int64)((_DWORD)v2 != 0);
        }
        IsCustomProfile = KeyboardInputProfile::IsCustomProfile(this);
        if ( v7 )
        {
          v8 = v7 | (IsCustomProfile != 0 ? -16384 : -4096);
        }
        else
        {
          if ( IsCustomProfile || v6 )
          {
            return (int)v2 & (unsigned __int64)-(__int64)((_DWORD)v2 != 0);
          }
          v8 = *(_WORD *)(v5 + 4);
        }
        if ( v8 )
        {
          LODWORD(v2) = v1 | (v8 << 16);
        }
      }
    }
  }
  return (int)v2 & (unsigned __int64)-(__int64)((_DWORD)v2 != 0);
}
