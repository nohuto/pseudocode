/*
 * XREFs of EtwpApplyStackWalkIdFilter
 * Callers:
 *     EtwpApplyStackWalkFilterOnUserEvent
 *     EtwpEventWriteFull
 * Callees:
 *     EtwpPerfectHashFunctionSearch
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

bool __fastcall EtwpApplyStackWalkIdFilter(__int16 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // rbp
  bool v7; // di
  __int64 v8; // rdx
  unsigned __int8 CurrentIrql; // bl
  __int64 v11; // rdx
  char v12; // al
  _BYTE *v13; // rdx
  char v14; // al
  _BYTE *v15; // rdx

  v4 = a3;
  v7 = 1;
  if ( a4 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v11 = *(_QWORD *)(104 * v4 + *(_QWORD *)(a2 + 640) + 48);
    if ( v11 )
    {
      v12 = EtwpPerfectHashFunctionSearch(a1, v11);
      v7 = *v13 == (unsigned __int8)v12;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  else
  {
    v8 = *(_QWORD *)(104LL * a3 + *(_QWORD *)(a2 + 640) + 48);
    if ( v8 )
    {
      v14 = EtwpPerfectHashFunctionSearch(a1, v8);
      return *v15 == (unsigned __int8)v14;
    }
  }
  return v7;
}
