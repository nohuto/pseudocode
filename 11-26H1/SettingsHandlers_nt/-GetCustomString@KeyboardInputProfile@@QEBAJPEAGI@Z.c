/*
 * XREFs of ?GetCustomString@KeyboardInputProfile@@QEBAJPEAGI@Z @ 0x1802647EC
 * Callers:
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z @ 0x18025E054 (-_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z.c)
 * Callees:
 *     ?GetTsfImeDefaultLayout@input_profile_settings@@YAIG@Z @ 0x180263674 (-GetTsfImeDefaultLayout@input_profile_settings@@YAIG@Z.c)
 *     ?MakeCustomString@input_profile_settings@@YAJ_KAEBU_GUID@@1IPEAGI@Z @ 0x1802638A0 (-MakeCustomString@input_profile_settings@@YAJ_KAEBU_GUID@@1IPEAGI@Z.c)
 */

__int64 __fastcall KeyboardInputProfile::GetCustomString(KeyboardInputProfile *this, unsigned __int16 *a2)
{
  __int64 v3; // rax
  KeyboardInputProfile *v4; // r10
  unsigned int v5; // r8d
  int TsfImeDefaultLayout; // eax
  unsigned __int64 v7; // r9

  v3 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  v4 = this;
  if ( !v3 )
    v3 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  v5 = 0;
  if ( v3 )
    TsfImeDefaultLayout = input_profile_settings::GetTsfImeDefaultLayout(
                            (input_profile_settings *)*(unsigned __int16 *)this,
                            (unsigned __int16)a2);
  else
    TsfImeDefaultLayout = *(unsigned __int16 *)this;
  v7 = *((unsigned int *)v4 + 1);
  if ( (_DWORD)v7 == TsfImeDefaultLayout )
    v7 = v5;
  return input_profile_settings::MakeCustomString(
           *((input_profile_settings **)v4 + 5),
           (const struct _GUID *)((char *)v4 + 8),
           (const struct _GUID *)((char *)v4 + 24),
           (const struct _GUID *)v7,
           a2);
}
