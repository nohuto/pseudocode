/*
 * XREFs of KiInitializeUserApc
 * Callers:
 *     KiDeliverApc
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     KeContextFromKframes
 *     KeCopyExceptionRecord
 *     KeInsertQueueDpc
 *     KePopulateContinuationContext
 *     KiDispatchException
 *     KiLowerIrqlProcessIrqlFlags
 *     KiSetupForInstrumentationReturn
 *     KiUnwindUserSspForApcContextCopyBypass
 *     memset_0
 *     ProbeForWrite
 *     RtlpGetNonLegacyXStateAreaLength
 *     RtlRaiseStatus
 */

unsigned __int64 __fastcall KiInitializeUserApc(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 v7; // rbx
  __int64 v8; // r14
  struct _KTHREAD *CurrentThread; // rdx
  int v11; // r15d
  unsigned __int64 v12; // rbx
  __int64 v13; // rbx
  _QWORD *v14; // r11
  _QWORD *v15; // r14
  __int64 v16; // r13
  __int64 v17; // rdi
  _DWORD *v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 result; // rax
  _QWORD *v21; // r8
  const char *i; // rax
  unsigned __int64 v23; // rcx
  NTSTATUS v24; // eax
  unsigned __int64 v25; // rtt
  unsigned int v26; // r9d
  __int64 v27; // rdx
  unsigned int Size; // [rsp+34h] [rbp-184h]
  __int64 v31; // [rsp+58h] [rbp-160h]
  _QWORD *v33; // [rsp+88h] [rbp-130h]
  _BYTE v34[2]; // [rsp+A8h] [rbp-110h] BYREF
  __int64 v35; // [rsp+AAh] [rbp-10Eh]
  _QWORD *v36; // [rsp+B8h] [rbp-100h]
  _QWORD *v37; // [rsp+C0h] [rbp-F8h]
  _QWORD *v38; // [rsp+C8h] [rbp-F0h]
  SIZE_T v39; // [rsp+D0h] [rbp-E8h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+E0h] [rbp-D8h] BYREF

  v7 = a4;
  v8 = a3;
  memset_0(&ExceptionRecord, 0, sizeof(ExceptionRecord));
  CurrentThread = KeGetCurrentThread();
  if ( a1 )
  {
    v11 = 1048603;
    v12 = 0LL;
    if ( (_bittest64(&KeFeatureBits, 0x17u) & ((a7 & 2) != 0)) != 0 )
    {
      v11 = 1048667;
      v12 = (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & 0xFFFFFFFFFFFFFFFCuLL;
    }
    if ( (CurrentThread->MiscFlags & 0x100000) != 0 )
    {
      v11 |= 0x100040u;
      v13 = v12 | 0x800;
    }
    else
    {
      v13 = v12 & 0xFFFFFFFFFFFFF7FFuLL;
    }
    v14 = *(_QWORD **)(a2 + 384);
    v15 = v14;
    Size = 0;
    if ( (v11 & 0x100040) == 0x100040 )
    {
      Size = RtlpGetNonLegacyXStateAreaLength(v13);
      v15 = (_QWORD *)(((unsigned __int64)v15 - Size) & 0xFFFFFFFFFFFFFFC0uLL);
    }
    v33 = (_QWORD *)((unsigned __int64)(v15 - 5) & 0xFFFFFFFFFFFFFFF0uLL);
    v36 = v33;
    v16 = (__int64)(v33 - 4);
    v37 = v33 - 8;
    v38 = v33 - 12;
    v17 = (__int64)(v33 - 166);
    v39 = (char *)v14 - (char *)(v33 - 166);
    ProbeForWrite(v33 - 166, v39, 0x10u);
    *((_OWORD *)v33 - 4) = 0LL;
    *(v33 - 6) = 0LL;
    *((_DWORD *)v33 - 16) = 1;
    *((_DWORD *)v33 - 15) = 2;
    if ( (a7 & 1) != 0 )
    {
      *((_DWORD *)v33 - 15) = 3;
    }
    if ( (v11 & 0x100040) == 0x100040 )
    {
      v18 = v33 - 12;
      *v18 = -1232;
      v18[1] = *(_DWORD *)(a2 + 384) - v17;
      v18[2] = -1232;
      v18[3] = 1232;
      v18[4] = (_DWORD)v15 - ((_DWORD)v33 - 96);
      v18[5] = *(_DWORD *)(a2 + 384) - (_DWORD)v15;
      memset_0(v15, 0, Size);
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v15[1] = v13 | 0x8000000000000000uLL;
      }
    }
    *(_DWORD *)(v17 + 48) = v11;
    KeContextFromKframes(a2, a1, v17);
    *(_QWORD *)(((unsigned __int64)(v15 - 5) & 0xFFFFFFFFFFFFFFF0uLL) + 0x18) = *(_QWORD *)(v17 + 152);
    v19 = *(_QWORD *)(v17 + 248);
    *v33 = v19;
    KePopulateContinuationContext(v19);
    v7 = a4;
    v8 = a3;
  }
  else
  {
    v31 = *(_QWORD *)(a2 + 208);
    v23 = v31 + 1296;
    if ( (((_BYTE)v31 + 16) & 0xF) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( v23 >= 0x7FFFFFFF0000LL )
    {
      v23 = 0x7FFFFFFF0000LL;
    }
    *(_BYTE *)v23 = *(_BYTE *)v23;
    *(_BYTE *)(v23 + 31) = *(_BYTE *)(v23 + 31);
    v17 = v31;
    if ( (CurrentThread->MiscFlags & 0x100000) != 0 )
    {
      v24 = KiUnwindUserSspForApcContextCopyBypass(v31);
      if ( v24 < 0 )
      {
        RtlRaiseStatus(v24);
      }
    }
    v16 = v31 + 1296;
  }
  *(_OWORD *)v16 = 0LL;
  *(_OWORD *)(v16 + 16) = 0LL;
  if ( (a7 & 4) != 0 )
  {
    *(_QWORD *)v16 = a5;
    *(_QWORD *)(v16 + 8) = v17;
    a5 = v16;
  }
  *(_QWORD *)v17 = v7;
  *(_QWORD *)(v17 + 8) = a5;
  *(_QWORD *)(v17 + 16) = a6;
  *(_QWORD *)(v17 + 24) = v8;
  *(_QWORD *)(v17 + 32) = a7;
  *(_QWORD *)(a2 + 384) = v17;
  *(_QWORD *)(a2 + 360) = qword_140FC8498;
  *(_WORD *)(a2 + 368) = 51;
  if ( *(_BYTE *)(a2 + 43) != 2 )
  {
    KiSetupForInstrumentationReturn(a2);
  }
  result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias >= qword_140E628B0;
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias >= qword_140E628B0 )
  {
    __sidt(v34);
    v21 = (_QWORD *)v35;
    for ( i = (const char *)v35; (unsigned __int64)i < v35 + 848; i += 64 )
    {
      _mm_prefetch(i, 0);
    }
    v26 = 848;
    v27 = qword_140E628A0;
    while ( v26 >= 8 )
    {
      v27 = __ROR8__(v27 - *v21++, qword_140E628A8);
      v26 -= 8;
    }
    while ( v26 )
    {
      v27 = __ROR8__(v27 - *(unsigned __int8 *)v21, qword_140E628A8);
      v21 = (_QWORD *)((char *)v21 + 1);
      --v26;
    }
    if ( qword_140E628B8 != v27 )
    {
      if ( qword_140E62870 )
      {
        goto LABEL_42;
      }
      qword_140E62870 = (unsigned int)__ROL4__(603979780, 166);
      qword_140E62878 = 0LL;
      qword_140E62880 = 0LL;
      qword_140E62888 = 269LL;
      qword_140E62890 = v35;
    }
    if ( !qword_140E62870 )
    {
LABEL_33:
      v25 = 41929663 * (__rdtsc() >> 4);
      result = v25 / 0x12A05F2000LL;
      qword_140E628B0 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                      + v25 % 0x12A05F2000LL
                      - SharedUserData.InterruptTimeBias
                      + 288000000000LL;
      return result;
    }
LABEL_42:
    if ( stru_140E62830.DeferredRoutine != KiScanQueues )
    {
      stru_140E62830.TargetInfoAsUlong = 275;
      stru_140E62830.DeferredRoutine = KiScanQueues;
      stru_140E62830.DeferredContext = &stru_140E62830;
      stru_140E62830.DpcData = 0LL;
      stru_140E62830.ProcessorHistory = 0LL;
    }
    qword_140E62898 = 989824LL;
    KeInsertQueueDpc(&stru_140E62830, 0LL, 0LL);
    goto LABEL_33;
  }
  return result;
}
