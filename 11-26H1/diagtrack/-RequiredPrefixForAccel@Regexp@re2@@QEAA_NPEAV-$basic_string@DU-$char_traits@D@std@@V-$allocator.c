/*
 * XREFs of ?RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_N@Z @ 0x18021A050
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x180223650 (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     ?ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180217EC0 (-ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 */

char __fastcall re2::Regexp::RequiredPrefixForAccel(char *a1, __int64 *a2, _BYTE *a3)
{
  char *v5; // rbx
  _BYTE *v6; // rax
  char v7; // al
  unsigned __int16 v8; // cx
  char *v9; // rbx
  char **v10; // rax
  char v11; // al
  unsigned __int16 v12; // ax
  char *v13; // rbx
  char v14; // al
  char *v16; // rdx
  unsigned int v17; // r8d

  a2[2] = 0LL;
  v5 = a1;
  v6 = a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v6 = (_BYTE *)*a2;
  *v6 = 0;
  *a3 = 0;
  v7 = *a1;
  if ( *a1 == 5 )
  {
    v8 = *((_WORD *)a1 + 3);
    if ( v8 )
    {
      v9 = v5 + 8;
      if ( v8 > 1u )
        v9 = *(char **)v9;
      v5 = *(char **)v9;
      v7 = *v5;
    }
  }
  if ( v7 == 11 )
  {
    do
    {
      v10 = (char **)(v5 + 8);
      if ( *((_WORD *)v5 + 3) > 1u )
        v10 = (char **)*v10;
      v5 = *v10;
      v11 = **v10;
      if ( v11 == 5 )
      {
        v12 = *((_WORD *)v5 + 3);
        if ( !v12 )
          break;
        v13 = v5 + 8;
        if ( v12 > 1u )
          v13 = *(char **)v13;
        v5 = *(char **)v13;
        v11 = *v5;
      }
    }
    while ( v11 == 11 );
  }
  v14 = *v5;
  if ( *v5 != 3 && v14 != 4 )
    return 0;
  if ( v14 == 3 )
  {
    v16 = v5 + 24;
    v17 = 1;
  }
  else
  {
    v16 = (char *)*((_QWORD *)v5 + 4);
    v17 = *((_DWORD *)v5 + 6);
  }
  re2::ConvertRunesToBytes((v5[2] & 0x20) != 0, v16, v17, a2);
  *a3 = v5[2] & 1;
  return 1;
}
