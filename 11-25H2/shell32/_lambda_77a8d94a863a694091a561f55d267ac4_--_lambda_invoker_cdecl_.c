/*
 * XREFs of _lambda_77a8d94a863a694091a561f55d267ac4_::_lambda_invoker_cdecl_ @ 0x1805BB080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_77a8d94a863a694091a561f55d267ac4_::_lambda_invoker_cdecl_(HWND a1, __int64 a2)
{
  unsigned int v3; // ebx
  DWORD v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v6 = 0;
  GetWindowThreadProcessId(a1, &v6);
  if ( *(_DWORD *)(a2 + 8) == v6 )
  {
    if ( IsWindowVisible(a1) )
    {
      v7 = 0;
      if ( (unsigned int)GetWindowBand(a1, &v7) )
      {
        if ( v7 == 1 )
          **(_QWORD **)a2 = a1;
      }
    }
  }
  LOBYTE(v3) = **(_QWORD **)a2 == 0LL;
  return v3;
}
