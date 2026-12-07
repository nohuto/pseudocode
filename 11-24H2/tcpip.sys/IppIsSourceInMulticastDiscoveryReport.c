/*
 * XREFs of IppIsSourceInMulticastDiscoveryReport
 * Callers:
 *     IppQueueMulticastDiscoveryRecord
 * Callees:
 *     <none>
 */

char __fastcall IppIsSourceInMulticastDiscoveryReport(int a1, char a2, __int64 a3, __int64 a4)
{
  char v4; // r10
  int v5; // eax
  char v6; // r9
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx

  v4 = 1;
  if ( *(_DWORD *)(a3 + 16) || (v5 = *(_DWORD *)(a4 + 120), v6 = 0, *(_DWORD *)(a3 + 20) != v5) )
  {
    v6 = 1;
  }
  v7 = a1 - 1;
  if ( !v7 )
  {
    if ( !v6 )
    {
      return 0;
    }
    goto LABEL_21;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( v6 )
    {
      return 0;
    }
LABEL_21:
    if ( *(_BYTE *)(a3 + 28) || a2 )
    {
      return v4;
    }
    return 0;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    return v6;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    return v6 ^ 1;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v6 )
    {
      goto LABEL_12;
    }
    return 0;
  }
  if ( v11 != 1 )
  {
    return 0;
  }
  if ( v6 )
  {
    return 0;
  }
LABEL_12:
  if ( !*(_DWORD *)(a3 + 24) )
  {
    return 0;
  }
  return v4;
}
