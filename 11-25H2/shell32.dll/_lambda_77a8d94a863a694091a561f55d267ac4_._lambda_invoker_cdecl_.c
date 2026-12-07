/*
 * XREFs of _lambda_77a8d94a863a694091a561f55d267ac4_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_77a8d94a863a694091a561f55d267ac4_::_lambda_invoker_cdecl_(HWND a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // r8
  DWORD v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v7 = 0;
  GetWindowThreadProcessId(a1, &v7);
  if ( *(_DWORD *)(a2 + 8) == v7 )
  {
    if ( IsWindowVisible(a1) )
    {
      v8 = 0;
      if ( (unsigned int)GetWindowBand((__int64)a1, (__int64)&v8, v5) )
      {
        if ( v8 == 1 )
        {
          **(_QWORD **)a2 = a1;
        }
      }
    }
  }
  LOBYTE(v3) = **(_QWORD **)a2 == 0LL;
  return v3;
}
