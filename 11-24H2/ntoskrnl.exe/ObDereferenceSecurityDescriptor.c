/*
 * XREFs of ObDereferenceSecurityDescriptor
 * Callers:
 *     EtwpCheckLoggerControlAccess
 *     EtwpDereferenceLoggerSecurityDescriptor
 *     EtwpFreeGuidEntry
 *     EtwpFreeLoggerContext
 *     EtwpReferenceLoggerSecurityDescriptor
 *     EtwpUpdateLoggerSecurityDescriptor
 *     ExpWnfCreateNameInstance
 *     ExpWnfDeleteNameInstance
 *     IopCompleteUnloadOrDelete
 *     IopGetSetSecurityObject
 *     IopSetDeviceSecurityDescriptor
 *     ObCheckCreateObjectAccess
 *     ObCheckObjectAccess
 *     ObpAdjustCreatorAccessState
 *     ObpCheckObjectReference
 *     ObpDereferenceSecurityDescriptorForObject
 *     ObpGrantAccess
 *     ObpInsertOrLocateNamedObject
 *     ObpReferenceSecurityDescriptorSlow
 *     ObQuerySecurityDescriptorInfo
 *     ObReleaseObjectSecurityEx
 *     ObSetSecurityDescriptorInfo
 *     SeDefaultObjectMethod
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

void __fastcall ObDereferenceSecurityDescriptor(__int64 a1, unsigned int a2)
{
  volatile signed __int64 *v3; // rbx
  signed __int64 v4; // rax
  __int64 v5; // rdi
  signed __int64 v6; // rcx
  signed __int64 v7; // rtt
  struct _KTHREAD *CurrentThread; // r12
  unsigned __int64 *v9; // rbp
  volatile signed __int64 *v10; // r14
  __int64 *v11; // rax
  __int64 *v12; // r15
  __int64 v13; // rax
  volatile signed __int64 *i; // rcx

  v3 = (volatile signed __int64 *)(a1 - 32);
  _m_prefetchw((const void *)(a1 - 32 + 8));
  v4 = *(_QWORD *)(a1 - 32 + 8);
  v5 = a2;
  while ( 1 )
  {
    v6 = v4 - a2;
    if ( v6 <= 0 )
    {
      break;
    }
    v7 = v4;
    v4 = _InterlockedCompareExchange64(v3 + 1, v6, v4);
    if ( v7 == v4 )
    {
      return;
    }
  }
  if ( v6 )
  {
    __fastfail(0xEu);
  }
  CurrentThread = KeGetCurrentThread();
  v9 = (unsigned __int64 *)((char *)&ObsSecurityDescriptorCache + 16 * (unsigned __int8)*((_DWORD *)v3 + 4));
  --CurrentThread->KernelApcDisable;
  v10 = (volatile signed __int64 *)(v9 + 1);
  v11 = KeAbPreAcquire((__int64)v9, 0LL, 0LL);
  v12 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v9, (char *)v11, (__int64)v9);
  }
  if ( v12 )
  {
    *((_BYTE *)v12 + 10) = 1;
  }
  v13 = _InterlockedExchangeAdd64(v3 + 1, -a2) - v5;
  if ( v13 > 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  else
  {
    if ( v13 )
    {
      __fastfail(0xEu);
    }
    for ( i = (volatile signed __int64 *)*v10; i != v3; i = (volatile signed __int64 *)*i )
    {
      v10 = i;
    }
    *v10 = *v3;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    ExFreePoolWithTag((PVOID)v3, 'cSbO');
  }
}
