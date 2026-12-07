/*
 * XREFs of CmpInitializeSystemHivesLoad
 * Callers:
 *     CmCompleteRegistryInitialization
 * Callees:
 *     CmpCreateRegistryThread
 *     KeBugCheckEx
 *     KeInitializeEvent
 *     KeSetEvent
 *     ZwClose
 */

void CmpInitializeSystemHivesLoad()
{
  __int64 v0; // rdx
  unsigned int i; // ebx
  __int64 v2; // rcx
  int RegistryThread; // eax
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  Handle = 0LL;
  BYTE1(NlsMbOemCodePageTag) = 0;
  KeInitializeEvent(&CmpLoadWorkerEvent, SynchronizationEvent, 0);
  KeInitializeEvent(&CmpLoadWorkerDebugEvent, SynchronizationEvent, 0);
  for ( i = 0; i < 7; ++i )
  {
    v2 = 23LL * i;
    if ( ((__int64)CmpMachineHiveList[v2 + 4] & 1) != 0
      || CmpInitRmLogOnLoad
      || CmpForceSynchronousMachineHiveLoad
      || ((i - 2) & 0xFFFFFFFA) == 0 )
    {
      KeSetEvent((PRKEVENT)&CmpMachineHiveList[v2 + 8], 0, 0);
    }
    RegistryThread = CmpCreateRegistryThread((__int64)&Handle, v0, (__int64)CmpLoadHiveThread, i);
    if ( RegistryThread < 0 )
    {
      KeBugCheckEx(0x74u, 2uLL, 3uLL, i, RegistryThread);
    }
    ZwClose(Handle);
  }
}
