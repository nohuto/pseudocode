/*
 * XREFs of sub_140484AF4
 * Callers:
 *     sub_1404849A0
 * Callees:
 *     Feature_4168769850__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall sub_140484AF4(__int64 a1, _DWORD *a2, __int16 a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rbx

  v5 = 0LL;
  if ( a3 )
  {
    if ( a3 == 3 )
    {
      if ( !(unsigned int)Feature_4168769850__private_IsEnabledDeviceUsageNoInline()
        || (unsigned __int64)(unsigned int)((_DWORD)a2 - *(_DWORD *)(a1 + 28)) + 4 <= *(unsigned int *)(a1 + 16) )
      {
        v5 = 4LL;
        *a5 = a4 + *a2;
        return v5;
      }
    }
    else if ( a3 == 10
           && (!(unsigned int)Feature_4168769850__private_IsEnabledDeviceUsageNoInline()
            || (unsigned __int64)(unsigned int)((_DWORD)a2 - *(_DWORD *)(a1 + 28)) + 8 <= *(unsigned int *)(a1 + 16)) )
    {
      v5 = 8LL;
      *(_QWORD *)a5 = a4 + *(_QWORD *)a2;
      return v5;
    }
    return -1LL;
  }
  return v5;
}
