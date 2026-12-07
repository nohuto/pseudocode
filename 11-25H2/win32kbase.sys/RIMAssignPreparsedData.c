/*
 * XREFs of RIMAssignPreparsedData
 * Callers:
 *     RIMReleasePointerDeviceInfo
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RIMAssignPreparsedData(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // edi
  void *v6; // rax

  v5 = -1073741801;
  if ( *(_QWORD *)(a3 + 944) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2919);
  }
  if ( !*(_QWORD *)(a1 + 16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2920);
  }
  if ( !*(_DWORD *)(a1 + 104) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2921);
  }
  v6 = (void *)Win32AllocPoolZInitImpl(256LL, *(unsigned int *)(a1 + 104), 1668313938LL);
  *(_QWORD *)(a3 + 944) = v6;
  if ( v6 )
  {
    memmove(v6, *(const void **)(a1 + 16), *(unsigned int *)(a1 + 104));
    return 0;
  }
  return v5;
}
