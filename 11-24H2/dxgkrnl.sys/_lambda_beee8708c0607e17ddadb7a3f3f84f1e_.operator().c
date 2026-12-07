/*
 * XREFs of _lambda_beee8708c0607e17ddadb7a3f3f84f1e_::operator()
 * Callers:
 *     ?BuildDynamicVideoPresentTargetChildRelations@DMMVIDEOPRESENTTARGETSET@@QEAAJIPEAKPEAIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 * Callees:
 *     <none>
 */

_DWORD *__fastcall lambda_beee8708c0607e17ddadb7a3f3f84f1e_::operator()(__int64 a1, int a2)
{
  __int64 v4; // rdx
  _DWORD *result; // rax

  if ( **(_DWORD **)a1 <= **(_DWORD **)(a1 + 8) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1785;
  }
  v4 = **(_QWORD **)(a1 + 16);
  result = *(_DWORD **)a1;
  *(_DWORD *)(v4 + 4LL * (unsigned int)--*result) = a2;
  return result;
}
