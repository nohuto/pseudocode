/*
 * XREFs of PfSnAsyncPrefetchWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memcmp
 *     memset_0
 *     MmGetAvailablePagesBelowPriority
 *     MmGetDefaultPagePriority
 *     PfpPrefetchSharedInitialize
 *     PfpPrefetchSharedStart
 *     PfSnAsyncContextCleanup
 *     PfSnAsyncPrefetchStep
 *     PfSnCleanupPrefetchHeader
 *     PfSnLogAsyncWorker
 *     PfSnOpenVolumesForPrefetch
 *     PfSnPowerBoost
 *     PfSnPreallocatePrefetchHeader
 */

void __fastcall PfSnAsyncPrefetchWorker(_QWORD *P)
{
  _DWORD *v1; // r14
  int v3; // r12d
  int v4; // r15d
  unsigned int v5; // ebx
  unsigned int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int DefaultPagePriority; // eax
  unsigned __int64 AvailablePagesBelowPriority; // rax
  __int64 v12; // rax
  _QWORD *Pool2; // rax
  int v14; // ebx
  int v15; // r8d
  __int64 v16; // rbx
  __int64 v17; // rax
  int v18[4]; // [rsp+20h] [rbp-99h] BYREF
  _DWORD *v19; // [rsp+30h] [rbp-89h] BYREF
  _QWORD *v20; // [rsp+38h] [rbp-81h]
  _QWORD v21[2]; // [rsp+48h] [rbp-71h] BYREF
  _QWORD v22[7]; // [rsp+58h] [rbp-61h] BYREF
  unsigned int v23; // [rsp+90h] [rbp-29h]
  unsigned int v24; // [rsp+94h] [rbp-25h]
  __int64 v25; // [rsp+98h] [rbp-21h]
  __int64 v26; // [rsp+A0h] [rbp-19h]
  int v27; // [rsp+A8h] [rbp-11h]
  _OWORD v28[3]; // [rsp+B0h] [rbp-9h] BYREF

  v1 = (_DWORD *)P[26];
  v18[0] = 0;
  v3 = 0;
  memset(v28, 0, sizeof(v28));
  v4 = 0;
  memset_0(&v19, 0, 0x80uLL);
  v5 = *((_DWORD *)P + 59);
  v21[1] = v21;
  v19 = v1;
  v21[0] = v21;
  v22[1] = v22;
  v22[0] = v22;
  PfSnLogAsyncWorker((__int64)v1, PfSnEvt_AsyncWorker_Start);
  v6 = 1;
  if ( (P[30] & 1) != 0 )
  {
    PfSnPowerBoost((PEX_RUNDOWN_REF)P + 5, 1);
    v4 = 1;
  }
  KiStackAttachProcess((_KPROCESS *)P[27], 0, (__int64)v28);
  DefaultPagePriority = MmGetDefaultPagePriority(v8, v7, v9);
  if ( v5 <= DefaultPagePriority - 1 )
  {
    v23 = v5;
    v24 = v5;
  }
  else
  {
    v23 = DefaultPagePriority - 1;
    v24 = DefaultPagePriority;
  }
  if ( (int)PfSnPreallocatePrefetchHeader((__int64 *)&v19) >= 0 )
  {
    AvailablePagesBelowPriority = MmGetAvailablePagesBelowPriority(v24 + 1);
    v12 = AvailablePagesBelowPriority < 0xF00 ? 0LL : AvailablePagesBelowPriority - 3840;
    v25 = v12;
    if ( v12 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'CSfP');
      v20 = Pool2;
      if ( Pool2 )
      {
        PfpPrefetchSharedInitialize((__int64)Pool2);
        v20[4] = &v19;
        *((_DWORD *)v20 + 15) = 250;
        *((_DWORD *)v20 + 14) = 15;
        if ( (int)PfpPrefetchSharedStart((__int64)v20) >= 0
          && (int)PfSnOpenVolumesForPrefetch((__int64 *)&v19, v18) >= 0 )
        {
          v14 = v18[0];
          if ( v1[20] == 1 )
          {
            v14 = v18[0] | 1;
            v18[0] |= 1u;
          }
          if ( (dword_140E67210 & 4) != 0 )
          {
            v6 = 0;
            v14 &= ~2u;
            v18[0] = v14;
            goto LABEL_19;
          }
          if ( (v14 & 1) != 0 )
          {
            v6 = v1[31];
            v15 = (1 << v6) - 1;
            if ( 1 << v6 == 1 )
            {
LABEL_18:
              ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)P[4]);
              v3 = 1;
              PfSnLogAsyncWorker((__int64)v1, PfSnEvt_SyncPrefetchingDone_Info);
LABEL_19:
              if ( v6 < v1[31] && (v14 & 2) == 0 )
              {
                _InterlockedExchange((volatile __int32 *)(P[27] + 1632LL), 5000);
                while ( v6 < v1[31] && (int)PfSnAsyncPrefetchStep((__int64)P, &v19, 1 << v6) >= 0 )
                {
                  ++v6;
                }
              }
              goto LABEL_20;
            }
          }
          else
          {
            v15 = 1;
          }
          if ( (int)PfSnAsyncPrefetchStep((__int64)P, &v19, v15) < 0 )
          {
            goto LABEL_20;
          }
          goto LABEL_18;
        }
      }
    }
  }
LABEL_20:
  _InterlockedExchange((volatile __int32 *)(P[27] + 1632LL), 0);
  v16 = P[28];
  if ( v16 && !*(_QWORD *)(v16 + 472) && !memcmp((const void *)(v16 + 24), v1 + 4, 0x40uLL) )
  {
    *(_QWORD *)(v16 + 472) = v26;
    v17 = P[28];
    v26 = 0LL;
    *(_DWORD *)(v17 + 480) = v27;
  }
  PfSnCleanupPrefetchHeader((__int64)&v19);
  _InterlockedDecrement(&dword_140E67430);
  if ( v4 )
  {
    PfSnPowerBoost((PEX_RUNDOWN_REF)P + 5, 0);
  }
  KiUnstackDetachProcess((__int64)v28, 0);
  if ( !v3 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)P[4]);
    PfSnLogAsyncWorker((__int64)v1, PfSnEvt_SyncPrefetchingDone_Info);
  }
  PfSnLogAsyncWorker((__int64)v1, PfSnEvt_AsyncWorker_Stop);
  PfSnAsyncContextCleanup(P);
  ExFreePoolWithTag(P, 0);
}
