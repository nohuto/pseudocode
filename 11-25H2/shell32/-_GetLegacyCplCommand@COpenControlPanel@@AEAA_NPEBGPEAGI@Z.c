/*
 * XREFs of ?_GetLegacyCplCommand@COpenControlPanel@@AEAA_NPEBGPEAGI@Z @ 0x18032DC9C
 * Callers:
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x18032DF84 (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

char __fastcall COpenControlPanel::_GetLegacyCplCommand(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  char v3; // di
  LPCWCH *v4; // rsi
  int i; // ebx

  v3 = 0;
  v4 = (LPCWCH *)off_180655120;
  for ( i = 0; (unsigned __int64)i < 0xB; ++i )
  {
    if ( CompareStringOrdinal(a2, -1, *v4, -1, 1) == 2 )
      return (int)StringCchPrintfW(
                    a3,
                    260LL,
                    L"%%SystemRoot%%\\system32\\rundll32.exe %%SystemRoot%%\\system32\\shell32.dll,Control_RunDLL %s",
                    off_180655120[2 * i + 1]) >= 0;
    v4 += 2;
  }
  return v3;
}
