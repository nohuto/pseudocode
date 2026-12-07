/*
 * XREFs of ACPIBuildProcessSpecialSynchronizationList
 * Callers:
 *     ACPIBuildDeviceDpc
 * Callees:
 *     ACPIBuildProcessGenericComplete
 *     WPP_RECORDER_SF_Dqss
 */

__int64 ACPIBuildProcessSpecialSynchronizationList()
{
  PVOID *v0; // rdi
  char v1; // bl
  PVOID *v2; // rdx
  PVOID *v3; // rsi
  int v4; // ecx
  PVOID *v5; // rdi
  PVOID *v6; // r8
  const char *v7; // r11
  PVOID v8; // r10
  const char *v9; // rdx
  PVOID *v10; // rsi
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v14; // rax
  const char *v15; // r11
  char v16; // r10
  const char *v17; // r8
  __int64 v18; // rdx
  char v19; // [rsp+80h] [rbp+8h]

  v0 = (PVOID *)AcpiBuildSpecialSynchronizationList;
  v1 = 1;
  v19 = 1;
  if ( AcpiBuildSpecialSynchronizationList == &AcpiBuildSpecialSynchronizationList )
  {
    goto LABEL_7;
  }
  do
  {
    v2 = v0;
    v3 = v0;
    v0 = (PVOID *)*v0;
    v4 = *((_DWORD *)v2 + 20);
    if ( (v4 & 8) != 0 && (__int64 *)AcpiBuildDeviceList != &AcpiBuildDeviceList
      || (v4 & 0x20) != 0 && AcpiBuildSynchronizationList != &AcpiBuildSynchronizationList
      || (v4 & 1) != 0 && (__int64 *)AcpiBuildRunMethodList != &AcpiBuildRunMethodList
      || (v4 & 2) != 0 && (__int64 *)AcpiBuildOperationRegionList != &AcpiBuildOperationRegionList
      || (v4 & 0x10) != 0 && (__int64 *)AcpiBuildThermalZoneList != &AcpiBuildThermalZoneList
      || (v4 & 4) != 0 && (__int64 *)AcpiBuildPowerResourceList != &AcpiBuildPowerResourceList )
    {
      v1 = 0;
    }
    else
    {
      if ( (v4 & 0x80u) != 0 && (__int64 *)AcpiBuildQueueList != &AcpiBuildQueueList )
      {
        v1 = 0;
      }
      if ( (v4 & 0x40) == 0 )
      {
        v14 = v2[5];
        v15 = byte_140073290;
        v16 = 0;
        v17 = byte_140073290;
        if ( v14 )
        {
          v18 = v14[1];
          v16 = (char)v14;
          if ( (v18 & 0x200000000000LL) != 0 )
          {
            v15 = (const char *)v14[76];
            if ( (v18 & 0x400000000000LL) != 0 )
            {
              v17 = (const char *)v14[77];
            }
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Dqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            6u,
            0x45u,
            (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
            v4,
            v16,
            v15,
            v17);
        }
        ACPIBuildProcessGenericComplete(v3);
      }
    }
  }
  while ( v0 != &AcpiBuildSpecialSynchronizationList );
  v19 = v1;
  if ( v1 )
  {
LABEL_7:
    v5 = (PVOID *)AcpiBuildSpecialSynchronizationList;
    if ( AcpiBuildSpecialSynchronizationList != &AcpiBuildSpecialSynchronizationList )
    {
      do
      {
        v6 = v5;
        v7 = byte_140073290;
        LOBYTE(v8) = 0;
        v9 = byte_140073290;
        v10 = v5;
        v5 = (PVOID *)*v5;
        v11 = v6[5];
        if ( v11 )
        {
          v12 = v11[1];
          v8 = v6[5];
          if ( (v12 & 0x200000000000LL) != 0 )
          {
            v7 = (const char *)v11[76];
            if ( (v12 & 0x400000000000LL) != 0 )
            {
              v9 = (const char *)v11[77];
            }
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Dqss(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            6u,
            0x46u,
            (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
            *((_DWORD *)v6 + 20),
            (char)v8,
            v7,
            v9);
        }
        ACPIBuildProcessGenericComplete(v10);
      }
      while ( v5 != &AcpiBuildSpecialSynchronizationList );
      v1 = v19;
    }
  }
  return v1 == 0 ? 0x103 : 0;
}
