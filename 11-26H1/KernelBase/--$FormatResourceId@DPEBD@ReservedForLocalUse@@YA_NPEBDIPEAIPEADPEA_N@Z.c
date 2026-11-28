/*
 * XREFs of ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z @ 0x1801585F0
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x180158C94 (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x1801586A8 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x180158754 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatResourceId<char,char const *>(
        ReservedForLocalUse *this,
        unsigned int a2,
        unsigned int *a3,
        _BYTE *a4,
        _BYTE *a5)
{
  ReservedForLocalUse *v5; // r10
  _BYTE *v7; // rcx
  unsigned int v8; // r8d
  ReservedForLocalUse *v9; // rsi
  unsigned int v10; // ebx
  _BYTE *v11; // r9
  char v12; // r11

  v5 = this;
  v7 = a5;
  v8 = a2;
  *a5 = 0;
  if ( !v5 || !*(_BYTE *)v5 )
  {
    *a3 = 0;
    return 1;
  }
  if ( *(_BYTE *)v5 != 126 || *((_BYTE *)v5 + 1) )
  {
    v9 = v5;
    if ( a2 >= 0x1E )
      v8 = 30;
    v10 = 0;
    while ( *(_BYTE *)v9 )
    {
      if ( v10 >= v8 )
        return 0;
      LOBYTE(v7) = *(_BYTE *)v9;
      if ( !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(v7) )
        return 0;
      *v11 = v12;
      v9 = (ReservedForLocalUse *)((char *)v9 + 1);
      ++v10;
    }
    if ( !(unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>((char *)v10, v5) )
    {
      *a3 = v10;
      return 1;
    }
    return 0;
  }
  if ( !a2 )
    return 0;
  *a4 = 126;
  *a3 = 1;
  *a5 = 1;
  return 1;
}
