/*
 * XREFs of HalpTimerInitializeHypervisorTimer
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpFindTimer
 *     HalpHvBuildDeviceId
 *     HalpInterruptApplyOverrides
 *     HalpInterruptGsiToLine
 *     HalpInterruptLookupController
 *     HalpInterruptSetProblemEx
 *     HalpInterruptSetRemappedLineStateInternal
 *     HalpIsPartitionCpuManager
 *     HalpTimerEnableHypervisorTimer
 *     HalpTimerInitialize
 *     HalpTimerTestHypervisorTimer
 */

void HalpTimerInitializeHypervisorTimer()
{
  ULONG_PTR *Timer; // rax
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  int v10; // esi
  unsigned int *v11; // r12
  int v12; // r14d
  _DWORD *v13; // rdx
  unsigned int v14; // ecx
  int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  ULONG_PTR *v18; // rax
  int v19; // r8d
  bool v20; // [rsp+38h] [rbp-39h] BYREF
  int v21; // [rsp+3Ch] [rbp-35h] BYREF
  __int64 v22; // [rsp+40h] [rbp-31h] BYREF
  int v23; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int64 v24; // [rsp+50h] [rbp-21h] BYREF
  _DWORD v25[6]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v26; // [rsp+70h] [rbp-1h]
  __int64 v27; // [rsp+78h] [rbp+7h]
  __int64 v28; // [rsp+80h] [rbp+Fh]
  __int64 v29; // [rsp+88h] [rbp+17h]
  __int128 v30; // [rsp+90h] [rbp+1Fh]

  v24 = 0LL;
  v30 = 0LL;
  v22 = 0LL;
  v20 = 0;
  if ( HalpIsPartitionCpuManager() )
  {
    if ( qword_140FC2000 )
    {
      _RAX = 1073741830LL;
      __asm { cpuid }
      if ( (_RAX & 0x100) != 0 )
      {
        Timer = HalpFindTimer(3, 32, 24576, 3840, 0);
        v6 = (__int64)Timer;
        if ( Timer )
        {
          if ( (int)HalpTimerInitialize((__int64)Timer) >= 0 )
          {
            *(_DWORD *)(v6 + 184) |= 4u;
            HalpHypervisorHpet = v6;
            v9 = HalpTimerTestHypervisorTimer(v6, &v20, v7, v8);
            HalpHypervisorHpet = 0LL;
            if ( v9 >= 0 )
            {
              v10 = 1;
              v11 = *(unsigned int **)(v6 + 72);
              v12 = 0;
              if ( v20 )
              {
                v13 = *(_DWORD **)(v6 + 288);
                v14 = v13[1];
                HIWORD(v21) = *v13 >> 8;
                BYTE1(v21) = *(_BYTE *)v13;
                LOBYTE(v21) = (8 * *((_BYTE *)v13 + 4)) | (v14 >> 5) & 7;
                HalpHvBuildDeviceId((__int64)&v21, v13 + 2, 0, (__int64)&v24);
              }
              else
              {
                v15 = *(_DWORD *)(v6 + 224);
                if ( (v15 & 0x200) != 0 )
                {
                  if ( (int)HalpInterruptGsiToLine(*(_DWORD *)(v6 + 88), &v22) < 0 )
                  {
                    return;
                  }
                }
                else if ( (v15 & 0x100) != 0 )
                {
                  v16 = *(_DWORD *)(v6 + 84);
                  if ( v16 >= 8 )
                  {
                    LODWORD(v22) = 45057;
                    v16 -= 8;
                  }
                  else
                  {
                    LODWORD(v22) = 45056;
                  }
                  HIDWORD(v22) = v16;
                }
                v21 = *(_DWORD *)(v6 + 96);
                v23 = *(_DWORD *)(v6 + 92);
                HalpInterruptApplyOverrides((__int64)&v22, &v23, &v21);
                v10 = v21;
                v12 = v23;
                v24 = 0x8000000000000000uLL;
                LOBYTE(v24) = v22;
              }
              if ( (int)guard_dispatch_icall_no_overrides(*v11) >= 0 )
              {
                if ( v20 )
                {
                  *(_DWORD *)(v6 + 236) = 0;
                  *(_DWORD *)(v6 + 232) = DWORD2(v30);
                  *(_QWORD *)(v6 + 240) = HIDWORD(v30);
                  v17 = *(_DWORD *)(v6 + 184) | 0x10;
LABEL_25:
                  HalpHypervisorHpet = v6;
                  *(_DWORD *)(v6 + 184) = v17 | 0x40;
                  HalpTimerEnableHypervisorTimer();
                  return;
                }
                v25[4] = -1;
                v27 = *((_QWORD *)&v30 + 1);
                v25[1] = 0;
                v26 = 8LL;
                v28 = 0LL;
                v29 = 212LL;
                v25[0] = v12;
                v25[2] = v10;
                v25[3] = 0;
                v25[5] = 1;
                v18 = HalpInterruptLookupController(v22);
                if ( !v18 )
                {
                  HalpInterruptSetProblemEx(
                    0LL,
                    17,
                    v19,
                    (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
                    0xCC4u);
                  return;
                }
                if ( (int)HalpInterruptSetRemappedLineStateInternal((__int64)v18, (int *)&v22, (__int64)v25) >= 0 )
                {
                  v17 = *(_DWORD *)(v6 + 184) & 0xFFFFFFEF;
                  goto LABEL_25;
                }
              }
            }
          }
        }
      }
    }
  }
}
