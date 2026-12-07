/*
 * XREFs of ObpProcessRemoveObjectQueue
 * Callers:
 *     <none>
 * Callees:
 *     ExfUnblockPushLock
 *     KeInitializeDpc
 *     KeInsertQueueDpc
 *     KiQueryUnbiasedInterruptTime
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpRemoveObjectRoutine
 */

__int64 ObpProcessRemoveObjectQueue()
{
  int v0; // r8d
  PVOID **v1; // r11
  int v2; // r10d
  unsigned int v3; // edi
  __int64 v4; // rbx
  unsigned int v5; // ebp
  int v6; // r9d
  int *v7; // rsi
  int v8; // edx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 result; // rax
  unsigned __int64 v14; // rax
  unsigned int v15; // ecx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  signed __int32 v18[8]; // [rsp+0h] [rbp-58h] BYREF
  __int128 *v19; // [rsp+20h] [rbp-38h]
  PVOID *v20; // [rsp+28h] [rbp-30h] BYREF

  if ( !qword_140EF03F0 )
  {
    v14 = __rdtsc();
    v15 = 41929663 * ((((unsigned __int64)HIDWORD(v14) << 32) | (unsigned int)v14) >> 4);
    qword_140EF03F0 = v15;
    if ( !v15 )
    {
      qword_140EF03F0 = 1LL;
    }
    v16 = __rdtsc();
    v17 = (41929663 * (unsigned int)((((unsigned __int64)HIDWORD(v16) << 32) | (unsigned int)v16) >> 4)) ^ 0xC46LL;
    qword_140EF03F8 = v17;
    LOBYTE(v17) = 1;
    qword_140EF0400 = KiQueryUnbiasedInterruptTime(v17) + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL + 288000000000LL;
  }
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias >= qword_140EF0400 )
  {
    v19 = &xmmword_140FC83E0;
    v20 = &AddressWithinSection;
    if ( !qword_140EF0408 )
    {
      if ( !(_DWORD)xmmword_140FC82F0 )
      {
        goto LABEL_12;
      }
      qword_140EF0408 = (unsigned int)KiTableInformation;
    }
    if ( (_DWORD)xmmword_140FC82F0 && (_BYTE)KdDebuggerNotPresent )
    {
      v0 = 0;
      v1 = &v20;
      v2 = 2;
      do
      {
        v3 = 0;
        v4 = (__int64)**v1;
        v5 = *((_DWORD *)*v1 + 4);
        v6 = v0 + v4 + (unsigned int)*v1;
        if ( v5 )
        {
          v7 = (int *)**v1;
          do
          {
            v8 = *v7;
            ++v3;
            v9 = *v7++;
            v6 = v3 * ((v8 + *(_DWORD *)((v9 >> 4) + v4)) ^ v6);
          }
          while ( v3 < v5 );
        }
        --v1;
        v0 += 2 * v6;
        --v2;
      }
      while ( v2 );
      if ( v0 != qword_140EF0408 )
      {
        if ( qword_140EF03C0 )
        {
          goto LABEL_33;
        }
        qword_140EF03C0 = (unsigned int)__ROR4__(1085440, 204);
        xmmword_140EF03C8 = 0LL;
        qword_140EF03D8 = 266LL;
        qword_140EF03E0 = v4;
      }
    }
LABEL_12:
    if ( !qword_140EF03C0 )
    {
LABEL_13:
      qword_140EF0400 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                      + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL
                      - SharedUserData.InterruptTimeBias
                      + 288000000000LL;
      goto LABEL_14;
    }
LABEL_33:
    if ( (void (__fastcall __noreturn *)(struct _KDPC *, PVOID, PVOID, PVOID))`ObpTraceDeferredDeletionWorker'::`2'::ObjectEventList.DeferredRoutine != KiScanQueues )
    {
      KeInitializeDpc(
        &`ObpTraceDeferredDeletionWorker'::`2'::ObjectEventList,
        (PKDEFERRED_ROUTINE)KiScanQueues,
        &`ObpTraceDeferredDeletionWorker'::`2'::ObjectEventList);
    }
    qword_140EF03E8 = 3820672LL;
    KeInsertQueueDpc(&`ObpTraceDeferredDeletionWorker'::`2'::ObjectEventList, 0LL, 0LL);
    goto LABEL_13;
  }
  while ( 1 )
  {
LABEL_14:
    v10 = _InterlockedExchange64(&ObpRemoveObjectList, 1LL);
    do
    {
      v11 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v10);
      if ( v11 )
      {
        ObpHandleRevocationBlockRemoveObject(v11);
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject(v10);
      }
      v12 = *(_QWORD *)(v10 + 8);
      ObpRemoveObjectRoutine(v10, 1);
      v10 = v12;
    }
    while ( v12 && v12 != 1 );
    if ( ObpRemoveObjectList == 1 )
    {
      result = _InterlockedCompareExchange64(&ObpRemoveObjectList, 0LL, 1LL);
      if ( result == 1 )
      {
        break;
      }
    }
  }
  _InterlockedOr(v18, 0);
  if ( ObpRemoveObjectWait )
  {
    return ExfUnblockPushLock((__int64)&ObpRemoveObjectWait, 0LL);
  }
  return result;
}
