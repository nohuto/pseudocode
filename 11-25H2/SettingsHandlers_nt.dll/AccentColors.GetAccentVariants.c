/*
 * XREFs of ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z
 * Callers:
 *     ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z
 *     HandleGraysBlacksAndWhites
 */

void __fastcall AccentColors::GetAccentVariants(
        __int64 a1,
        float a2,
        float a3,
        double a4,
        bool a5,
        unsigned int *const a6)
{
  __int64 v6; // rdx
  int v7; // edi
  _DWORD *palette_from_color; // rax
  unsigned int v9; // ecx
  __int64 v10; // xmm0_8
  _DWORD v11[10]; // [rsp+30h] [rbp-28h] BYREF

  v7 = a1;
  if ( !HandleGraysBlacksAndWhites(a1, v6, a3, a4) )
  {
    palette_from_color = palette_formula::get_palette_from_color(v11, v7);
    v9 = palette_from_color[6];
    v10 = *((_QWORD *)palette_from_color + 2);
    *(_OWORD *)a6 = *(_OWORD *)palette_from_color;
    *((_QWORD *)a6 + 2) = v10;
    a6[6] = v9;
  }
}
