/*
 * XREFs of ?RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_N@Z @ 0x1801B5ED0
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x1801BF970 (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     ?ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801B44B0 (-ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 */

char __fastcall re2::Regexp::RequiredPrefixForAccel(char *a1, _QWORD *a2, _BYTE *a3)
{
  char *v5; // rbx
  _BYTE *v6; // rax
  char v7; // cl
  unsigned __int16 v8; // ax
  char *v9; // rbx
  char **v10; // rax
  unsigned __int16 v11; // ax
  char *v12; // rbx
  char *v14; // rdx
  unsigned int v15; // r8d

  a2[2] = 0LL;
  v5 = a1;
  v6 = a2;
  if ( a2[3] > 0xFuLL )
    v6 = (_BYTE *)*a2;
  *v6 = 0;
  *a3 = 0;
  v7 = *a1;
  if ( v7 == 5 )
  {
    v8 = *((_WORD *)v5 + 3);
    if ( v8 )
    {
      v9 = v5 + 8;
      if ( v8 > 1u )
        v9 = *(char **)v9;
      v5 = *(char **)v9;
      v7 = *v5;
    }
  }
  while ( v7 == 11 )
  {
    v10 = (char **)(v5 + 8);
    if ( *((_WORD *)v5 + 3) > 1u )
      v10 = (char **)*v10;
    v5 = *v10;
    v7 = **v10;
    if ( v7 == 5 )
    {
      v11 = *((_WORD *)v5 + 3);
      if ( !v11 )
        break;
      v12 = v5 + 8;
      if ( v11 > 1u )
        v12 = *(char **)v12;
      v5 = *(char **)v12;
      v7 = *v5;
    }
  }
  if ( (unsigned __int8)(v7 - 3) > 1u )
    return 0;
  if ( v7 == 3 )
  {
    v14 = v5 + 24;
    v15 = 1;
  }
  else
  {
    v14 = (char *)*((_QWORD *)v5 + 4);
    v15 = *((_DWORD *)v5 + 6);
  }
  re2::ConvertRunesToBytes((v5[2] & 0x20) != 0, v14, v15, (re2 *)a2);
  *a3 = v5[2] & 1;
  return 1;
}
