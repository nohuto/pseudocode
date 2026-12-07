/*
 * XREFs of sub_14090AA70
 * Callers:
 *     sub_14090B720
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeLeaveGuardedRegion
 *     memset_0
 *     PspGetContextThreadInternal
 *     PspSetContextThreadInternal
 *     PsWow64GetProcessMachine
 *     sub_14090A520
 *     sub_14090A720
 *     sub_14090B22C
 *     sub_14090BA9C
 *     sub_14090C554
 *     sub_14090C574
 *     sub_140A81D7C
 *     WbDisableTracing
 *     WbGetWowTrapFrame
 *     WbSetWowTrapFrame
 *     WbValidateHeapExecuteCallArguments
 */

__int64 __fastcall sub_14090AA70(__int64 a1, _QWORD *a2, char *a3, unsigned int a4)
{
  unsigned int *v6; // rdi
  unsigned int v7; // esi
  int WowTrapFrame; // ebx
  __int64 v9; // rdx
  _KPROCESS *Process; // rcx
  PVOID v11; // r15
  PVOID v12; // r12
  unsigned int v13; // r14d
  unsigned int v14; // ecx
  size_t v15; // rdx
  __int64 v17; // r8
  SIZE_T v18; // r8
  __int64 *v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  __int64 *v22; // rsi
  _KPROCESS *v23; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int ContextThreadInternal; // esi
  int v26; // eax
  _KPROCESS *v27; // rcx
  __int64 *v28; // rdi
  __int64 v29; // rdx
  __int16 v30; // ax
  __int16 v31; // ax
  __int16 v32; // ax
  __int16 ProcessMachine; // ax
  _QWORD *v34; // rdi
  void *v35; // rcx
  unsigned int v36; // [rsp+30h] [rbp-D8h]
  PVOID v37; // [rsp+38h] [rbp-D0h] BYREF
  __int64 *P; // [rsp+40h] [rbp-C8h] BYREF
  PVOID P_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+58h] [rbp-B0h]
  __int64 v41; // [rsp+60h] [rbp-A8h]
  _QWORD *v42; // [rsp+68h] [rbp-A0h]
  char *v43; // [rsp+70h] [rbp-98h]
  int v44[84]; // [rsp+78h] [rbp-90h] BYREF

  v43 = a3;
  v42 = a2;
  v6 = 0LL;
  v40 = 0LL;
  v37 = 0LL;
  LODWORD(v41) = a4;
  P = 0LL;
  *(_OWORD *)P_8 = 0LL;
  v7 = a4;
  memset_0(v44, 0, sizeof(v44));
  WowTrapFrame = WbValidateHeapExecuteCallArguments((__int64)a2, v7, v44);
  if ( WowTrapFrame < 0 )
  {
    goto LABEL_9;
  }
  WowTrapFrame = sub_14090B22C(a1, (__int64)v44, &P);
  if ( WowTrapFrame < 0 )
  {
    goto LABEL_9;
  }
  WowTrapFrame = sub_14090BA9C(a1, v9, (__int64 **)&v37);
  if ( WowTrapFrame < 0 )
  {
LABEL_26:
    v6 = (unsigned int *)v37;
    goto LABEL_9;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( Process[1].ReadyTime && ((v30 = WORD2(Process[3].PerProcessorCycleTimes), v30 == 332) || v30 == 452) )
  {
    v6 = (unsigned int *)v37;
    WowTrapFrame = WbGetWowTrapFrame((__int64)v37, (__int64)P_8);
    if ( WowTrapFrame < 0 )
    {
      goto LABEL_9;
    }
    v13 = v40;
    v11 = P_8[1];
    v12 = P_8[0];
  }
  else
  {
    *((_DWORD *)v37 + 24) = 1048577;
    v6 = (unsigned int *)v37;
    WowTrapFrame = PspGetContextThreadInternal((__int64)KeGetCurrentThread(), (__int64)v37 + 48, 0, 1, 1);
    if ( WowTrapFrame < 0 )
    {
      goto LABEL_9;
    }
    v11 = (PVOID)*((_QWORD *)v6 + 37);
    v12 = (PVOID)*((_QWORD *)v6 + 25);
    v13 = v6[29];
    P_8[1] = v11;
    P_8[0] = v12;
    LODWORD(v40) = v13;
  }
  v14 = v6[5];
  v15 = 32LL * v14;
  if ( v15 > 0xFFFFFFFF || (v17 = v14 + v6[8], (unsigned int)v17 < v14) || (v18 = 32 * v17, v18 > 0xFFFFFFFF) )
  {
    WowTrapFrame = -1073741675;
    goto LABEL_9;
  }
  if ( v6[4] + 1 >= v14 )
  {
    WowTrapFrame = sub_140A81D7C(*((void **)v6 + 3), v15, v18, (_QWORD *)v6 + 3);
    if ( WowTrapFrame < 0 )
    {
      goto LABEL_17;
    }
    v6[5] += v6[8];
  }
  v19 = P;
  v20 = *((_QWORD *)v6 + 3) + 32LL * v6[4];
  *(_QWORD *)v20 = P;
  *(_QWORD *)(v20 + 8) = v11;
  *(_QWORD *)(v20 + 16) = v12;
  *(_DWORD *)(v20 + 24) = v13;
  ++v6[4];
  v21 = sub_14090C554((__int64)v19);
  v7 = v41;
  WowTrapFrame = v21;
LABEL_17:
  if ( WowTrapFrame < 0 )
  {
    goto LABEL_9;
  }
  v36 = v7;
  v22 = P;
  WowTrapFrame = sub_14090C574((__int64)v44, (__int64)P, (__int64 *)P_8, v42, v43, v36);
  if ( WowTrapFrame < 0 )
  {
    goto LABEL_9;
  }
  WowTrapFrame = WbDisableTracing((__int64)P_8);
  if ( WowTrapFrame < 0 )
  {
    goto LABEL_9;
  }
  P_8[1] = (PVOID)v22[3];
  v23 = KeGetCurrentThread()->ApcState.Process;
  if ( v23[1].ReadyTime && ((v31 = WORD2(v23[3].PerProcessorCycleTimes), v31 == 332) || v31 == 452) )
  {
    v6 = (unsigned int *)v37;
    ContextThreadInternal = WbSetWowTrapFrame((__int64)v37, (__int64)P_8);
    WowTrapFrame = ContextThreadInternal;
    if ( ContextThreadInternal >= 0 )
    {
      goto LABEL_25;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    *((_DWORD *)v37 + 24) = 1048577;
    v6 = (unsigned int *)v37;
    ContextThreadInternal = PspGetContextThreadInternal((__int64)KeGetCurrentThread(), (__int64)v37 + 48, 0, 1, 1);
    if ( ContextThreadInternal >= 0 )
    {
      *((PVOID *)v6 + 37) = P_8[1];
      *((PVOID *)v6 + 25) = P_8[0];
      v6[29] = v40;
      v26 = PspSetContextThreadInternal(KeGetCurrentThread(), (_CONTEXT *)(v6 + 12), 0, 1, 3);
      v6 = (unsigned int *)v37;
      ContextThreadInternal = v26;
    }
    KeLeaveGuardedRegion();
  }
  WowTrapFrame = ContextThreadInternal;
  if ( ContextThreadInternal < 0 )
  {
    goto LABEL_9;
  }
LABEL_25:
  v27 = KeGetCurrentThread()->ApcState.Process;
  if ( !v27[1].ReadyTime )
  {
    goto LABEL_26;
  }
  v32 = WORD2(v27[3].PerProcessorCycleTimes);
  if ( v32 != 332 && v32 != 452 )
  {
    goto LABEL_26;
  }
  ProcessMachine = PsWow64GetProcessMachine((__int64)KeGetCurrentThread()->ApcState.Process);
  v6 = (unsigned int *)v37;
  if ( ProcessMachine == 332 )
  {
    WowTrapFrame = (int)P_8[1];
  }
LABEL_9:
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v6 + 1, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      v34 = v37;
      if ( (int)sub_14090A520(a1, (__int64)v37, -1) >= 0 )
      {
        v35 = (void *)v34[3];
        if ( v35 )
        {
          ExFreePoolWithTag(v35, 0);
        }
        ExFreePoolWithTag(v34, 0);
      }
    }
  }
  if ( P && _InterlockedExchangeAdd64(P + 10, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v28 = P;
    v29 = P[5];
    if ( v29 )
    {
      sub_14090A720(a1, v29);
      v28[5] = 0LL;
      v28[3] = 0LL;
      v28[4] = 0LL;
      *((_DWORD *)v28 + 18) = 0;
    }
    ExFreePoolWithTag(v28, 0);
  }
  return (unsigned int)WowTrapFrame;
}
