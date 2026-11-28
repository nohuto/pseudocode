/*
 * XREFs of ?runetochar@re2@@YAHPEADPEBH@Z @ 0x1801A2E00
 * Callers:
 *     ?ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801B4610 (-ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?ConvertLatin1ToUTF8@re2@@YAXAEBVStringPiece@1@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801B8AE0 (-ConvertLatin1ToUTF8@re2@@YAXAEBVStringPiece@1@PEAV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE490 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?Literal@Compiler@re2@@QEAA?AUFrag@2@H_N@Z @ 0x1801C0140 (-Literal@Compiler@re2@@QEAA-AUFrag@2@H_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::runetochar(re2 *this, char *a2, const int *a3)
{
  unsigned int v3; // r8d
  __int64 result; // rax
  char v5; // dl
  unsigned int v6; // eax
  char v7; // r9

  v3 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 > 0x7Fu )
  {
    if ( v3 > 0x7FF )
    {
      if ( v3 > 0x10FFFF )
        v3 = 65533;
      v5 = (v3 >> 6) & 0x3F | 0x80;
      v6 = v3 >> 12;
      v7 = v3 & 0x3F | 0x80;
      if ( v3 > 0xFFFF )
      {
        *((_BYTE *)this + 2) = v5;
        *((_BYTE *)this + 1) = v6 & 0x3F | 0x80;
        result = 4LL;
        *((_BYTE *)this + 3) = v7;
        *(_BYTE *)this = (v3 >> 18) | 0xF0;
      }
      else
      {
        *((_BYTE *)this + 1) = v5;
        *(_BYTE *)this = v6 | 0xE0;
        result = 3LL;
        *((_BYTE *)this + 2) = v7;
      }
    }
    else
    {
      *(_BYTE *)this = (v3 >> 6) | 0xC0;
      *((_BYTE *)this + 1) = v3 & 0x3F | 0x80;
      return 2LL;
    }
  }
  else
  {
    result = 1LL;
    *(_BYTE *)this = v3;
  }
  return result;
}
