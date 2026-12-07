/*
 * XREFs of EmClientRuleDeregisterNotification
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 */

void __fastcall EmClientRuleDeregisterNotification(PVOID P)
{
  __int64 *v2; // rax
  signed __int8 v3; // cf
  __int64 *v4; // rbx
  __int64 i; // r8
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rax

  if ( P )
  {
    v2 = KeAbPreAcquire((__int64)&EmpDatabaseLock, 0LL, 0LL);
    v3 = _interlockedbittestandset64((volatile signed __int32 *)&EmpDatabaseLock, 0LL);
    v4 = v2;
    if ( v3 )
    {
      ExfAcquirePushLockExclusiveEx(&EmpDatabaseLock, (char *)v2, (__int64)&EmpDatabaseLock);
    }
    if ( v4 )
    {
      *((_BYTE *)v4 + 10) = 1;
    }
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 4); *(_QWORD *)(v7 + 8) = v8 )
    {
      _InterlockedAdd(*(volatile signed __int32 **)(*((_QWORD *)P + 1) + 40 * i), 0xFFFFFFFF);
      v6 = (_QWORD *)(*((_QWORD *)P + 1) + 8 * (5 * i + 3));
      v7 = *v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v8 = (_QWORD *)v6[1], (_QWORD *)*v8 != v6) )
      {
        __fastfail(3u);
      }
      *v8 = v7;
      i = (unsigned int)(i + 1);
    }
    if ( *(_QWORD *)P )
    {
      ObfDereferenceObject(*(PVOID *)P);
    }
    ExFreePoolWithTag(*((PVOID *)P + 1), 'lcME');
    ExFreePoolWithTag(P, 'lcME');
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpDatabaseLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EmpDatabaseLock);
    }
    KeAbPostRelease((ULONG_PTR)&EmpDatabaseLock);
  }
}
