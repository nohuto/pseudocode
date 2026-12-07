/*
 * XREFs of _lambda_23cd897c47050bff0d2fbbbc5d471d8f_::operator()
 * Callers:
 *     ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 *     _lambda_23cd897c47050bff0d2fbbbc5d471d8f_::_lambda_invoker_cdecl_
 * Callees:
 *     <none>
 */

bool __fastcall lambda_23cd897c47050bff0d2fbbbc5d471d8f_::operator()(__int64 a1, unsigned __int8 a2, int a3)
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
    if ( (unsigned __int8)v4 <= *(_BYTE *)(v3 + v6 + 4) )
    {
      v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 50960);
      if ( (unsigned __int8)v4 <= *(_BYTE *)(v3 + v7 + 8)
        && (unsigned __int8)v4 <= *(_BYTE *)(v3 + *(_QWORD *)(W32GetUserSessionState(v7) + 50960) + 16) )
      {
        return 1;
      }
    }
  }
  return result;
}
