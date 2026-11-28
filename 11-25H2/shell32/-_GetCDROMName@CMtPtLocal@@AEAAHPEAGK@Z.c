/*
 * XREFs of ?_GetCDROMName@CMtPtLocal@@AEAAHPEAGK@Z @ 0x1805C4AD0
 * Callers:
 *     ?_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z @ 0x1805C4B60 (-_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMtPtLocal::_GetCDROMName(CMtPtLocal *this, unsigned __int16 *a2, int a3)
{
  unsigned int v3; // r9d
  UINT v6; // edx
  unsigned int i; // r10d

  v3 = 0;
  *a2 = 0;
  v6 = 9317;
  for ( i = 0; i < 0xE; ++i )
  {
    if ( (dword_180685CF0[3 * i] & *(_DWORD *)(*((_QWORD *)this + 72) + 40LL)) == dword_180685CF0[3 * i] )
    {
      v6 = dword_180685CF0[3 * i + 2];
      if ( !v6 )
        return v3;
      return (unsigned int)LoadStringW(g_hinst, v6, a2, a3);
    }
  }
  return (unsigned int)LoadStringW(g_hinst, v6, a2, a3);
}
