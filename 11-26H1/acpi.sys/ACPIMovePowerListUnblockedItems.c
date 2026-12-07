/*
 * XREFs of ACPIMovePowerListUnblockedItems
 * Callers:
 *     ACPIDevicePowerDpc
 * Callees:
 *     ACPIInternalMovePowerList
 *     ACPIIsPowerRequestBlocked
 */

__int64 **__fastcall ACPIMovePowerListUnblockedItems(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 *v3; // rsi
  __int64 *v4; // rax
  __int64 **v5; // rcx
  __int64 *v6; // rax
  __int64 **result; // rax
  __int64 **v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 *v9; // [rsp+28h] [rbp-10h]

  v1 = *a1;
  v9 = (__int64 *)&v8;
  v8 = (__int64 **)&v8;
  if ( (__int64 *)v1 != a1 )
  {
    do
    {
      v3 = *(__int64 **)v1;
      if ( ACPIIsPowerRequestBlocked(v1) )
      {
        v4 = *(__int64 **)v1;
        if ( *(_QWORD *)(*(_QWORD *)v1 + 8LL) != v1
          || (v5 = *(__int64 ***)(v1 + 8), *v5 != (__int64 *)v1)
          || (*v5 = v4, v4[1] = (__int64)v5, v6 = v9, (__int64 ***)*v9 != &v8) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)(v1 + 8) = v9;
        *(_QWORD *)v1 = &v8;
        *v6 = v1;
        v9 = (__int64 *)v1;
      }
      else
      {
        *(_DWORD *)(v1 + 56) &= 0xEEFFFFFF;
      }
      v1 = (__int64)v3;
    }
    while ( v3 != a1 );
  }
  ACPIInternalMovePowerList(a1, (__int64)&AcpiPowerPhase4List);
  result = v8;
  if ( v8 != (__int64 **)&v8 )
  {
    *a1 = (__int64)v8;
    result[1] = a1;
    result = (__int64 **)v9;
    a1[1] = (__int64)v9;
    *result = a1;
  }
  return result;
}
