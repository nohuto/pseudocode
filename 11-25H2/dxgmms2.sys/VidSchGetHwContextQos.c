/*
 * XREFs of VidSchGetHwContextQos
 * Callers:
 *     <none>
 * Callees:
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall VidSchGetHwContextQos(__int64 a1, unsigned int *a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned int v8; // edx

  if ( !(unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225659LL;
  }
  v7 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v7 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 200), 0, 0) )
  {
    WdLogSingleEntry2(3LL, v7, -1071775232LL);
    result = 3223192064LL;
    WdLogGlobalForLineNumber = 8485;
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 80);
    if ( v8 > 2 && v8 - 5 >= 2 )
    {
      v8 = 1;
    }
    *a2 = v8;
    *a3 = 0;
    if ( *(_BYTE *)(a1 + 149) )
    {
      *a3 = 1;
    }
    return 0LL;
  }
  return result;
}
