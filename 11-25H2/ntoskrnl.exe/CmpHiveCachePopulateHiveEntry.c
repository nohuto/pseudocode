/*
 * XREFs of CmpHiveCachePopulateHiveEntry
 * Callers:
 *     CmpMachineHiveCachePopulateEntry
 * Callees:
 *     CmpCreateRegistryThread
 *     CmpHiveCacheEntryLockAcquire
 *     CmpHiveCacheEntryLockRelease
 *     CmSiAllocateMemory
 *     CmSiSetEvent
 *     SetFailureLocation
 */

__int64 __fastcall CmpHiveCachePopulateHiveEntry(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int RegistryThread; // edi
  _QWORD *Memory; // rax
  __int64 v11; // rdx

  if ( a1 && a2 && a5 )
  {
    if ( *(_DWORD *)(a1 + 336) == 1 )
    {
      RegistryThread = -1073741822;
LABEL_11:
      CmpHiveCacheEntryLockAcquire(a1);
      *(_DWORD *)(a1 + 168) = 3;
      CmpHiveCacheEntryLockRelease(a1);
      CmSiSetEvent(a1 + 272);
      CmSiSetEvent(a1 + 288);
      return (unsigned int)RegistryThread;
    }
    Memory = CmSiAllocateMemory(0x28uLL, 'C1MC');
    if ( !Memory )
    {
      RegistryThread = -1073741801;
      goto LABEL_11;
    }
    Memory[3] = a5;
    *((_DWORD *)Memory + 5) = 22609921;
    *((_DWORD *)Memory + 4) = a3;
    Memory[1] = a2;
    Memory[4] = a6;
    *Memory = a1;
    RegistryThread = CmpCreateRegistryThread(
                       a1 + 360,
                       v11,
                       (__int64)CmpHiveCachePopulateHiveEntryThread,
                       (__int64)Memory);
    if ( RegistryThread < 0 )
    {
      goto LABEL_11;
    }
  }
  else
  {
    RegistryThread = -1073741811;
    SetFailureLocation(a6, 0, 41, -1073741811, 16);
    if ( a1 )
    {
      goto LABEL_11;
    }
  }
  return (unsigned int)RegistryThread;
}
