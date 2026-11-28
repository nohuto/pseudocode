/*
 * XREFs of ?_IsKnownColor@AccentColors@@CA_NK_N@Z @ 0x1802BD488
 * Callers:
 *     ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x1802BCF80 (-UpdateHistory@AccentColors@@SAJK_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?GetColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x1802BC67C (-GetColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x1802BC720 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 */

char __fastcall AccentColors::_IsKnownColor(int a1, char a2)
{
  int v2; // ebx
  int v4; // ecx
  unsigned int *v5; // rdx
  unsigned int *v6; // rcx
  int v8; // [rsp+20h] [rbp-108h] BYREF
  unsigned int v9[10]; // [rsp+28h] [rbp-100h] BYREF
  unsigned int v10[48]; // [rsp+50h] [rbp-D8h] BYREF

  v2 = 0;
  if ( !a2 )
  {
    v8 = 48;
    if ( (int)AccentColors::GetColorChoices(&v8, v10) >= 0 )
    {
      v4 = 0;
      v5 = v10;
      while ( v4 < v8 )
      {
        if ( ((*v5 ^ a1) & 0xFFFFFF) == 0 )
          return 1;
        ++v4;
        ++v5;
      }
    }
  }
  v8 = 8;
  if ( (int)OEMAccentColors::GetColorChoices(&v8, v9) >= 0 )
  {
    v6 = v9;
    while ( v2 < v8 )
    {
      if ( ((*v6 ^ a1) & 0xFFFFFF) == 0 )
        return 1;
      ++v2;
      ++v6;
    }
  }
  return 0;
}
