/*
 * XREFs of WmipDeregisterRegEntry
 * Callers:
 *     WmipDeregisterDevice
 *     WmipRegisterDevice
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseMutantEx
 *     KeReleaseSpinLock
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     WmipRemoveDS
 *     WmipUnreferenceRegEntry
 */

void __fastcall WmipDeregisterRegEntry(char *Entry)
{
  KIRQL v2; // dl
  signed __int32 v3; // edi
  KIRQL v4; // al
  char **v5; // r10
  PVOID *v6; // r9
  void *v7; // rcx
  _DWORD Object[2]; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v9[3]; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+10h] BYREF

  Object[1] = 0;
  v9[1] = v9;
  Object[0] = 393217;
  v9[0] = v9;
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v2 = KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  *((_QWORD *)Entry + 5) = Object;
  _m_prefetchw(Entry + 48);
  v3 = _InterlockedOr((volatile signed __int32 *)Entry + 12, 0xA0000000);
  KeReleaseSpinLock(&WmipRegistrationSpinLock, v2);
  KeReleaseMutantEx((ULONG_PTR)&WmipSMMutex, 1LL, 4, &v10);
  WmipUnreferenceRegEntry((__int64)Entry);
  KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v4 = KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  v5 = *(char ***)Entry;
  --WmipInUseRegEntryCount;
  if ( v5[1] != Entry || (v6 = (PVOID *)*((_QWORD *)Entry + 1), *v6 != Entry) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  v5[1] = (char *)v6;
  KeReleaseSpinLock(&WmipRegistrationSpinLock, v4);
  KeReleaseMutantEx((ULONG_PTR)&WmipSMMutex, 1LL, 4, &v10);
  if ( (v3 & 0x10000000) == 0 )
  {
    ObfDereferenceObjectWithTag(*((PVOID *)Entry + 2), 'tlfD');
  }
  v7 = (void *)*((_QWORD *)Entry + 3);
  if ( v7 )
  {
    ObfDereferenceObjectWithTag(v7, 'tlfD');
  }
  WmipRemoveDS((__int64)Entry);
  ExFreeToNPagedLookasideList(&WmipRegLookaside, Entry);
}
