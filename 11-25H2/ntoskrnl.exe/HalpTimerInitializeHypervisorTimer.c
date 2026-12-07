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
  char v12; // r15
  int v13; // r14d
  _DWORD *v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // r8
  int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  ULONG_PTR *v20; // rax
  int v21; // r8d
  bool v22; // [rsp+38h] [rbp-39h] BYREF
  int v23; // [rsp+3Ch] [rbp-35h] BYREF
  __int64 v24; // [rsp+40h] [rbp-31h] BYREF
  int v25; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-21h] BYREF
  _DWORD v27[6]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v28; // [rsp+70h] [rbp-1h]
  __int64 v29; // [rsp+78h] [rbp+7h]
  __int64 v30; // [rsp+80h] [rbp+Fh]
  __int64 v31; // [rsp+88h] [rbp+17h]
  __int128 v32; // [rsp+90h] [rbp+1Fh] BYREF

  v26 = 0LL;
  v32 = 0LL;
  v24 = 0LL;
  v22 = 0;
  if ( HalpIsPartitionCpuManager() )
  {
    if ( qword_140FC2060 )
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
            v9 = HalpTimerTestHypervisorTimer(v6, &v22, v7, v8);
            HalpHypervisorHpet = 0LL;
            if ( v9 >= 0 )
            {
              v10 = 1;
              v11 = *(unsigned int **)(v6 + 72);
              v12 = 0;
              v13 = 0;
              if ( v22 )
              {
                v14 = *(_DWORD **)(v6 + 288);
                v15 = v14[1];
                HIWORD(v23) = *v14 >> 8;
                BYTE1(v23) = *(_BYTE *)v14;
                LOBYTE(v23) = (8 * *((_BYTE *)v14 + 4)) | (v15 >> 5) & 7;
                HalpHvBuildDeviceId((__int64)&v23, v14 + 2, 0, (__int64)&v26);
              }
              else
              {
                v17 = *(_DWORD *)(v6 + 224);
                if ( (v17 & 0x200) != 0 )
                {
                  if ( (int)HalpInterruptGsiToLine(*(_DWORD *)(v6 + 88), &v24) < 0 )
                  {
                    return;
                  }
                  v12 = *((_BYTE *)v11 + 4);
                }
                else if ( (v17 & 0x100) != 0 )
                {
                  v18 = *(_DWORD *)(v6 + 84);
                  if ( v18 >= 8 )
                  {
                    LODWORD(v24) = 45057;
                    v18 -= 8;
                  }
                  else
                  {
                    LODWORD(v24) = 45056;
                  }
                  HIDWORD(v24) = v18;
                }
                v23 = *(_DWORD *)(v6 + 96);
                v25 = *(_DWORD *)(v6 + 92);
                HalpInterruptApplyOverrides((__int64)&v24, &v25, &v23);
                v10 = v23;
                v13 = v25;
                v26 = 0x8000000000000000uLL;
                LOBYTE(v26) = v24;
              }
              LOBYTE(v16) = v12;
              if ( (int)guard_dispatch_icall_no_overrides(*v11, v26, v16, &v32) >= 0 )
              {
                if ( v22 )
                {
                  *(_DWORD *)(v6 + 236) = 0;
                  *(_DWORD *)(v6 + 232) = DWORD2(v32);
                  *(_QWORD *)(v6 + 240) = HIDWORD(v32);
                  v19 = *(_DWORD *)(v6 + 184) | 0x10;
LABEL_25:
                  HalpHypervisorHpet = v6;
                  *(_DWORD *)(v6 + 184) = v19 | 0x40;
                  HalpTimerEnableHypervisorTimer();
                  return;
                }
                v27[4] = -1;
                v29 = *((_QWORD *)&v32 + 1);
                v27[1] = 0;
                v28 = 8LL;
                v30 = 0LL;
                v31 = 212LL;
                v27[0] = v13;
                v27[2] = v10;
                v27[3] = 0;
                v27[5] = 1;
                v20 = HalpInterruptLookupController(v24);
                if ( !v20 )
                {
                  HalpInterruptSetProblemEx(
                    0LL,
                    17,
                    v21,
                    (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
                    0xCC4u);
                  return;
                }
                if ( (int)HalpInterruptSetRemappedLineStateInternal((__int64)v20, (int *)&v24, (__int64)v27) >= 0 )
                {
                  v19 = *(_DWORD *)(v6 + 184) & 0xFFFFFFEF;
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
