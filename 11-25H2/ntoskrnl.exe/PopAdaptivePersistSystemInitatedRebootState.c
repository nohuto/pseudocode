/*
 * XREFs of PopAdaptivePersistSystemInitatedRebootState
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     __security_check_cookie
 *     BcdCloseObject
 *     BcdOpenObject
 *     BcdSetElementData
 *     PopAdaptiveGetSystemInitiatedRebootTargetBootEntry
 *     PopBcdClose
 *     PopBcdOpen
 *     PopDiagTraceAdaptiveBootOverridePrepared
 */

__int64 PopAdaptivePersistSystemInitatedRebootState()
{
  __int64 v0; // rdi
  __int64 v1; // rsi
  int SystemInitiatedRebootTargetBootEntry; // ebx
  NTSTATUS v3; // eax
  NTSTATUS v4; // eax
  HANDLE BcdObjectHandle; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING BcdStoreHandle; // [rsp+28h] [rbp-28h] BYREF
  GUID Identifier; // [rsp+38h] [rbp-18h] BYREF

  BcdStoreHandle.Buffer = 0LL;
  v0 = -1LL;
  v1 = -1LL;
  *(_QWORD *)&BcdStoreHandle.Length = -1LL;
  Identifier = 0LL;
  BcdObjectHandle = (HANDLE)-1LL;
  if ( byte_140FD9208 )
  {
    v3 = PopBcdOpen(&BcdStoreHandle);
    v0 = *(_QWORD *)&BcdStoreHandle.Length;
    SystemInitiatedRebootTargetBootEntry = v3;
    if ( v3 >= 0 )
    {
      SystemInitiatedRebootTargetBootEntry = PopAdaptiveGetSystemInitiatedRebootTargetBootEntry(
                                               *(void **)&BcdStoreHandle.Length,
                                               &Identifier);
      if ( SystemInitiatedRebootTargetBootEntry >= 0 )
      {
        v4 = BcdOpenObject((HANDLE)v0, &Identifier, &BcdObjectHandle);
        v1 = (__int64)BcdObjectHandle;
        SystemInitiatedRebootTargetBootEntry = v4;
        if ( v4 >= 0 )
        {
          BcdStoreHandle.Buffer = (wchar_t *)qword_140FD9210;
          SystemInitiatedRebootTargetBootEntry = BcdSetElementData(
                                                   BcdObjectHandle,
                                                   0x2500015Au,
                                                   &BcdStoreHandle.Buffer,
                                                   8u);
        }
      }
    }
  }
  else
  {
    SystemInitiatedRebootTargetBootEntry = 279;
  }
  PopDiagTraceAdaptiveBootOverridePrepared(
    (__int64)BcdStoreHandle.Buffer & 7,
    ((__int64)BcdStoreHandle.Buffer & 8) != 0,
    SystemInitiatedRebootTargetBootEntry);
  if ( v1 != -1 )
  {
    BcdCloseObject((HANDLE)v1);
  }
  if ( v0 != -1 )
  {
    PopBcdClose((void *)v0);
  }
  return (unsigned int)SystemInitiatedRebootTargetBootEntry;
}
