/*
 * XREFs of ?PreVisit@RepetitionWalker@re2@@UEAAHPEAVRegexp@2@HPEA_N@Z @ 0x1801BC750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::RepetitionWalker::PreVisit(
        re2::RepetitionWalker *this,
        struct re2::Regexp *a2,
        unsigned int a3,
        bool *a4)
{
  int v4; // ecx
  bool v5; // cc
  __int64 result; // rax

  if ( *(_BYTE *)a2 != 10 )
    return a3;
  v4 = *((_DWORD *)a2 + 6);
  v5 = v4 <= 0;
  if ( v4 < 0 )
  {
    v4 = *((_DWORD *)a2 + 7);
    v5 = v4 <= 0;
  }
  result = a3;
  if ( !v5 )
    return (unsigned int)((int)a3 / v4);
  return result;
}
