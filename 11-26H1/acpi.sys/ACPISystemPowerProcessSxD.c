/*
 * XREFs of ACPISystemPowerProcessSxD
 * Callers:
 *     ACPISystemPowerInitializeRootMapping
 * Callees:
 *     ACPISystemPowerGetSxD
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPISystemPowerProcessSxD(__int64 *a1, __int64 a2, _BYTE *a3)
{
  unsigned int i; // ebx
  int v7; // eax
  int SxD; // eax
  char v9; // r8
  const char *v10; // r10
  const char *v11; // rdx
  __int64 v12; // rcx
  int v13; // ecx
  int v15; // [rsp+90h] [rbp+18h] BYREF

  v15 = 0;
  *a3 = 0;
  for ( i = 1; (int)i < 7; ++i )
  {
    v7 = AcpiSupportedSystemStates;
    if ( _bittest(&v7, i) )
    {
      SxD = ACPISystemPowerGetSxD(a1, i, &v15);
      if ( SxD != -1073741772 )
      {
        if ( SxD >= 0 )
        {
          v13 = v15;
          *a3 = 1;
          if ( v13 > *(_DWORD *)(a2 + 4LL * i) )
          {
            *(_DWORD *)(a2 + 4LL * i) = v13;
          }
        }
        else
        {
          v9 = 0;
          v10 = byte_140073290;
          v11 = byte_140073290;
          if ( a1 )
          {
            v12 = a1[1];
            v9 = (char)a1;
            if ( (v12 & 0x200000000000LL) != 0 )
            {
              v10 = (const char *)a1[76];
              if ( (v12 & 0x400000000000LL) != 0 )
              {
                v11 = (const char *)a1[77];
              }
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xFu,
              0x11u,
              (GUID *)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
              SxD,
              v9,
              v10,
              v11);
          }
        }
      }
    }
    else
    {
      *(_DWORD *)(a2 + 4LL * i) = 0;
    }
  }
  return 0LL;
}
