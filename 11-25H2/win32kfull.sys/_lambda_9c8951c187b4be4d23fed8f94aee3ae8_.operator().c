/*
 * XREFs of _lambda_9c8951c187b4be4d23fed8f94aee3ae8_::operator()
 * Callers:
 *     ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 *     _lambda_9c8951c187b4be4d23fed8f94aee3ae8_::_lambda_invoker_cdecl_
 * Callees:
 *     <none>
 */

bool __fastcall lambda_9c8951c187b4be4d23fed8f94aee3ae8_::operator()(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  bool result; // al

  v3 = a3;
  v4 = (unsigned __int8)a2;
  v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 44480);
  result = 0;
  if ( v4 <= *(_DWORD *)(v6 + 144) )
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 50960);
    if ( (unsigned __int8)v4 <= *(_BYTE *)(v3 + v8 + 20)
      && (unsigned __int8)v4 >= *(_BYTE *)(v3 + *(_QWORD *)(W32GetUserSessionState(v8, v7) + 50960)) )
    {
      return 1;
    }
  }
  return result;
}
