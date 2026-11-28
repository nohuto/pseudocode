/*
 * XREFs of ??$?RVrandom_device@std@@@?$uniform_real_distribution@N@std@@QEAANAEAVrandom_device@1@@Z @ 0x1801E6CAC
 * Callers:
 *     ??$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z @ 0x1801E6C84 (--$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z.c)
 * Callees:
 *     <none>
 */

__m128 __fastcall std::uniform_real_distribution<double>::operator()<std::random_device>(__int64 a1)
{
  unsigned __int64 v2; // rbx
  unsigned int v3; // eax
  __int128 v4; // xmm1
  __int64 v5; // rcx
  double v6; // xmm0_8

  v2 = (unsigned __int64)std::_Random_device() >> 11;
  v3 = std::_Random_device();
  v4 = *(unsigned __int64 *)(a1 + 8);
  *(double *)&v4 = *(double *)&v4 - *(double *)a1;
  v5 = v2 + ((unsigned __int64)v3 << 21);
  if ( v5 < 0 )
    v6 = (double)(int)(v2 & 1 | ((v2 + ((unsigned __int64)v3 << 21)) >> 1))
       + (double)(int)(v2 & 1 | ((v2 + ((unsigned __int64)v3 << 21)) >> 1));
  else
    v6 = (double)(int)v5;
  *(double *)&v4 = *(double *)&v4 * (v6 * 1.110223024625157e-16) + *(double *)a1;
  return (__m128)v4;
}
