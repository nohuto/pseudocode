/*
 * XREFs of ndisReceiveWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisInsertInWorkQueue@@YAXPEAU_NDIS_WORK_QUEUE@@PEAU_WORK_QUEUE_ITEM@@E@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

int __fastcall ndisReceiveWorkerThread(ULONG a1)
{
  KSPIN_LOCK *v2; // rdi
  KSPIN_LOCK v3; // rbx
  KIRQL v4; // si
  KSPIN_LOCK *v5; // rcx
  KSPIN_LOCK v6; // rcx
  struct _WORK_QUEUE_ITEM *v7; // rdx
  LARGE_INTEGER v8; // rdx
  _UNKNOWN **v9; // rax
  __int64 v11; // [rsp+28h] [rbp-41h]
  char v12[4]; // [rsp+28h] [rbp-41h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp-39h] BYREF
  __int16 WnodeEventItem; // [rsp+38h] [rbp-31h] BYREF
  __int128 v15; // [rsp+3Ah] [rbp-2Fh]
  __m256i v16; // [rsp+4Ah] [rbp-1Fh]
  int v17; // [rsp+6Ah] [rbp+1h]
  __int16 v18; // [rsp+6Eh] [rbp+5h]
  _GROUP_AFFINITY Affinity; // [rsp+70h] [rbp+7h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+80h] [rbp+17h] BYREF

  ProcNumber = 0;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  KeGetProcessorNumberFromIndex(a1, &ProcNumber);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = a1;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xCu,
      0x10u,
      (LPGUID)&WPP_1e166df1927f351decd9b39e99e51e5f_Traceguids,
      *(_DWORD *)v12);
  }
  Affinity.Mask = 1LL << ProcNumber.Number;
  v2 = (KSPIN_LOCK *)((char *)qword_140123500 + 64 * (unsigned __int64)a1);
  Affinity.Group = ProcNumber.Group;
  KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  while ( 1 )
  {
    ndisWaitForKernelObject(v2 + 4);
    v3 = 0LL;
    v4 = KfRaiseIrql(2u);
    KeAcquireSpinLockAtDpcLevel(v2 + 2);
    v5 = (KSPIN_LOCK *)*v2;
    if ( (KSPIN_LOCK *)*v2 != v2 )
    {
      v3 = *v2;
      if ( (KSPIN_LOCK *)v5[1] != v2 || (v6 = *v5, *(_QWORD *)(v6 + 8) != v3) )
      {
        __fastfail(3u);
      }
      *v2 = v6;
      *(_QWORD *)(v6 + 8) = v2;
      *(_QWORD *)(v3 + 8) = 0LL;
      *(_QWORD *)v3 = 0LL;
      --*((_DWORD *)v2 + 6);
    }
    if ( (KSPIN_LOCK *)*v2 == v2 )
    {
      *((_DWORD *)qword_1401234F8 + a1) = 0;
      KeCancelTimer((PKTIMER)qword_1401234F0 + 2 * (unsigned __int64)a1);
    }
    else
    {
      v8.QuadPart = -1LL;
      if ( DueTime.QuadPart )
      {
        v8 = DueTime;
      }
      KeSetTimer(
        (PKTIMER)qword_1401234F0 + 2 * (unsigned __int64)a1,
        v8,
        (PKDPC)qword_1401234F0 + 2 * (unsigned __int64)a1 + 1);
    }
    KeReleaseSpinLockFromDpcLevel(v2 + 2);
    if ( v3 )
    {
      break;
    }
LABEL_16:
    if ( v4 != 2 )
    {
      KeLowerIrql(v4);
    }
  }
  v7 = (struct _WORK_QUEUE_ITEM *)((char *)ndisPerCpuPoisonPills + 32 * a1);
  if ( (struct _WORK_QUEUE_ITEM *)v3 != v7 )
  {
    if ( (_BYTE)word_14013327C )
    {
      v17 = 0;
      *(_OWORD *)&v16.m256i_u64[2] = 0LL;
      v18 = 0;
      v15 = 0LL;
      WnodeEventItem = 56;
      v16.m256i_i64[0] = 0LL;
      *(_QWORD *)((char *)&v15 + 6) = qword_140133270;
      *(__int32 *)((char *)&v16.m256i_i32[6] + 2) = 0x20000;
      BYTE2(v15) = 22;
      *(GUID *)&v16.m256i_u16[3] = EtwGuidNdisReceive;
      v16.m256i_i8[30] = 0;
      IoWMIWriteEvent(&WnodeEventItem);
    }
    (*(void (__fastcall **)(_QWORD))(v3 + 16))(*(_QWORD *)(v3 + 24));
    if ( (_BYTE)word_14013327C )
    {
      *(__int64 *)((char *)&v16.m256i_i64[2] + 6) = 0x2000000000000LL;
      v15 = 0LL;
      WnodeEventItem = 48;
      v16.m256i_i64[0] = 0LL;
      *(_QWORD *)((char *)&v15 + 6) = qword_140133270;
      BYTE2(v15) = 23;
      *(GUID *)&v16.m256i_u16[3] = EtwGuidNdisReceive;
      IoWMIWriteEvent(&WnodeEventItem);
    }
    goto LABEL_16;
  }
  if ( (KSPIN_LOCK *)*v2 != v2 )
  {
    ndisInsertInWorkQueue((_KSEMAPHORE *)v2, v7, 1);
    goto LABEL_16;
  }
  if ( v4 != 2 )
  {
    KeLowerIrql(v4);
  }
  v9 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v11) = a1;
    LODWORD(v9) = WPP_RECORDER_SF_d(
                    WPP_GLOBAL_Control->AutoLogContext,
                    4u,
                    0xCu,
                    0x11u,
                    (LPGUID)&WPP_1e166df1927f351decd9b39e99e51e5f_Traceguids,
                    v11);
  }
  return (int)v9;
}
