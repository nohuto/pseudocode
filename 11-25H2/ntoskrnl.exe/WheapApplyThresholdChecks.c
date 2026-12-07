/*
 * XREFs of WheapApplyThresholdChecks
 * Callers:
 *     WheaReportHwError
 * Callees:
 *     <none>
 */

char __fastcall WheapApplyThresholdChecks(__int64 a1)
{
  unsigned int v3; // r10d
  unsigned __int64 v4; // r11
  unsigned int v5; // ecx
  __int64 v6; // rax
  unsigned __int8 *v7; // rcx

  ++*(_DWORD *)(a1 + 84);
  if ( *(_DWORD *)(a1 + 104) == 1 )
  {
    v6 = 144LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 104) == 2
      || *(_DWORD *)(a1 + 104) == 4
      || *(_DWORD *)(a1 + 104) != 5 && *(_DWORD *)(a1 + 104) != 8 && (unsigned int)(*(_DWORD *)(a1 + 104) - 12) > 1 )
    {
      return 0;
    }
    v6 = 160LL;
  }
  v7 = (unsigned __int8 *)(v6 + a1);
  if ( !v7 || *v7 != 1 && *v7 != 2 && *v7 != 3 && *v7 != 4 && *v7 != 8 && (unsigned int)*v7 - 9 > 1 )
  {
    return 0;
  }
  v3 = *((_DWORD *)v7 + 5);
  v4 = *((unsigned int *)v7 + 6);
  if ( v3 <= 1 )
  {
    return 0;
  }
  if ( (_DWORD)v4
    && (signed __int64)(KeMaximumIncrement * (SharedUserData.TickCountQuad - *(_QWORD *)(a1 + 72))) / 10000000 > v4 )
  {
    *(_DWORD *)(a1 + 80) = 1;
    *(_QWORD *)(a1 + 72) = SharedUserData.TickCountQuad;
    return 0;
  }
  v5 = *(_DWORD *)(a1 + 80) + 1;
  *(_DWORD *)(a1 + 80) = v5;
  if ( v5 < v3 )
  {
    return 0;
  }
  *(_DWORD *)(a1 + 80) = 0;
  return 1;
}
