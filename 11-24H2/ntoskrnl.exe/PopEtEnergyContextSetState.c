/*
 * XREFs of PopEtEnergyContextSetState
 * Callers:
 *     PoEnergyContextUpdateComponentPower
 *     PoSetProcessEnergyTrackingState
 * Callees:
 *     PopEtEnergyContextProcessStateUpdate
 *     PopEtStringIntern
 *     PopEtStringSet
 *     RtlInternEntryDereference
 *     RtlStateDurationUpdate
 */

__int64 __fastcall PopEtEnergyContextSetState(_QWORD *a1, _DWORD *a2)
{
  int v2; // eax
  __int64 v3; // rbp
  volatile signed __int64 *v4; // rbx
  char v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // edi
  unsigned int v12; // edi
  int v14; // eax
  volatile signed __int64 *v15; // [rsp+50h] [rbp+8h] BYREF

  v2 = a2[3];
  v3 = a1[205];
  v4 = 0LL;
  v15 = 0LL;
  v7 = 0;
  if ( (v2 & 1) == 0 )
  {
    goto LABEL_7;
  }
  v8 = (__int64)(a2 + 4);
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( *(_WORD *)(v8 + 2 * v9) );
  if ( !v9 || (v14 = PopEtStringIntern(v8, v9, (__int64 *)&v15), v4 = v15, v12 = v14, v14 >= 0) )
  {
    if ( *(volatile signed __int64 **)(v3 + 464) != v4 )
    {
      PopEtStringSet((volatile signed __int64 **)(v3 + 464), (__int64)v4);
      v7 = 1;
    }
LABEL_7:
    v10 = *(_DWORD *)(v3 + 472);
    v11 = a2[1] | (unsigned __int16)(v10 & ~(unsigned __int16)*a2);
    if ( (unsigned __int16)v10 == v11 )
    {
      if ( !v7 )
      {
LABEL_10:
        v12 = 0;
        goto LABEL_11;
      }
    }
    else
    {
      RtlStateDurationUpdate(
        (unsigned __int64 *)(v3 + 120),
        (v11 & 4) != 0,
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
      RtlStateDurationUpdate(
        (unsigned __int64 *)(v3 + 416),
        (v11 & 8) != 0,
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
      v4 = v15;
      *(_WORD *)(v3 + 472) = v11;
    }
    PopEtEnergyContextProcessStateUpdate(a1);
    goto LABEL_10;
  }
LABEL_11:
  if ( v4 )
  {
    RtlInternEntryDereference(PopEtGlobals + 56, v4);
  }
  return v12;
}
