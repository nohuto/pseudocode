/*
 * XREFs of ACPISystemPowerProcessRootMapping
 * Callers:
 *     ACPISystemPowerInitializeRootMapping
 * Callees:
 *     ACPISystemPowerDetermineSupportedDeviceStates
 *     WPP_RECORDER_SF_DLqss
 */

__int64 __fastcall ACPISystemPowerProcessRootMapping(_QWORD *a1, __int64 a2)
{
  unsigned int i; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  const char *v10; // rcx
  int v11; // edx
  signed int j; // eax
  int v14; // [rsp+20h] [rbp-38h]
  int v15; // [rsp+70h] [rbp+18h] BYREF

  for ( i = 2; (int)i <= 6; ++i )
  {
    v5 = AcpiSupportedSystemStates;
    if ( _bittest(&v5, i) )
    {
      v15 = 16;
      v6 = ACPISystemPowerDetermineSupportedDeviceStates((__int64)a1, i, &v15);
      if ( v6 >= 0 )
      {
        v11 = v15;
        for ( j = *(_DWORD *)(a2 + 4LL * i); j <= 4; ++j )
        {
          if ( _bittest(&v11, j) )
          {
            *(_DWORD *)(a2 + 4LL * i) = j;
            break;
          }
        }
      }
      else
      {
        v8 = 0LL;
        v9 = byte_140073290;
        v10 = byte_140073290;
        if ( a1 )
        {
          v7 = a1[1];
          v8 = (__int64)a1;
          if ( (v7 & 0x200000000000LL) != 0 )
          {
            v9 = (const char *)a1[76];
            if ( (v7 & 0x400000000000LL) != 0 )
            {
              v10 = (const char *)a1[77];
            }
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DLqss(WPP_GLOBAL_Control->AutoLogContext, v7, v8, (__int64)v9, v14, i - 1, v6, v8, v9, v10);
        }
        *(_DWORD *)(a2 + 4LL * i) = 4;
      }
    }
  }
  return 0LL;
}
