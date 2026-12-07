/*
 * XREFs of ObRevokeHandles
 * Callers:
 *     SepDeleteLogonSessionTrack
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     Feature_2460356921__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObpHandleRevocationBlockRemoveInsertedObject
 */

void __fastcall ObRevokeHandles(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 *v3; // rbx
  __int64 *v4; // rax
  __int64 *v5; // rsi
  __int64 *v6; // rsi
  __int64 *v7; // rcx
  signed __int64 v8; // rax
  signed __int64 v9; // rdx
  signed __int64 v10; // rtt

  if ( (unsigned int)Feature_2460356921__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_BYTE *)(a1 + 40) = 1;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v3 = (signed __int64 *)(a1 + 16);
    --CurrentThread->KernelApcDisable;
    v4 = KeAbPreAcquire(a1 + 16, 0LL, 0LL);
    v5 = v4;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 16), (char *)v4, a1 + 16);
    }
    if ( v5 )
    {
      *((_BYTE *)v5 + 10) = 1;
    }
    v6 = *(__int64 **)a1;
    while ( v6 != (__int64 *)a1 )
    {
      v7 = v6;
      v6 = (__int64 *)*v6;
      ObpHandleRevocationBlockRemoveInsertedObject(v7, (_EX_RUNDOWN_REF *)a1, 1LL, 1);
    }
    _m_prefetchw(v3);
    v8 = *v3;
    v9 = *v3 - 16;
    if ( (*v3 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v9 = 0LL;
    }
    if ( (v8 & 2) != 0 || (v10 = *v3, v10 != _InterlockedCompareExchange64(v3, v9, v8)) )
    {
      ExfReleasePushLock((_QWORD *)(a1 + 16));
    }
    KeAbPostRelease(a1 + 16);
    KeLeaveCriticalRegion();
  }
}
