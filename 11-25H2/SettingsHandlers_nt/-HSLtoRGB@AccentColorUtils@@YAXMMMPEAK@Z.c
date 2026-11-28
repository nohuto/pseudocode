/*
 * XREFs of ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z @ 0x1802BCB70
 * Callers:
 *     HandleGraysBlacksAndWhites @ 0x1802BCD0C (HandleGraysBlacksAndWhites.c)
 * Callees:
 *     ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAM00@Z @ 0x1802BCBFC (-HSLtoRGB@AccentColorUtils@@YAXMMMPEAM00@Z.c)
 */

void __fastcall AccentColorUtils::HSLtoRGB(AccentColorUtils *this, float a2, float a3, float a4)
{
  unsigned int *v4; // r8
  float v5[6]; // [rsp+30h] [rbp-18h] BYREF
  float v6; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0.0;
  AccentColorUtils::HSLtoRGB(this, a2, a3, a4, v5, &v6, 0LL);
  *v4 = (unsigned __int8)(int)(float)(v5[1] * 255.0) | ((unsigned __int8)(int)(float)(v5[0] * 255.0) << 8) | (((int)(float)(v6 * 255.0) | 0xFFFFFF00) << 16);
}
