/*
 * XREFs of _lambda_315ad92e5be98155a16179dc024b8a3c_::operator()
 * Callers:
 *     ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 *     _lambda_315ad92e5be98155a16179dc024b8a3c_::_lambda_invoker_cdecl_
 * Callees:
 *     <none>
 */

bool __fastcall lambda_315ad92e5be98155a16179dc024b8a3c_::operator()(__int64 a1, unsigned __int8 a2, int a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  bool result; // al

  v3 = a3;
  v4 = a2;
  v5 = *(_QWORD *)(W32GetUserSessionState(a1) + 44480);
  result = 0;
  if ( v4 <= *(_DWORD *)(v5 + 144) )
  {
    v6 = *(_QWORD *)(W32GetUserSessionState(v5) + 50960);
    if ( (unsigned __int8)v4 >= *(_BYTE *)(v3 + v6) )
    {
      v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 50960);
      if ( (unsigned __int8)v4 <= *(_BYTE *)(v3 + v7 + 12)
        && (unsigned __int8)v4 <= *(_BYTE *)(v3 + *(_QWORD *)(W32GetUserSessionState(v7) + 50960) + 20) )
      {
        return 1;
      }
    }
  }
  return result;
}
