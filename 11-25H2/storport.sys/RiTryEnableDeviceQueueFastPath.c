/*
 * XREFs of RiTryEnableDeviceQueueFastPath
 * Callers:
 *     RaidInsertDeviceQueue
 * Callees:
 *     <none>
 */

char __fastcall RiTryEnableDeviceQueueFastPath(__int64 a1)
{
  signed __int64 v1; // rdi
  char v3; // r8
  __int64 v4; // rax
  signed __int64 v5; // rdx
  bool v6; // zf
  signed __int64 v7; // rax
  signed __int64 v9; // rax
  signed __int64 v10; // rtt

  v1 = *(_QWORD *)(a1 + 88);
  v3 = 0;
  do
  {
    if ( (v1 & 3) == 0 )
    {
      return 1;
    }
    if ( *(_DWORD *)(a1 + 28)
      || *(_DWORD *)(a1 + 16)
      || *(_DWORD *)(a1 + 32)
      || *(_BYTE *)(a1 + 37)
      || *(_BYTE *)(a1 + 39)
      || *(_BYTE *)(a1 + 36)
      || *(int *)(a1 + 24) > 0
      || *(_BYTE *)(a1 + 38) )
    {
      return 0;
    }
    v4 = v1;
    if ( (v1 & 1) != 0 )
    {
      if ( !v3 )
      {
        ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(a1 + 80));
        v3 = 1;
      }
      v4 = v1 ^ 1;
    }
    v5 = v4 ^ 2;
    if ( (v1 & 2) == 0 )
    {
      v5 = v4;
    }
    v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 88), v5, v1);
    v6 = v1 == v7;
    v1 = v7;
  }
  while ( !v6 );
  if ( !*(_BYTE *)(a1 + 37) && !*(_BYTE *)(a1 + 39) && !*(_BYTE *)(a1 + 36) && *(int *)(a1 + 24) <= 0 )
  {
    return 1;
  }
  v9 = *(_QWORD *)(a1 + 88);
  if ( (v9 & 3) == 0 )
  {
    do
    {
      v10 = v9;
      v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 88), v9 | 2, v9);
    }
    while ( v10 != v9 && (v9 & 3) == 0 );
  }
  return 0;
}
