/*
 * XREFs of RaUnitSendInstanceCounters
 * Callers:
 *     RaUnitQueueCounterSetCallback
 *     RaUnitReadIoCounterSetCallback
 *     RaUnitTransferIoCounterSetCallback
 *     RaUnitWriteIoCounterSetCallback
 * Callees:
 *     _guard_dispatch_icall
 *     RaGetUnitPerfCounterIdString
 *     RaUnitGetInstances
 */

__int64 __fastcall RaUnitSendInstanceCounters(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        void (__fastcall *a5)(__int64, __int64, _QWORD, char *),
        void (__fastcall *a6)(_QWORD, UNICODE_STRING *, _QWORD, __int64),
        char a7)
{
  int Instances; // ebx
  char *v8; // r14
  __int64 *v11; // r15
  __int64 v12; // r12
  __int64 v13; // rdi
  unsigned __int64 v14; // r8
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  __int64 v17; // r9
  __int64 *v18; // rsi
  __int64 *Pool2; // rax
  unsigned int v20; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+34h] [rbp-34h]
  char *v22; // [rsp+40h] [rbp-28h]
  __int64 *v23; // [rsp+48h] [rbp-20h]
  UNICODE_STRING P; // [rsp+50h] [rbp-18h] BYREF

  v20 = 0;
  Instances = 0;
  v8 = &a7;
  v22 = &a7;
  P = 0LL;
  if ( (unsigned int)(a1 - 2) <= 1 )
  {
    Instances = RaUnitGetInstances(0LL, &v20);
    if ( Instances >= 0 )
    {
      if ( v20 )
      {
        Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v20, 'eTaR');
        v23 = Pool2;
        v18 = Pool2;
        if ( Pool2 )
        {
          Instances = RaUnitGetInstances((__int64)Pool2, &v20);
          if ( Instances >= 0 && v20 )
          {
            v11 = v18;
            v12 = v20;
            v21 = 0;
            while ( 1 )
            {
              v13 = *v11;
              if ( (int)RaGetUnitPerfCounterIdString(*v11, &P) >= 0 )
              {
                if ( a1 == 2 )
                {
                  v17 = 0LL;
                }
                else
                {
                  a5(v13, a3, a4, v8);
                  v17 = a3;
                }
                a6(*(_QWORD *)(a2 + 24), &P, *(unsigned int *)(v13 + 3576), v17);
              }
              if ( P.Buffer )
              {
                ExFreePoolWithTag(P.Buffer, 'IDaR');
                P = 0LL;
              }
              v14 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
              v15 = *(_DWORD *)(v14 + *(_QWORD *)(v13 + 40));
              while ( (v15 & 1) == 0 )
              {
                v16 = v15;
                v15 = _InterlockedCompareExchange(
                        (volatile signed __int32 *)(v14 + *(_QWORD *)(v13 + 40)),
                        v15 - 2,
                        v15);
                if ( v16 == v15 )
                {
                  goto LABEL_13;
                }
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 1032), 0xFFFFFFFF) == 1 )
              {
                KeSetEvent((PRKEVENT)(v13 + 520), 0, 0);
              }
LABEL_13:
              ++v11;
              if ( !--v12 )
              {
                break;
              }
              v8 = v22;
            }
            Instances = v21;
            v18 = v23;
          }
          ExFreePoolWithTag(v18, 'eTaR');
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
    }
  }
  return (unsigned int)Instances;
}
