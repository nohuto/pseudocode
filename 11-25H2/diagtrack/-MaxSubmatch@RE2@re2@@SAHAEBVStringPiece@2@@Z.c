/*
 * XREFs of ?MaxSubmatch@RE2@re2@@SAHAEBVStringPiece@2@@Z @ 0x1801A2260
 * Callers:
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1801A0800 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::RE2::MaxSubmatch(const struct re2::StringPiece *a1)
{
  _BYTE *v1; // rbx
  unsigned int v2; // esi
  unsigned __int64 v3; // rbp
  unsigned int v4; // edi

  v1 = *(_BYTE **)a1;
  v2 = 0;
  v3 = *(_QWORD *)a1 + *((_QWORD *)a1 + 1);
  if ( *(_QWORD *)a1 < v3 )
  {
    do
    {
      if ( *v1 == 92 )
      {
        if ( (unsigned __int64)++v1 >= v3 )
          v4 = -1;
        else
          v4 = (char)*v1;
        if ( (unsigned int)_o_isdigit(v4) && (int)(v4 - 48) > (int)v2 )
          v2 = v4 - 48;
      }
      ++v1;
    }
    while ( (unsigned __int64)v1 < v3 );
  }
  return v2;
}
