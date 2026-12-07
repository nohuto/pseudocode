/*
 * XREFs of PopPowerAggregatorHandleResumeIntent
 * Callers:
 *     <none>
 * Callees:
 *     PopPowerAggregatorDetermineTargetSystemPowerState
 */

__int64 __fastcall PopPowerAggregatorHandleResumeIntent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // edi
  bool v7; // zf
  char v9; // bp
  int v10; // ecx
  int v11; // ebx
  int v13; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  v7 = *(_DWORD *)(a1 + 16) == 2;
  v13 = 0;
  if ( !v7 )
  {
    return (unsigned int)-1073700861;
  }
  v9 = *(_BYTE *)(a1 + 44);
  v10 = *(_DWORD *)(a1 + 40) - 1;
  if ( !v10 )
  {
    *(_DWORD *)a2 = 1;
    *(_BYTE *)(a2 + 24) = v9;
    return v5;
  }
  if ( v10 == 3 )
  {
    v11 = *(_DWORD *)(a1 + 48);
    PopPowerAggregatorDetermineTargetSystemPowerState(v11, v9, &v13, a5);
    *(_DWORD *)(a2 + 28) = v13;
    *(_DWORD *)a2 = 4;
    *(_BYTE *)(a2 + 24) = v9;
    *(_DWORD *)(a2 + 32) = v11;
  }
  else
  {
    return (unsigned int)-1073700861;
  }
  return v5;
}
