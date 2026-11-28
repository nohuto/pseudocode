/*
 * XREFs of ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x1802BC590
 * Callers:
 *     ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180188870 (-GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x180203FA8 (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 *     HandleGraysBlacksAndWhites @ 0x1802BCD0C (HandleGraysBlacksAndWhites.c)
 */

void __fastcall AccentColors::GetAccentVariants(int a1, float a2, float a3, float a4, bool a5, unsigned int *const a6)
{
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  _DWORD *palette_from_color; // rax
  unsigned int v11; // ecx
  __int64 v12; // xmm0_8
  _DWORD v13[10]; // [rsp+30h] [rbp-28h] BYREF

  if ( !(unsigned __int8)HandleGraysBlacksAndWhites(a1, v6, v7, v8) )
  {
    palette_from_color = palette_formula::get_palette_from_color(v13, a1);
    v11 = palette_from_color[6];
    v12 = *((_QWORD *)palette_from_color + 2);
    *(_OWORD *)a6 = *(_OWORD *)palette_from_color;
    *((_QWORD *)a6 + 2) = v12;
    a6[6] = v11;
  }
}
