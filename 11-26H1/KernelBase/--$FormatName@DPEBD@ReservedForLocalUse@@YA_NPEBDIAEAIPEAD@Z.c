/*
 * XREFs of ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x180129E54
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x180158C94 (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x1801586A8 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x180158754 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatName<char,char const *>(
        ReservedForLocalUse *this,
        __int64 a2,
        unsigned int *a3)
{
  ReservedForLocalUse *v4; // rdi
  unsigned int v5; // r10d
  ReservedForLocalUse *v6; // r11
  char v7; // bl
  char v8; // r8
  _BYTE *v9; // r9
  int v10; // r10d
  __int64 v11; // r11

  *a3 = 0;
  v4 = this;
  if ( !this )
    return 0;
  v5 = 0;
  v6 = this;
  v7 = 1;
  while ( *(_BYTE *)v6 )
  {
    if ( v5 >= 0x32 )
      return 0;
    LOBYTE(this) = *(_BYTE *)v6;
    if ( !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(this) )
      return 0;
    *v9 = v8;
    v6 = (ReservedForLocalUse *)(v11 + 1);
    v5 = v10 + 1;
    *a3 = v5;
  }
  if ( v5 < 3
    || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>(
                          (char *)(unsigned int)((_DWORD)v6 - (_DWORD)v4),
                          v4) )
  {
    return 0;
  }
  return v7;
}
