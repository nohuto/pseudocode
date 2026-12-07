/*
 * XREFs of ObpUnlockDirectory
 * Callers:
 *     NtQueryDirectoryObject
 *     NtSetInformationObject
 *     ObCloseHandleTableEntry
 *     ObpCreateSymbolicLinkName
 *     ObpDecrementHandleCount
 *     ObpDeleteNameCheck
 *     ObpInsertOrLocateNamedObject
 *     ObpMarkDirectoryObjectsTemporary
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     ObDereferenceObjectDeferDeleteWithTag
 */

__int64 __fastcall ObpUnlockDirectory(__int64 a1)
{
  signed __int64 *v2; // rdi
  signed __int64 v3; // rax
  signed __int64 v4; // rdx
  signed __int64 v5; // rtt

  v2 = (signed __int64 *)(*(_QWORD *)a1 + 296LL);
  _m_prefetchw(v2);
  v3 = *v2;
  v4 = *v2 - 16;
  if ( (*v2 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v4 = 0LL;
  }
  if ( (v3 & 2) != 0 || (v5 = *v2, v5 != _InterlockedCompareExchange64(v2, v4, v3)) )
  {
    ExfReleasePushLock(v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  if ( *(_BYTE *)(a1 + 22) )
  {
    ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)a1, 'ULbO');
    *(_BYTE *)(a1 + 22) = 0;
  }
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 21) = 0;
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
