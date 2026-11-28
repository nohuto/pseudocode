/*
 * XREFs of ?GetHkl@KeyboardInputProfile@@QEBAPEAUHKL__@@XZ @ 0x1802B9EE0
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x1802B0EC4 (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z @ 0x1802B3638 (-_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z.c)
 * Callees:
 *     ?IsCustomProfile@KeyboardInputProfile@@QEBA_NXZ @ 0x1802B18FC (-IsCustomProfile@KeyboardInputProfile@@QEBA_NXZ.c)
 */

unsigned __int64 __fastcall KeyboardInputProfile::GetHkl(KeyboardInputProfile *this)
{
  __int16 v1; // r9
  __int64 v2; // rdx
  KeyboardInputProfile *v3; // r8
  unsigned int v4; // ecx
  __int16 v5; // r11
  unsigned int v6; // ecx
  char IsCustomProfile; // al
  __int64 v8; // r8
  int v9; // r9d
  __int16 v10; // r10
  __int16 v11; // r11
  unsigned __int16 v12; // cx

  v1 = *(_WORD *)this;
  v2 = 0LL;
  v3 = this;
  if ( *(_WORD *)this )
  {
    v4 = *((_DWORD *)this + 1);
    if ( v4 )
    {
      v5 = -4096;
      if ( *((_WORD *)v3 + 26)
        || (v6 = HIWORD(v4), (v6 & 0xF000) == 0xE000)
        || !(_WORD)v6 && !KeyboardInputProfile::IsCustomProfile(v3) )
      {
        if ( *((_QWORD *)v3 + 5) != v2 || v1 != 3072 )
        {
          if ( ((unsigned __int16)v5 & (unsigned __int16)HIWORD(*((_DWORD *)v3 + 1))) == -8192 )
          {
            LODWORD(v2) = *((_DWORD *)v3 + 1);
            return (int)v2 & (unsigned __int64)-(__int64)((_DWORD)v2 != 0);
          }
          IsCustomProfile = KeyboardInputProfile::IsCustomProfile(v3);
          if ( *(_WORD *)(v8 + 52) == (_WORD)v2 )
          {
            if ( IsCustomProfile || v10 )
              return (int)v2 & (unsigned __int64)-(__int64)((_DWORD)v2 != 0);
            v12 = *(_WORD *)(v8 + 4);
          }
          else
          {
            v12 = *(_WORD *)(v8 + 52) | (v11 + (IsCustomProfile != 0 ? 0xD000 : 0));
          }
          if ( v12 )
            LODWORD(v2) = v9 | (v12 << 16);
        }
      }
    }
  }
  return (int)v2 & (unsigned __int64)-(__int64)((_DWORD)v2 != 0);
}
