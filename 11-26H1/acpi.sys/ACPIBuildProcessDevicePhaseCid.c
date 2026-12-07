/*
 * XREFs of ACPIBuildProcessDevicePhaseCid
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIConvertStringDelimitation
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhaseCid(__int64 a1)
{
  char *v1; // rdi
  __int64 v3; // rbx
  unsigned int i; // ebp
  __int64 v5; // rsi
  const char *v6; // rdx
  unsigned int v7; // esi
  __int64 v8; // rbp
  const char *v9; // rax
  __int64 v10; // rdx
  const char *v11; // rcx

  v1 = *(char **)(a1 + 128);
  v3 = *(_QWORD *)(a1 + 40);
  ACPIConvertStringDelimitation((__int64)v1);
  if ( v1 )
  {
    for ( i = 0; ; ++i )
    {
      v5 = 4LL * i;
      v6 = (&AcpiInternalDeviceFlagTable)[v5];
      if ( !v6 )
      {
        break;
      }
      if ( strstr(v1, v6) )
      {
        _InterlockedOr64((volatile signed __int64 *)(v3 + 8), (unsigned __int64)(&AcpiInternalDeviceFlagTable)[v5 + 1]);
        _InterlockedOr64(
          (volatile signed __int64 *)(v3 + 1008),
          (unsigned __int64)(&AcpiInternalDeviceFlagTable)[v5 + 2]);
        break;
      }
    }
  }
  if ( _bittest64((const signed __int64 *)(v3 + 8), 0x2Du) )
  {
    if ( *(_QWORD *)(v3 + 608) )
    {
      v7 = 0;
      if ( AcpiInternalDeviceFlagTable )
      {
        do
        {
          v8 = 4LL * v7;
          if ( strstr(*(const char **)(v3 + 608), (&AcpiInternalDeviceFlagTable)[v8]) )
          {
            _InterlockedAnd64(
              (volatile signed __int64 *)(v3 + 8),
              ~(unsigned __int64)(&AcpiInternalDeviceFlagTable)[v8 + 3]);
          }
          ++v7;
        }
        while ( (&AcpiInternalDeviceFlagTable)[4 * v7] );
      }
    }
  }
  if ( ((*(_DWORD *)(v3 + 8) & 0x2000000) == 0
     || _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 200), (signed __int64)v1, 0LL))
    && v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
  *(_DWORD *)(a1 + 32) = 10;
  v9 = byte_140073290;
  v10 = *(_QWORD *)(v3 + 8);
  if ( (v10 & 0x200000000000LL) != 0 )
  {
    v11 = *(const char **)(v3 + 608);
    if ( (v10 & 0x400000000000LL) != 0 )
    {
      v9 = *(const char **)(v3 + 616);
    }
  }
  else
  {
    v11 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x22u,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      0,
      v3,
      v11,
      v9);
  }
  ACPIBuildCompleteMustSucceed(0LL, 0, 0LL, a1);
  return 0LL;
}
