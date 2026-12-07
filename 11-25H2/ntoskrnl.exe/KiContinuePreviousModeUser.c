/*
 * XREFs of KiContinuePreviousModeUser
 * Callers:
 *     KiContinueEx
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeContextToKframes
 *     KiLogUserCetSetContextIpValidationFailure
 *     KiVerifyContextIpForUserCet
 *     KiVerifyContextXStateCetUEnabled
 *     memset_0
 *     PsWow64GetProcessMachine
 *     RtlGetExtendedContextLength3
 *     RtlGuardIsValidStackPointer
 *     RtlGuardIsValidWow64StackPointer
 *     RtlInitializeExtendedContext2
 *     RtlLocateExtendedFeature2
 *     RtlpReadExtendedContext
 *     RtlpValidateContextFlags2
 */

int __fastcall KiContinuePreviousModeUser(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        void (__fastcall *a16)(void *))
{
  struct _KTHREAD *CurrentThread; // r14
  unsigned int v18; // edi
  int result; // eax
  int v20; // r15d
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rax
  void *v23; // rsp
  ULONG64 v24; // r9
  __int64 v25; // rcx
  _QWORD *ExtendedFeature2; // r8
  _KPROCESS *Process; // rsi
  _KPROCESS *v28; // rsi
  _KPROCESS *v29; // r13
  int v30; // esi
  __int64 v31; // r10
  _CONTEXT_EX *v32; // rax
  __int64 v33; // r9
  unsigned int Flink_high; // r12d
  unsigned int v35; // r12d
  unsigned __int8 v36; // r9
  unsigned __int64 ExtendedFeatureDisableMask; // rdx
  __int16 v38; // ax
  __int64 v39; // [rsp+20h] [rbp-10h]
  int v40; // [rsp+30h] [rbp+0h] BYREF
  int v41; // [rsp+34h] [rbp+4h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+38h] [rbp+8h] BYREF
  _QWORD *Teb; // [rsp+40h] [rbp+10h] BYREF
  __int128 v44; // [rsp+48h] [rbp+18h] BYREF
  __int64 v45; // [rsp+58h] [rbp+28h]
  unsigned int v46; // [rsp+60h] [rbp+30h]
  __int64 v47; // [rsp+68h] [rbp+38h]
  __int64 v48; // [rsp+70h] [rbp+40h]
  unsigned __int64 v49; // [rsp+C8h] [rbp+98h]

  v48 = a3;
  v47 = a2;
  ContextEx = 0LL;
  LODWORD(Teb) = 0;
  CurrentThread = KeGetCurrentThread();
  v18 = *(_DWORD *)(a1 + 48);
  v46 = v18;
  if ( a4 > 0xFF )
  {
    v44 = *(_OWORD *)a4;
    v45 = *(_QWORD *)(a4 + 16);
    if ( (DWORD1(v44) & 0xFFFFFFFC) != 0 || *((_QWORD *)&v44 + 1) || (unsigned int)v44 >= 4 || v45 )
    {
      return -1073741811;
    }
  }
  else
  {
    v44 = 0LL;
    v45 = 0LL;
  }
  result = RtlpValidateContextFlags2(v18, 0LL, &SharedUserData.XState.EnabledFeatures);
  if ( result < 0 || (v18 & 0x100000) != 0 )
  {
    v20 = -1073741811;
    if ( result != -1073741811 )
    {
      goto LABEL_11;
    }
  }
  else
  {
    v20 = -1073741811;
  }
  v18 = v18 & 0xF800001F | 0x100000;
  result = 0;
LABEL_11:
  if ( result >= 0 )
  {
    v40 = 0;
    result = RtlpValidateContextFlags2(v18, &v40, &SharedUserData.XState.EnabledFeatures);
    if ( result >= 0 )
    {
      v21 = 0LL;
      if ( (v40 & 2) != 0 )
      {
        v21 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
      }
      result = RtlGetExtendedContextLength3(v18, &Teb, v21, 0xFFFFF780000003D8uLL);
      if ( result >= 0 )
      {
        v22 = (unsigned int)Teb + 15LL;
        if ( v22 <= (unsigned int)Teb )
        {
          v22 = 0xFFFFFFFFFFFFFF0LL;
        }
        v23 = alloca(v22 & 0xFFFFFFFFFFFFFFF0uLL);
        memset_0(&v40, 0, (unsigned int)Teb);
        v41 = 0;
        result = RtlpValidateContextFlags2(v18, &v41, &SharedUserData.XState.EnabledFeatures);
        if ( result >= 0 )
        {
          v24 = 0LL;
          if ( (v41 & 2) != 0 )
          {
            v24 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
          }
          result = RtlInitializeExtendedContext2((PCONTEXT)&v40, v18, &ContextEx, v24);
          if ( result >= 0 )
          {
            result = RtlpReadExtendedContext(v25, 1, (__int64)ContextEx, v18, a1, 0LL);
            if ( result >= 0 )
            {
              ContextEx = 0LL;
              if ( (v46 & 0x100040) != 0x100040 )
              {
                goto LABEL_25;
              }
              ExtendedFeature2 = RtlLocateExtendedFeature2(
                                   (PCONTEXT_EX)&STACK[0x500],
                                   0xBu,
                                   &SharedUserData.XState,
                                   0LL);
              if ( !ExtendedFeature2 )
              {
                goto LABEL_25;
              }
              v31 = SLODWORD(STACK[0x510]);
              v32 = (_CONTEXT_EX *)__readmsr(0x6A7u);
              ContextEx = v32;
              v33 = *(_QWORD *)((char *)&v40 + v31 + 1232);
              if ( (CurrentThread->MiscFlags & 0x100000) != 0 )
              {
                if ( (v33 & 0x800) != 0 )
                {
                  result = KiVerifyContextXStateCetUEnabled(ExtendedFeature2, v32, (__int64)ExtendedFeature2, v33);
                  if ( result < 0 )
                  {
                    return result;
                  }
                }
                else
                {
                  *(_QWORD *)((char *)&v40 + v31 + 1232) = v33 | 0x800;
                  *ExtendedFeature2 = 1LL;
                  ExtendedFeature2[1] = v32;
                }
              }
              else if ( (v33 & 0x800) != 0 && (*ExtendedFeature2 || ExtendedFeature2[1]) )
              {
                return -1073740278;
              }
LABEL_25:
              Process = CurrentThread->Process;
              if ( (*(_DWORD *)&Process->0 & 0x20) != 0 && (v46 & 0x100001) == 0x100001 )
              {
                Teb = CurrentThread->Teb;
                if ( !RtlGuardIsValidStackPointer(v49, Teb) )
                {
                  if ( !Process[1].ReadyTime )
                  {
                    return v20;
                  }
                  v38 = WORD2(Process[3].PerProcessorCycleTimes);
                  if ( v38 != 332 && v38 != 452 )
                  {
                    return v20;
                  }
                  if ( v49 >= 0xFFFFFFFF || !RtlGuardIsValidWow64StackPointer(v49, Teb) )
                  {
                    return v20;
                  }
                }
              }
              v28 = CurrentThread->Process;
              if ( (v46 & 0x100001) != 0x100001 )
              {
LABEL_50:
                ExtendedFeatureDisableMask = CurrentThread->ExtendedFeatureDisableMask;
                if ( !ExtendedFeatureDisableMask
                  || (v46 & 0x100040) != 0x100040
                  || (ExtendedFeatureDisableMask & *(_QWORD *)((_BYTE *)&v40 + SLODWORD(STACK[0x510]) + 1232)) == 0 )
                {
                  LOBYTE(v39) = 1;
                  KeContextToKframes(v48, v47, (__int64)&v40, v18, v39);
                  return 0;
                }
                return v20;
              }
              if ( (unsigned __int16)PsWow64GetProcessMachine((__int64)CurrentThread->Process) != 332
                && (!v28[3].Padding[5] || (_WORD)v47 != 35) )
              {
                LOWORD(v47) = 51;
              }
              v29 = CurrentThread->ApcState.Process;
              if ( (CurrentThread->MiscFlags & 0x100000) == 0 )
              {
                goto LABEL_33;
              }
              Flink_high = HIDWORD(v29[4].ThreadListHead.Flink);
              if ( (Flink_high & 0x20000) == 0 )
              {
                goto LABEL_33;
              }
              v35 = Flink_high >> 31;
              v30 = KiVerifyContextIpForUserCet(
                      (__int64)CurrentThread,
                      (__int64)&v40,
                      (unsigned int *)&v44,
                      v35,
                      (unsigned __int64 *)&ContextEx);
              if ( v30 == -1073740278 )
              {
                v36 = v35 ^ 1;
                if ( (HIDWORD(v29[4].ThreadListHead.Flink) & 0x40000) != 0 )
                {
                  KiLogUserCetSetContextIpValidationFailure(1, v44, a16, v36);
LABEL_33:
                  v30 = 0;
                  goto LABEL_34;
                }
                KiLogUserCetSetContextIpValidationFailure(2, v44, a16, v36);
              }
LABEL_34:
              if ( v30 < 0 )
              {
                return v30;
              }
              goto LABEL_50;
            }
          }
        }
      }
    }
  }
  return result;
}
