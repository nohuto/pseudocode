/*
 * XREFs of ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z @ 0x180150798
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x180150E78 (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x18015084C (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1801508F4 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatResourceId<char,char const *>(
        ReservedForLocalUse *this,
        __int64 a2,
        unsigned int *a3,
        _BYTE *a4,
        _BYTE *a5)
{
  __int64 v6; // r8
  ReservedForLocalUse *v7; // r11
  char v8; // r10
  ReservedForLocalUse *v9; // rsi
  unsigned int v10; // ebx
  _BYTE *v11; // r9
  char v12; // r10

  v6 = (unsigned int)a2;
  v7 = this;
  *a5 = 0;
  if ( !this || (v8 = *(_BYTE *)this) == 0 )
  {
    *a3 = 0;
    return 1;
  }
  if ( v8 != 126 || *((_BYTE *)this + 1) )
  {
    v9 = this;
    if ( (unsigned int)a2 >= 0x1E )
      v6 = 30LL;
    v10 = 0;
    while ( v8 )
    {
      if ( v10 >= (unsigned int)v6 )
        return 0;
      LOBYTE(this) = v8;
      if ( !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(this, a2, v6, a4) )
        return 0;
      v9 = (ReservedForLocalUse *)((char *)v9 + 1);
      *v11 = v12;
      a4 = v11 + 1;
      ++v10;
      v8 = *(_BYTE *)v9;
    }
    if ( !(unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>((char *)v10, v7) )
    {
      *a3 = v10;
      return 1;
    }
    return 0;
  }
  if ( !(_DWORD)a2 )
    return 0;
  *a4 = 126;
  *a3 = 1;
  *a5 = 1;
  return 1;
}
