/*
 * XREFs of VidSchGetDeviceFlipMode
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidSchGetDeviceFlipMode(__int64 a1, unsigned int a2, _DWORD *a3)
{
  int v3; // eax
  __int64 v4; // rsi
  __int64 v5; // rbp
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // r8

  v3 = *(_DWORD *)(a1 + 1216);
  v4 = *(_QWORD *)(a1 + 32);
  v5 = a2;
  if ( v3 == 1 )
  {
    *a3 = 0;
  }
  else if ( v3 == 2 )
  {
    *a3 = 1;
  }
  if ( !*a3 )
  {
    return *(unsigned int *)(v4 + 2796);
  }
  if ( (unsigned int)(*a3 - 1) <= 3 )
  {
    if ( *(int *)(v4 + 2800) < 4 && !*(_BYTE *)(v4 + 156) )
    {
      return *(unsigned int *)(v4 + 2800);
    }
    if ( a2 >= *(_DWORD *)(v4 + 40) )
    {
      WdLogSingleEntry1(1LL, a2);
      WdLogGlobalForLineNumber = 9988;
      DxgkLogInternalTriageEvent(
        v8,
        0x40000LL,
        v9,
        (__int64)L"Invalid VidPnSourceId (0x%I64x) specified, returning FALSE",
        v5,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v4 + 1344), 1u);
      v7 = *(_DWORD *)(v4 + 2464);
      ExReleaseResourceLite((PERESOURCE)(v4 + 1344));
      if ( _bittest(&v7, v5) )
      {
        return *(unsigned int *)(v4 + 2800);
      }
    }
    return *(unsigned int *)(v4 + 2796);
  }
  return 0LL;
}
