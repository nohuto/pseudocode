/*
 * XREFs of ACPIBuildProcessSynchronizationList
 * Callers:
 *     ACPIBuildDeviceDpc
 * Callees:
 *     ACPIBuildProcessGenericComplete
 *     WPP_RECORDER_SF_sqss
 */

__int64 ACPIBuildProcessSynchronizationList()
{
  PVOID *v0; // rbx
  char v1; // di
  PVOID *v3; // rcx
  PVOID *v4; // rsi
  _QWORD *v5; // rax
  const char *v6; // r10
  char v7; // r8
  const char *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-58h]

  v0 = (PVOID *)AcpiBuildSynchronizationList;
  v1 = 1;
  while ( v0 != &AcpiBuildSynchronizationList )
  {
    v3 = v0;
    v4 = v0;
    v0 = (PVOID *)*v0;
    if ( *(PVOID *)v3[10] == v3[10] )
    {
      v5 = v3[5];
      v6 = byte_140073290;
      v7 = 0;
      v8 = byte_140073290;
      if ( v5 )
      {
        v9 = v5[1];
        v7 = (char)v5;
        if ( (v9 & 0x200000000000LL) != 0 )
        {
          v6 = (const char *)v5[76];
          if ( (v9 & 0x400000000000LL) != 0 )
          {
            v8 = (const char *)v5[77];
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sqss(WPP_GLOBAL_Control->AutoLogContext, 4u, 6u, 0x47u, v10, (const char *)v4 + 88, v7, v6, v8);
      }
      ACPIBuildProcessGenericComplete(v4);
    }
    else
    {
      v1 = 0;
    }
  }
  return v1 == 0 ? 0x103 : 0;
}
