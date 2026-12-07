/*
 * XREFs of AcpiTranslateBusNumberResource
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AcpiTranslateBusNumberResource(int a1, __int64 a2, int a3, __int64 a4, int a5, int a6, __int64 a7)
{
  __int64 result; // rax

  if ( a3 )
  {
    if ( a3 == 1 )
    {
      *(_OWORD *)a7 = *(_OWORD *)a2;
      *(_DWORD *)(a7 + 16) = *(_DWORD *)(a2 + 16);
      *(_DWORD *)(a7 + 4) = (unsigned __int8)*(_DWORD *)(a7 + 4);
      return 0LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    *(_OWORD *)a7 = *(_OWORD *)a2;
    *(_DWORD *)(a7 + 16) = *(_DWORD *)(a2 + 16);
    result = 288LL;
    *(_DWORD *)(a7 + 4) |= a1 << 8;
  }
  return result;
}
