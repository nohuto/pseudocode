/*
 * XREFs of SymCryptEcurveIsSame
 * Callers:
 *     SymCryptEcDhSecretAgreement
 * Callees:
 *     SymCryptIntFromModulus
 *     SymCryptIntIsEqual
 *     SymCryptModElementIsEqual
 */

bool __fastcall SymCryptEcurveIsSame(__int64 a1, __int64 a2)
{
  bool v2; // di
  __int64 v5; // rbx
  __int64 v6; // rax

  v2 = 0;
  if ( a1 == a2 )
  {
    return 1;
  }
  if ( *(_DWORD *)(a1 + 4) == *(_DWORD *)(a2 + 4) )
  {
    v5 = SymCryptIntFromModulus(*(_QWORD *)(a2 + 616));
    v6 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 616));
    if ( (unsigned int)SymCryptIntIsEqual(v6, v5) )
    {
      if ( (unsigned int)SymCryptModElementIsEqual(*(_QWORD *)(a1 + 616), *(_QWORD *)(a1 + 632), *(_DWORD **)(a2 + 632)) )
      {
        return (unsigned int)SymCryptModElementIsEqual(
                               *(_QWORD *)(a1 + 616),
                               *(_QWORD *)(a1 + 640),
                               *(_DWORD **)(a2 + 640)) != 0;
      }
    }
  }
  return v2;
}
