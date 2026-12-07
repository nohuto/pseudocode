/*
 * XREFs of ACPIInitializeAMLI
 * Callers:
 *     ACPIInitialize
 * Callees:
 *     ACPIInitGlobalHeapSize
 *     AMLIInitialize
 *     OSInitializeCallbacks
 *     OSReadAcpiConfigurationData
 *     OSReadRegValue
 *     WPP_RECORDER_SF_L
 */

__int64 ACPIInitializeAMLI()
{
  int v0; // edi
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // r9d
  LPGUID MessageGuid; // [rsp+20h] [rbp-18h]
  char v7[4]; // [rsp+28h] [rbp-10h]
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  v8 = 4;
  if ( (int)OSReadRegValue("AMLIInitFlags", 0LL, &gAMLIInitFlags, &v8) < 0 )
  {
    gAMLIInitFlags = 0;
  }
  v8 = 4;
  if ( (int)OSReadRegValue("AMLIMaxCTObjs", 0LL, &AMLIMaxCTObjs, &v8) < 0 )
  {
    AMLIMaxCTObjs = 0;
  }
  v0 = ACPIInitGlobalHeapSize();
  v1 = OSReadAcpiConfigurationData(&v9);
  if ( v1 >= 0 )
  {
    gE820Info = v9 + 44;
    OSInitializeCallbacks();
    return (unsigned int)AMLIInitialize(v2, v0, v3, v4, (__int64)MessageGuid);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = v1;
    WPP_RECORDER_SF_L(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      0x24u,
      (LPGUID)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
      *(_DWORD *)v7);
  }
  return (unsigned int)v1;
}
