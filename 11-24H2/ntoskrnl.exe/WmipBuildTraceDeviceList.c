/*
 * XREFs of WmipBuildTraceDeviceList
 * Callers:
 *     WmiSetNetworkNotify
 *     WmiTraceRundownNotify
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseMutant
 *     KeReleaseMutantEx
 *     KeReleaseSpinLock
 *     KeWaitForSingleObject
 *     WmipFreeTraceDeviceList
 */

__int64 __fastcall WmipBuildTraceDeviceList(int a1, __int64 **a2, unsigned int *a3)
{
  unsigned int v6; // ebx
  KIRQL v7; // al
  unsigned int v8; // ebp
  KIRQL v9; // r14
  __int64 *Pool2; // rax
  __int64 *v11; // rsi
  _UNKNOWN **v12; // rdx
  __int64 *v13; // r8
  unsigned int v14; // edi
  int v15; // r9d
  int v17; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0;
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  v8 = WmipInUseRegEntryCount;
  v9 = v7;
  if ( !WmipInUseRegEntryCount )
  {
    v6 = -1073741632;
LABEL_16:
    KeReleaseSpinLock(&WmipRegistrationSpinLock, v9);
    KeReleaseMutant(&WmipSMMutex, 1, 0, 0);
    return v6;
  }
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * (unsigned int)WmipInUseRegEntryCount, 'pimW');
  v11 = Pool2;
  if ( !Pool2 )
  {
    v6 = -1073741670;
    goto LABEL_16;
  }
  v12 = (_UNKNOWN **)WmipInUseRegEntryHead;
  v13 = Pool2;
  v14 = 0;
  while ( v12 != &WmipInUseRegEntryHead )
  {
    v15 = (*((int *)v12 + 12) >> 4) & 0xF00000;
    if ( (v15 & a1) != 0 && ((_DWORD)v12[6] & 0x40000000) != 0 && v12[2] && v14 < v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v12 + 12);
      *v13 = (__int64)v12;
      *((_DWORD *)v13 + 2) = v15;
      v13 += 2;
      ++v14;
    }
    v12 = (_UNKNOWN **)*v12;
  }
  KeReleaseSpinLock(&WmipRegistrationSpinLock, v9);
  KeReleaseMutantEx((ULONG_PTR)&WmipSMMutex, 1LL, 4, &v17);
  if ( v14 )
  {
    *a2 = v11;
    *a3 = v14;
  }
  else
  {
    v6 = -1073741632;
    WmipFreeTraceDeviceList(v11, 0);
  }
  return v6;
}
