/*
 * XREFs of PsCallEnclave
 * Callers:
 *     NtCallEnclave
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     KiLeaveCriticalRegionUnsafe
 *     MmSelectVsmEnclaveByAddress
 *     PsDereferenceVsmEnclave
 *     PsGetBaseTrapFrame
 *     PspFindVsmEnclaveThread
 *     PspPrepareEnclaveThreadWait
 *     PspReleaseEnclaveThread
 *     PspRemoveEnclaveThreadWait
 *     PspSelectVsmEnclaveByNumber
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 *     RtlCreateEnclaveReturnFrame
 *     RtlPrepareEnclaveCall
 *     VslCallEnclave
 *     ZwTerminateProcess
 */

__int64 __fastcall PsCallEnclave(unsigned __int64 a1, __int64 a2, NTSTATUS a3, __int64 *a4)
{
  __int64 v5; // r12
  struct _KTHREAD *CurrentThread; // r14
  __int64 v7; // rcx
  __int64 Process; // rcx
  __int64 result; // rax
  unsigned __int64 *BaseTrapFrame; // rax
  int EnclaveReturnFrame; // r15d
  bool v12; // zf
  unsigned __int64 *v13; // r12
  __int64 *v14; // rax
  __int64 *v15; // rbx
  __int64 v16; // rsi
  int v17; // eax
  __int64 v18; // rcx
  char *v19; // r12
  unsigned __int64 *v20; // r15
  __int64 *v21; // rax
  __int64 *v22; // rsi
  int VsmEnclaveThread; // eax
  unsigned __int64 *v24; // r12
  char *v25; // rax
  _QWORD *v26; // rcx
  PVOID v27; // rcx
  int v28; // eax
  PVOID v29; // rsi
  NTSTATUS v30; // eax
  __int64 *v31; // rax
  __int64 *v32; // rsi
  unsigned __int64 *v33; // r12
  __int64 *v34; // rax
  _QWORD *v35; // r12
  bool v36; // r8
  _QWORD *v37; // rax
  volatile signed __int64 *v38; // r12
  unsigned __int64 *v39; // r12
  char *v40; // rax
  _BYTE v41[8]; // [rsp+50h] [rbp-98h] BYREF
  PVOID v42; // [rsp+58h] [rbp-90h] BYREF
  unsigned __int64 *v43; // [rsp+60h] [rbp-88h]
  int v44; // [rsp+68h] [rbp-80h] BYREF
  struct _KTHREAD *v45; // [rsp+70h] [rbp-78h]
  __int64 v46; // [rsp+78h] [rbp-70h] BYREF
  int v47; // [rsp+80h] [rbp-68h]
  PVOID P; // [rsp+88h] [rbp-60h] BYREF
  __int64 v49; // [rsp+90h] [rbp-58h] BYREF
  __int64 v50; // [rsp+98h] [rbp-50h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-48h]
  __int64 v52; // [rsp+A8h] [rbp-40h] BYREF
  unsigned __int64 v53; // [rsp+F0h] [rbp+8h] BYREF
  __int64 v54; // [rsp+F8h] [rbp+10h]
  NTSTATUS ExitStatus; // [rsp+100h] [rbp+18h] BYREF
  __int64 *v56; // [rsp+108h] [rbp+20h]

  v56 = a4;
  ExitStatus = a3;
  v54 = a2;
  v53 = a1;
  v5 = a2;
  v46 = 0LL;
  v42 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v41[0] = 0;
  v52 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v45 = CurrentThread;
  v43 = 0LL;
  if ( CurrentThread->PreviousMode != 1 )
  {
    return 3221225711LL;
  }
  if ( v53 )
  {
    if ( a2 )
    {
      return 3221225712LL;
    }
  }
  else if ( a2 )
  {
    goto LABEL_4;
  }
  if ( (ExitStatus & 0xFFFFFFFE) != 0 )
  {
    return 3221225713LL;
  }
LABEL_4:
  v7 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)a4 < 0x7FFFFFFF0000LL )
  {
    v7 = (__int64)a4;
  }
  *(_QWORD *)v7 = *(_QWORD *)v7;
  v46 = *a4;
  Process = (__int64)CurrentThread->ApcState.Process;
  if ( a2 )
  {
    result = PspSelectVsmEnclaveByNumber(Process, a2, (__int64 *)&v42);
  }
  else
  {
    result = MmSelectVsmEnclaveByAddress(Process, v53, &v42);
  }
  if ( (int)result >= 0 )
  {
    if ( !*((_DWORD *)v42 + 10) )
    {
      EnclaveReturnFrame = -1073741816;
      goto LABEL_40;
    }
    if ( *((_BYTE *)v42 + 76) )
    {
      --CurrentThread->KernelApcDisable;
      v20 = (unsigned __int64 *)((char *)v42 + 112);
      v21 = KeAbPreAcquire((__int64)v42 + 112, 0LL, 0LL);
      v22 = v21;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v20, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v20, (char *)v21, (__int64)v20);
      }
      if ( v22 )
      {
        *((_BYTE *)v22 + 10) = 1;
      }
      v16 = *((_QWORD *)v42 + 13);
      while ( v16 )
      {
        VsmEnclaveThread = PspFindVsmEnclaveThread(v53, v16);
        if ( VsmEnclaveThread >= 0 )
        {
          if ( VsmEnclaveThread <= 0 )
          {
            break;
          }
          v16 = *(_QWORD *)(v16 + 8);
        }
        else
        {
          v16 = *(_QWORD *)v16;
        }
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v20, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v20);
      }
      KeAbPostRelease((ULONG_PTR)v20);
      KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
      if ( v16 )
      {
        v51 = v16;
        goto LABEL_28;
      }
      EnclaveReturnFrame = -1073741800;
LABEL_40:
      PsDereferenceVsmEnclave(v42);
      return (unsigned int)EnclaveReturnFrame;
    }
    BaseTrapFrame = (unsigned __int64 *)PsGetBaseTrapFrame((__int64)CurrentThread, 0LL);
    v43 = BaseTrapFrame;
    --CurrentThread->SpecialApcDisable;
    EnclaveReturnFrame = RtlPrepareEnclaveCall(
                           (__int64)BaseTrapFrame,
                           (__int64)a4,
                           qword_140FC84E8,
                           qword_140FC84F8,
                           (CurrentThread->MiscFlags & 0x100000) != 0,
                           &v50,
                           &v49);
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( EnclaveReturnFrame < 0 )
    {
      goto LABEL_40;
    }
    --CurrentThread->KernelApcDisable;
    v13 = (unsigned __int64 *)((char *)v42 + 112);
    v14 = KeAbPreAcquire((__int64)v42 + 112, 0LL, 0LL);
    v15 = v14;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v13, (char *)v14, (__int64)v13);
    }
    if ( v15 )
    {
      *((_BYTE *)v15 + 10) = 1;
    }
    v16 = *((_QWORD *)v42 + 13);
    while ( v16 )
    {
      v17 = PspFindVsmEnclaveThread((unsigned __int64)CurrentThread, v16);
      if ( v17 >= 0 )
      {
        if ( v17 <= 0 )
        {
          break;
        }
        v16 = *(_QWORD *)(v16 + 8);
      }
      else
      {
        v16 = *(_QWORD *)v16;
      }
    }
    if ( v16 )
    {
LABEL_24:
      v51 = v16;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v13);
      }
      KeAbPostRelease((ULONG_PTR)v13);
      KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
      if ( *(_DWORD *)(v16 + 36) != -1 )
      {
        v5 = v54;
LABEL_28:
        --CurrentThread->SpecialApcDisable;
        *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 0x200u;
        v44 = *(_DWORD *)(v16 + 32);
        EnclaveReturnFrame = VslCallEnclave(
                               (__int64)v42,
                               &v44,
                               (__int64 *)&v53,
                               ExitStatus,
                               &v46,
                               &v50,
                               &v49,
                               &ExitStatus,
                               v41);
        v47 = EnclaveReturnFrame;
        *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) &= ~0x200u;
        v12 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v12
          && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        if ( v41[0] )
        {
          ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExitStatus);
        }
        if ( EnclaveReturnFrame < 0 )
        {
          if ( !v5 )
          {
LABEL_39:
            v19 = (char *)v42;
            if ( !*((_BYTE *)v42 + 76) && !*(_DWORD *)(v16 + 36) )
            {
              --CurrentThread->KernelApcDisable;
              v24 = (unsigned __int64 *)(v19 + 112);
              v25 = (char *)KeAbPreAcquire((__int64)v24, 0LL, 0LL);
              v45 = (struct _KTHREAD *)v25;
              if ( _interlockedbittestandset64((volatile signed __int32 *)v24, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx(v24, v25, (__int64)v24);
                v25 = (char *)v45;
              }
              if ( v25 )
              {
                v25[10] = 1;
              }
              v26 = v42;
              *(_QWORD *)v16 = *((_QWORD *)v42 + 16);
              v26[16] = v16;
              PspReleaseEnclaveThread((__int64)v26);
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v24, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)v24);
              }
              KeAbPostRelease((ULONG_PTR)v24);
              KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
            }
            goto LABEL_40;
          }
          v53 = 0LL;
        }
        v18 = v53;
        if ( v53 )
        {
          --CurrentThread->SpecialApcDisable;
          EnclaveReturnFrame = RtlCreateEnclaveReturnFrame(
                                 (__int64)v43,
                                 qword_140FC84F0,
                                 qword_140FC84F8,
                                 *((_QWORD *)v42 + 1),
                                 v18,
                                 ExitStatus,
                                 v50,
                                 v49,
                                 v46,
                                 (CurrentThread->MiscFlags & 0x100000) != 0);
          v12 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v12
            && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery();
          }
          if ( !v5 )
          {
            if ( !*(_DWORD *)(v16 + 36) )
            {
              *(_DWORD *)(v16 + 32) = v44;
              --CurrentThread->KernelApcDisable;
              v33 = (unsigned __int64 *)((char *)v42 + 112);
              v34 = KeAbPreAcquire((__int64)v42 + 112, 0LL, 0LL);
              v43 = (unsigned __int64 *)v34;
              if ( _interlockedbittestandset64((volatile signed __int32 *)v33, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx(v33, (char *)v34, (__int64)v33);
                v34 = (__int64 *)v43;
              }
              if ( v34 )
              {
                *((_BYTE *)v34 + 10) = 1;
              }
              v43 = (unsigned __int64 *)((char *)v42 + 104);
              v35 = (_QWORD *)*((_QWORD *)v42 + 13);
              v36 = 0;
              if ( v35 )
              {
                while ( 1 )
                {
                  if ( (int)PspFindVsmEnclaveThread((unsigned __int64)CurrentThread, (__int64)v35) < 0 )
                  {
                    v37 = (_QWORD *)*v35;
                    if ( !*v35 )
                    {
                      v36 = 0;
                      break;
                    }
                  }
                  else
                  {
                    v37 = (_QWORD *)v35[1];
                    if ( !v37 )
                    {
                      v36 = 1;
                      break;
                    }
                  }
                  v35 = v37;
                }
              }
              RtlAvlInsertNodeEx(v43, (unsigned __int64)v35, v36, (_QWORD *)v16);
              v38 = (volatile signed __int64 *)v42;
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v42 + 14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock(v38 + 14);
              }
              KeAbPostRelease((ULONG_PTR)(v38 + 14));
              KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
            }
            ++*(_DWORD *)(v16 + 36);
          }
        }
        else
        {
          *v56 = v46;
          if ( v54 )
          {
            v12 = (*(_DWORD *)(v16 + 36))-- == 1;
            if ( v12 )
            {
              --CurrentThread->KernelApcDisable;
              v39 = (unsigned __int64 *)((char *)v42 + 112);
              v40 = (char *)KeAbPreAcquire((__int64)v42 + 112, 0LL, 0LL);
              v45 = (struct _KTHREAD *)v40;
              if ( _interlockedbittestandset64((volatile signed __int32 *)v39, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx(v39, v40, (__int64)v39);
                v40 = (char *)v45;
              }
              if ( v40 )
              {
                v40[10] = 1;
              }
              RtlAvlRemoveNode((unsigned __int64 *)v42 + 13, v16);
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v39, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)v39);
              }
              KeAbPostRelease((ULONG_PTR)v39);
              KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
            }
          }
        }
        goto LABEL_39;
      }
      EnclaveReturnFrame = -1073741670;
      goto LABEL_40;
    }
    v27 = 0LL;
    P = 0LL;
    if ( v54 )
    {
      EnclaveReturnFrame = -1073741584;
    }
    else
    {
      v28 = *((_DWORD *)v42 + 18);
      if ( v28 )
      {
        *((_DWORD *)v42 + 18) = v28 - 1;
        EnclaveReturnFrame = 0;
      }
      else
      {
        EnclaveReturnFrame = PspPrepareEnclaveThreadWait((__int64)v42, &P);
        v27 = P;
      }
      if ( EnclaveReturnFrame >= 0 && !v27 )
      {
LABEL_74:
        v16 = *((_QWORD *)v42 + 16);
        *((_QWORD *)v42 + 16) = *(_QWORD *)v16;
        *(_QWORD *)(v16 + 24) = CurrentThread;
        *(_QWORD *)(v16 + 32) = 0LL;
        goto LABEL_24;
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v13);
    }
    KeAbPostRelease((ULONG_PTR)v13);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    if ( EnclaveReturnFrame < 0 )
    {
      goto LABEL_40;
    }
    v29 = P;
    v30 = KeWaitForSingleObject(
            (char *)P + 16,
            Executive,
            1,
            0,
            (PLARGE_INTEGER)((unsigned __int64)&v52 & -(__int64)((ExitStatus & 1) != 0)));
    if ( v30 )
    {
      EnclaveReturnFrame = PspRemoveEnclaveThreadWait((__int64)v42, (__int64 *)v29, v30);
    }
    else
    {
      EnclaveReturnFrame = *((_DWORD *)v29 + 10);
    }
    ExFreePoolWithTag(v29, 0);
    if ( EnclaveReturnFrame )
    {
      if ( EnclaveReturnFrame != 192
        && EnclaveReturnFrame != -1073740526
        && (unsigned int)(EnclaveReturnFrame - 257) > 1 )
      {
        EnclaveReturnFrame = -1073741749;
      }
      goto LABEL_40;
    }
    --CurrentThread->KernelApcDisable;
    v31 = KeAbPreAcquire((__int64)v13, 0LL, 0LL);
    v32 = v31;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v13, (char *)v31, (__int64)v13);
    }
    if ( v32 )
    {
      *((_BYTE *)v32 + 10) = 1;
    }
    goto LABEL_74;
  }
  return result;
}
