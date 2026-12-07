/*
 * XREFs of _lambda_511ac2b97c1247323f798affe6b4aaf6_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     rimEndAllActiveContactsWorker
 */

NTSTATUS __fastcall lambda_511ac2b97c1247323f798affe6b4aaf6_::_lambda_invoker_cdecl_(__int64 a1)
{
  NTSTATUS result; // eax
  __int64 i; // rbx

  result = *(_DWORD *)(a1 + 84);
  if ( (result & 0x14) != 0 )
  {
    for ( i = *(_QWORD *)(a1 + 424); i; i = *(_QWORD *)(i + 40) )
    {
      result = *(_DWORD *)(i + 184);
      if ( (result & 0x80u) != 0 && (*(_DWORD *)(i + 168) & 0x2000) != 0 )
      {
        result = rimEndAllActiveContactsWorker((struct RawInputManagerObject *)a1, *(_QWORD *)(i + 480), 0LL);
      }
    }
  }
  return result;
}
