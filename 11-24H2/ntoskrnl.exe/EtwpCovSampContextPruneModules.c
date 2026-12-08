/*
 * XREFs of EtwpCovSampContextPruneModules
 * Callers:
 *     EtwpCoverageSamplerQuery
 *     EtwpCovSampContextGetModule
 * Callees:
 *     __security_check_cookie
 *     EtwpCovSampModuleCleanup
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PsGetCurrentThreadId
 */

unsigned __int64 __fastcall EtwpCovSampContextPruneModules(__int64 a1)
{
  unsigned int v2; // ecx
  unsigned __int64 result; // rax
  __int64 v4; // r15
  _QWORD *v5; // rax
  __int64 v6; // rcx
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v8; // r14
  __int64 *v9; // r13
  __int64 *i; // rcx
  unsigned int v11; // eax
  __int64 v12; // rax
  _QWORD *v13; // rdx
  _OWORD *v14; // r8
  _QWORD *v15; // r10
  __int64 v16; // r13
  struct _KTHREAD *v17; // rax
  __int64 *v18; // rax
  __int64 *v19; // r15
  _OWORD *v20; // r11
  _QWORD *v21; // rax
  char *v22; // r10
  int v23; // r9d
  char *j; // rdx
  _QWORD *v25; // r15
  int v26; // r9d
  _QWORD *k; // rdx
  _QWORD *v28; // rax
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  _OWORD **v31; // rcx
  __int64 v32; // rcx
  void *v33; // rbx
  _QWORD *v34; // rax
  _QWORD *v35; // rdx
  __int64 v36; // [rsp+28h] [rbp-99h]
  __int128 v37; // [rsp+30h] [rbp-91h] BYREF
  _OWORD v38[2]; // [rsp+40h] [rbp-81h] BYREF
  _OWORD v39[8]; // [rsp+68h] [rbp-59h] BYREF

  v2 = *(_DWORD *)(a1 + 16) >> 1;
  v38[0] = 0LL;
  result = *(unsigned int *)(a1 + 1244);
  v37 = 0LL;
  if ( (unsigned int)result > v2 || *(_DWORD *)(a1 + 1636) > (signed int)v2 )
  {
    result = (unsigned int)_InterlockedCompareExchange(
                             (volatile signed __int32 *)(a1 + 1640),
                             (signed __int32)PsGetCurrentThreadId(),
                             0);
    if ( !(_DWORD)result )
    {
      v4 = 8LL;
      v5 = v39;
      v6 = 8LL;
      do
      {
        v5[1] = v5;
        *v5 = v5;
        v5 += 2;
        --v6;
      }
      while ( v6 );
      CurrentThread = KeGetCurrentThread();
      v8 = (volatile signed __int64 *)(a1 + 1176);
      --CurrentThread->KernelApcDisable;
      v9 = KeAbPreAcquire(a1 + 1176, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1176), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)(a1 + 1176), 0, v9, a1 + 1176);
      }
      if ( v9 )
      {
        *((_BYTE *)v9 + 10) = 1;
      }
      for ( i = *(__int64 **)(a1 + 1224); i != (__int64 *)(a1 + 1224); i = (__int64 *)*i )
      {
        if ( *(i - 1) == 1 && !*((_DWORD *)i + 15) )
        {
          v11 = SharedUserData.TickCount.LowPart - *((_DWORD *)i + 16);
          if ( v11 >= 0x100 )
          {
            v12 = ((v11 - 256) >> 8) + 4;
          }
          else
          {
            v12 = v11 >> 6;
          }
          if ( (unsigned int)v12 >= 8 )
          {
            v12 = 7LL;
          }
          v13 = i + 2;
          v14 = &v39[v12];
          v15 = (_QWORD *)*((_QWORD *)v14 + 1);
          if ( (_OWORD *)*v15 != v14 )
          {
LABEL_19:
            __fastfail(3u);
          }
          *v13 = v14;
          i[3] = (__int64)v15;
          *v15 = v13;
          *((_QWORD *)v14 + 1) = v13;
        }
      }
      if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)(a1 + 1176));
      }
      KeAbPostRelease(a1 + 1176);
      KeLeaveCriticalRegion();
      v34 = v38;
      *((_QWORD *)&v38[0] + 1) = v38;
      *(_QWORD *)&v38[0] = v38;
      v35 = v39;
      do
      {
        if ( (_QWORD *)*v35 != v35 )
        {
          *v34 = *v35;
          *(_QWORD *)(*v35 + 8LL) = *((_QWORD *)&v38[0] + 1);
          *((_QWORD *)&v38[0] + 1) = v35[1];
          **((_QWORD **)&v38[0] + 1) = v38;
          v34 = (_QWORD *)*((_QWORD *)&v38[0] + 1);
        }
        v35 += 2;
        --v4;
      }
      while ( v4 );
      *((_QWORD *)&v37 + 1) = &v37;
      *(_QWORD *)&v37 = &v37;
      v16 = 0LL;
      v17 = KeGetCurrentThread();
      --v17->KernelApcDisable;
      v18 = KeAbPreAcquire(a1 + 1176, 0LL);
      v19 = v18;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 1176), (char *)v18, a1 + 1176);
      }
      if ( v19 )
      {
        *((_BYTE *)v19 + 10) = 1;
      }
      v20 = *(_OWORD **)&v38[0];
      *(_QWORD *)(a1 + 1184) = KeGetCurrentThread();
      while ( v20 != v38 )
      {
        v21 = v20;
        v22 = (char *)v20 - 88;
        v20 = *(_OWORD **)v20;
        v21[1] = v21;
        *v21 = v21;
        if ( *((_QWORD *)v22 + 8) == 1LL
          && !*((_DWORD *)v22 + 33)
          && ++v16 > (unsigned __int64)*(unsigned int *)(a1 + 16) )
        {
          if ( (*((_DWORD *)v22 + 30) & 0x40000) == 0 )
          {
            v23 = *(_DWORD *)(a1 + 1196) >> 5;
            v36 = *((_QWORD *)v22 + 1) & (-1LL << (*(_DWORD *)(a1 + 1196) & 0x1F));
            for ( j = (char *)(*(_QWORD *)(a1 + 1200)
                             + 8LL
                             * ((37
                               * (BYTE6(v36)
                                + 37
                                * (BYTE5(v36)
                                 + 37
                                 * (BYTE4(v36)
                                  + 37
                                  * (BYTE3(v36)
                                   + 37 * (BYTE2(v36) + 37 * (BYTE1(v36) + 37 * ((unsigned __int8)v36 + 11623883)))))))
                               + HIBYTE(v36)) & (unsigned int)(v23 - 1))); (*(_QWORD *)j & 1) == 0; j = *(char **)j )
            {
              if ( *(char **)j == v22 )
              {
                *(_QWORD *)j = *(_QWORD *)v22;
                --*(_DWORD *)(a1 + 1192);
                break;
              }
            }
            *(_QWORD *)v22 = 0LL;
          }
          v25 = v22 + 16;
          if ( *((_QWORD *)v22 + 2) )
          {
            v26 = *(_DWORD *)(a1 + 1212) >> 5;
            v36 = *((_QWORD *)v22 + 3) & (-1LL << (*(_DWORD *)(a1 + 1212) & 0x1F));
            for ( k = (_QWORD *)(*(_QWORD *)(a1 + 1216)
                               + 8LL
                               * ((37
                                 * (BYTE6(v36)
                                  + 37
                                  * (BYTE5(v36)
                                   + 37
                                   * (BYTE4(v36)
                                    + 37
                                    * (BYTE3(v36)
                                     + 37 * (BYTE2(v36) + 37 * (BYTE1(v36) + 37 * ((unsigned __int8)v36 + 11623883)))))))
                                 + HIBYTE(v36)) & (unsigned int)(v26 - 1))); (*k & 1) == 0; k = (_QWORD *)*k )
            {
              if ( (_QWORD *)*k == v25 )
              {
                *k = *v25;
                --*(_DWORD *)(a1 + 1208);
                break;
              }
            }
            *v25 = 0LL;
          }
          v28 = v22 + 72;
          v29 = *((_QWORD *)v22 + 9);
          if ( *(char **)(v29 + 8) != v22 + 72 )
          {
            goto LABEL_19;
          }
          v30 = (_QWORD *)*((_QWORD *)v22 + 10);
          if ( (_QWORD *)*v30 != v28 )
          {
            goto LABEL_19;
          }
          *v30 = v29;
          *(_QWORD *)(v29 + 8) = v30;
          v31 = (_OWORD **)*((_QWORD *)&v37 + 1);
          --*(_DWORD *)(a1 + 1240);
          if ( *v31 != &v37 )
          {
            goto LABEL_19;
          }
          *((_QWORD *)v22 + 10) = v31;
          *v28 = &v37;
          *v31 = v28;
          *((_QWORD *)&v37 + 1) = v22 + 72;
        }
      }
      *(_DWORD *)(a1 + 1244) = 0;
      *(_DWORD *)(a1 + 1636) = 0;
      *(_QWORD *)(a1 + 1184) = 0LL;
      if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1176));
      }
      KeAbPostRelease(a1 + 1176);
      KeLeaveCriticalRegion();
      while ( 1 )
      {
        result = v37;
        if ( (__int128 *)v37 == &v37 )
        {
          break;
        }
        if ( *(__int128 **)(v37 + 8) != &v37 )
        {
          goto LABEL_19;
        }
        v32 = *(_QWORD *)v37;
        if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) != (_QWORD)v37 )
        {
          goto LABEL_19;
        }
        *(_QWORD *)&v37 = *(_QWORD *)v37;
        v33 = (void *)(result - 72);
        *(_QWORD *)(v32 + 8) = &v37;
        *(_QWORD *)(result - 72 + 64) = 0LL;
        *(_QWORD *)(result + 8) = result;
        *(_QWORD *)result = result;
        EtwpCovSampModuleCleanup(result - 72);
        ExFreePoolWithTag(v33, 'VwtE');
      }
      _InterlockedExchange((volatile __int32 *)(a1 + 1640), 0);
    }
  }
  return result;
}
