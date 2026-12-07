/*
 * XREFs of RtlpHpLfhPrivateSlotListCompact
 * Callers:
 *     RtlpHpLfhPrivateSlotsCompact
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpEnvTlsGetValue
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpReleaseLockExclusive
 */

void __fastcall RtlpHpLfhPrivateSlotListCompact(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 Value; // rbx
  char v7; // al
  __int64 v8; // r9
  unsigned __int16 v9; // r15
  _WORD *v10; // rbp
  signed int v11; // eax
  unsigned __int8 v12; // [rsp+70h] [rbp+8h]

  Value = RtlpHpEnvTlsGetValue(*(_DWORD *)(a1 + 76));
  if ( !Value )
  {
    Value = RtlpHpLfhThreadDataInitializeSet(a1);
  }
  v7 = RtlpHpAcquireLockExclusive((int *)(a2 + 80), *(unsigned __int8 *)(a1 + 65));
  v9 = *(_WORD *)(a2 + 88);
  v12 = v7;
  while ( v9 )
  {
    v10 = (_WORD *)(a1 + (v9 << 6));
    if ( v10 + 8 == (_WORD *)(a2 + 88) )
    {
      break;
    }
    v9 = v10[8];
    if ( (_WORD)Value == v10[2] )
    {
      v11 = RtlpHpLfhHeatMapQuery(a1, a1 + ((unsigned __int64)(unsigned __int16)v10[3] << 6), (unsigned __int8 *)a2, v8);
      if ( v11 >= 2 )
      {
        RtlpHpLfhOwnerCompact(a1, (__int64)v10, v11);
        ++a3[1];
      }
      else
      {
        RtlpHpLfhPrivateSlotShutdown(a1, (__int64)v10, Value, 1);
        ++*a3;
      }
    }
    else
    {
      ++a3[2];
    }
  }
  RtlpHpReleaseLockExclusive(a2 + 80, *(unsigned __int8 *)(a1 + 65), v12);
}
