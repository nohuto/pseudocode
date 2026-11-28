/*
 * XREFs of ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x18015070C
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x180150D58 (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x180150E78 (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x18015084C (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1801508F4 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatName<char,char const *>(
        ReservedForLocalUse *this,
        __int64 a2,
        unsigned int *a3,
        _BYTE *a4)
{
  unsigned int *v4; // rsi
  ReservedForLocalUse *v5; // rdi
  unsigned int v6; // r11d
  ReservedForLocalUse *v7; // r10
  char v8; // bl
  _BYTE *v9; // r9
  __int64 v10; // r10
  int v11; // r11d

  *a3 = 0;
  v4 = a3;
  v5 = this;
  if ( !this )
    return 0;
  v6 = 0;
  v7 = this;
  v8 = 1;
  while ( *(_BYTE *)v7 )
  {
    if ( v6 >= 0x32 )
      return 0;
    LOBYTE(this) = *(_BYTE *)v7;
    LOBYTE(a3) = *(_BYTE *)v7;
    if ( !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(this, a2, a3, a4) )
      return 0;
    *v9 = (_BYTE)a3;
    v7 = (ReservedForLocalUse *)(v10 + 1);
    a4 = v9 + 1;
    v6 = v11 + 1;
    *v4 = v6;
  }
  if ( v6 < 3
    || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>(
                          (char *)(unsigned int)((_DWORD)v7 - (_DWORD)v5),
                          v5) )
  {
    return 0;
  }
  return v8;
}
