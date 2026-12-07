/*
 * XREFs of WmipQueueRegWork
 * Callers:
 *     WmipRegisterDevice
 *     WmipUpdateRegistration
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 */

__int64 __fastcall WmipQueueRegWork(int a1, __int64 a2)
{
  _DWORD *Pool2; // rax
  unsigned int v5; // edi
  _DWORD *v6; // rbx
  _QWORD *v7; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'pimW');
  v5 = 0;
  v6 = Pool2;
  if ( Pool2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
    Pool2[4] = a1;
    *((_QWORD *)Pool2 + 3) = a2;
    KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
    v7 = off_140E091C8;
    if ( *off_140E091C8 != (_UNKNOWN *)&WmipRegWorkList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v6 = &WmipRegWorkList;
    *((_QWORD *)v6 + 1) = v7;
    *v7 = v6;
    off_140E091C8 = (_UNKNOWN **)v6;
    KeReleaseMutex(&WmipSMMutex, 0);
    if ( _InterlockedIncrement(&WmipRegWorkItemCount) == 1 )
    {
      ExQueueWorkItem(&WmipRegWorkQueue, DelayedWorkQueue);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
