/*
 * XREFs of RIMAllocateAsyncInputWorkItem
 * Callers:
 *     RIMDeviceClassNotifyUsingAsyncInputWork
 *     RIMDeviceNotifyUsingAsyncInputWork
 *     rimQueueHandleAnyPnpRemovePendingDevicesAsyncWorkItem
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RIMAllocateAsyncInputWorkItem(
        PVOID Object,
        _QWORD *a2,
        int a3,
        _OWORD *a4,
        _OWORD *a5,
        PCUNICODE_STRING SourceString,
        int a7,
        int a8)
{
  __int64 v12; // rbx
  __int64 v13; // rax
  void *v14; // rcx
  unsigned int v15; // eax
  __int64 v17; // rax
  char *v18; // rcx

  v12 = Win32AllocPoolZInitImpl(256LL, 0x78uLL, 1886417746LL);
  if ( !v12 )
  {
    return v12;
  }
  if ( SourceString )
  {
    v17 = Win32AllocPoolZInitImpl(256LL, SourceString->MaximumLength, 1886417746LL);
    *(_QWORD *)(v12 + 48) = v17;
    if ( !v17 )
    {
      goto LABEL_22;
    }
    *(_WORD *)(v12 + 42) = SourceString->MaximumLength;
    RtlCopyUnicodeString((PUNICODE_STRING)(v12 + 40), SourceString);
  }
  if ( a8 == 3 )
  {
    v13 = Win32AllocPoolZInitImpl(256LL, a2[40], 1969377874LL);
    *(_QWORD *)(v12 + 104) = v13;
    v14 = (void *)v13;
    if ( v13 )
    {
      v15 = *((_DWORD *)a2 + 80);
      *(_DWORD *)(v12 + 100) = v15;
      memmove(v14, *(const void **)(a2[67] + 24LL), v15);
      goto LABEL_6;
    }
    v18 = *(char **)(v12 + 48);
    if ( v18 )
    {
      GreDeleteFastMutex(v18);
      *(_QWORD *)(v12 + 48) = 0LL;
    }
LABEL_22:
    GreDeleteFastMutex((char *)v12);
    return 0LL;
  }
LABEL_6:
  *(_QWORD *)(v12 + 8) = v12;
  *(_QWORD *)v12 = v12;
  if ( ObReferenceObjectByPointer(Object, 3u, ExRawInputManagerObjectType, 0) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 77);
  }
  *(_QWORD *)(v12 + 24) = Object;
  if ( a2 )
  {
    if ( ObReferenceObjectByPointer(a2, 3u, ExRawInputManagerObjectType, 0) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 92);
    }
    *(_QWORD *)(v12 + 56) = a2;
  }
  *(_DWORD *)(v12 + 96) = a7;
  *(_DWORD *)(v12 + 32) = a3;
  if ( a4 )
  {
    *(_OWORD *)(v12 + 64) = *a4;
  }
  if ( a5 )
  {
    *(_OWORD *)(v12 + 80) = *a5;
  }
  *(_DWORD *)(v12 + 16) = a8;
  *(_DWORD *)(v12 + 112) = 0;
  return v12;
}
