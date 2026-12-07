/*
 * XREFs of RIMIDEResetPointerDeviceMaxCount
 * Callers:
 *     NtUserSetFeatureReportResponse
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     Feature_2503976249__private_IsEnabledDeviceUsageNoInline
 *     Feature_360346936__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmAllocPointerDeviceContacts
 *     RIMCmFreePointerDeviceContacts
 */

__int64 __fastcall RIMIDEResetPointerDeviceMaxCount(__int64 a1, unsigned int a2, __int64 a3)
{
  int v3; // ebx
  unsigned int *v7; // rax
  int v8; // r14d
  __int64 v9; // rdi

  v3 = 0;
  if ( *(_DWORD *)(a1 + 364) != 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 609);
  }
  if ( !*(_DWORD *)(a1 + 784) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 610);
  }
  if ( !a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 611);
  }
  if ( !(unsigned int)Feature_2503976249__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *(_DWORD *)(a1 + 24) == 7 )
    {
      if ( (unsigned int)Feature_360346936__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( a2 + 1 < a2 )
        {
          return 0LL;
        }
        ++a2;
      }
      else
      {
        ++a2;
      }
    }
    RIMCmFreePointerDeviceContacts(a1);
    if ( (int)RIMCmAllocPointerDeviceContacts(a1, 0x6A6E6952u) >= 0 )
    {
      *(_DWORD *)(a1 + 784) = a2;
      return v3 ^ 1u;
    }
    goto LABEL_21;
  }
  if ( a2 )
  {
    v7 = *(unsigned int **)(a1 + 776);
    if ( !v7 || a2 <= *v7 )
    {
      if ( *(_DWORD *)(a1 + 24) != 7 )
      {
LABEL_16:
        v8 = *(_DWORD *)(a1 + 784);
        RIMCmFreePointerDeviceContacts(a1);
        *(_DWORD *)(a1 + 784) = a2;
        if ( (int)RIMCmAllocPointerDeviceContacts(a1, 0x6A6E6952u) >= 0 )
        {
          v9 = Win32AllocPoolZInitImpl(256LL, 8LL * a2, 1785620818LL);
          if ( v9 )
          {
            GreDeleteFastMutex(*(char **)(a3 + 72));
            *(_QWORD *)(a3 + 72) = v9;
            return v3 ^ 1u;
          }
          RIMCmFreePointerDeviceContacts(a1);
        }
        *(_DWORD *)(a1 + 784) = v8;
        RIMCmAllocPointerDeviceContacts(a1, 0x6A6E6952u);
LABEL_21:
        v3 = 1;
        return v3 ^ 1u;
      }
      if ( !(unsigned int)Feature_360346936__private_IsEnabledDeviceUsageNoInline() )
      {
        ++a2;
        goto LABEL_16;
      }
      if ( a2 + 1 >= a2 )
      {
        ++a2;
        goto LABEL_16;
      }
    }
  }
  return 0LL;
}
