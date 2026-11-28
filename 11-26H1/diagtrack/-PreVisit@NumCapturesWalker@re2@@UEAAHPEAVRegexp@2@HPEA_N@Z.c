/*
 * XREFs of ?PreVisit@NumCapturesWalker@re2@@UEAAHPEAVRegexp@2@HPEA_N@Z @ 0x180219B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::NumCapturesWalker::PreVisit(
        re2::NumCapturesWalker *this,
        struct re2::Regexp *a2,
        unsigned int a3,
        bool *a4)
{
  __int64 result; // rax

  result = a3;
  if ( *(_BYTE *)a2 == 11 )
    ++*((_DWORD *)this + 14);
  return result;
}
