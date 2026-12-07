/*
 * XREFs of EtwpTraceStackWalk
 * Callers:
 *     EtwpApcPoolThunk
 *     EtwpLogKernelEvent
 *     EtwpStackTraceDispatcher
 *     EtwpStackWalkApc
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     EtwpTraceStackKey
 *     Feature_ETWStackExpandedStackwalks__private_IsEnabledDeviceUsageNoInline
 *     KeAreInterruptsEnabled
 *     KeBugCheckEx
 *     KeExpandKernelStackAndCalloutInternal
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 *     PsPicoWalkUserStack
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlWalkFrameChain
 */

char __fastcall EtwpTraceStackWalk(int *a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  char *CurrentStackPointer; // rax
  int v8; // eax
  int v9; // ecx
  PSLIST_ENTRY v10; // rsi
  int v11; // edx
  unsigned int v12; // r12d
  _SLIST_ENTRY *v13; // r13
  unsigned int v14; // edi
  ULONG v15; // r12d
  ULONG_PTR v16; // r13
  struct _KTHREAD *CurrentThread; // r12
  int v18; // eax
  ULONG v19; // r12d
  unsigned int v20; // edi
  unsigned int v21; // r14d
  bool v22; // zf
  int v23; // r8d
  __int64 v24; // rdx
  ULONG_PTR v25; // r8
  __int64 Next_low; // rcx
  _SLIST_HEADER *v27; // rcx
  ULONG_PTR v28; // rdi
  int v29; // ecx
  struct _KTHREAD *v30; // rdi
  int v31; // eax
  ULONG v32; // eax
  _BYTE *BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  ULONG Count; // [rsp+30h] [rbp-D0h]
  int Counta; // [rsp+30h] [rbp-D0h]
  ULONG Countb; // [rsp+30h] [rbp-D0h]
  int Flags; // [rsp+34h] [rbp-CCh]
  unsigned int v39; // [rsp+38h] [rbp-C8h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-C0h]
  ULONG_PTR v41; // [rsp+48h] [rbp-B8h]
  PVOID *Callers; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v43; // [rsp+58h] [rbp-A8h] BYREF
  char *v44; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+68h] [rbp-98h]
  _QWORD *v46; // [rsp+70h] [rbp-90h]
  ULONG_PTR *v47; // [rsp+78h] [rbp-88h]
  __int128 v48; // [rsp+80h] [rbp-80h] BYREF
  __int64 v49; // [rsp+90h] [rbp-70h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v51; // [rsp+B0h] [rbp-50h]
  ULONG v52; // [rsp+B4h] [rbp-4Ch]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  ULONG_PTR v54[3]; // [rsp+C0h] [rbp-40h] BYREF
  int v55; // [rsp+D8h] [rbp-28h]
  int v56; // [rsp+DCh] [rbp-24h]
  __int64 v57; // [rsp+E0h] [rbp-20h]
  _SLIST_HEADER v58; // [rsp+E8h] [rbp-18h] BYREF
  _SLIST_ENTRY *v59; // [rsp+F8h] [rbp-8h]
  int v60; // [rsp+100h] [rbp+0h]
  int v61; // [rsp+104h] [rbp+4h]

  v4 = 0LL;
  v46 = a4;
  v39 = 0;
  v44 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v43 = 0LL;
  v45 = a3;
  CurrentStackPointer = KeGetCurrentStackPointer();
  LOBYTE(v8) = KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v39, &v44, &v43);
  if ( !(_BYTE)v8 )
  {
    return v8;
  }
  LOBYTE(v8) = v39;
  if ( v39 <= 9 )
  {
    v9 = 929;
    if ( _bittest(&v9, v39) )
    {
      return v8;
    }
  }
  v10 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)KeGetCurrentPrcb()->EtwSupport + 24);
  if ( v10 )
  {
LABEL_5:
    v11 = 0;
    v12 = 0;
    v13 = v10 + 2;
    if ( (a1[204] & 0x40000000) != 0 && (a2 & 0x800) != 0 )
    {
      v12 = 1;
      v13->Next = (_SLIST_ENTRY *)PsNtosImageBase;
      a2 &= ~0x800u;
    }
    if ( (a2 & 0x800) != 0 )
    {
      v14 = (a2 >> 20) & 0xF;
      v15 = v14 << 8;
      if ( (a2 & 0x2000000) != 0 )
      {
        v15 |= 2u;
      }
      _InterlockedIncrement(a1 + 256);
      BugCheckParameter2 = *((_QWORD *)&v10[1].Next + 1);
      if ( KeAreInterruptsEnabled()
        && KeGetCurrentIrql() <= 2u
        && (unsigned int)Feature_ETWStackExpandedStackwalks__private_IsEnabledDeviceUsageNoInline() )
      {
        v51 = v14 + 256;
        v16 = BugCheckParameter2;
        BugCheckParameter3[0] = (ULONG_PTR)&v10[2];
        BugCheckParameter3[1] = BugCheckParameter2;
        v53 = 0LL;
        v52 = v15;
        CurrentThread = KeGetCurrentThread();
        BugCheckParameter3[2] = (ULONG_PTR)CurrentThread;
        BugCheckParameter4 = (_BYTE *)BugCheckParameter2;
        v18 = CurrentThread->SameThreadTransientFlags & 1;
        CurrentThread[1].Spare18 = (unsigned __int64)v10;
        Count = v18;
        v8 = KeExpandKernelStackAndCalloutInternal(
               (void (__fastcall *)(unsigned int *))EtwpExpandedStackWalk,
               (ULONG_PTR)BugCheckParameter3,
               0x6000uLL,
               1073741832,
               BugCheckParameter4);
        if ( (*(_BYTE *)(v16 + 7) & 2) != 0 || Count != (CurrentThread->SameThreadTransientFlags & 1) )
        {
          KeBugCheckEx(0x11Du, 0xAuLL, v16, 0LL, 0LL);
        }
        if ( v8 < 0 )
        {
          goto LABEL_53;
        }
        v19 = v53;
        v13 = v10 + 2;
      }
      else
      {
        v13 = v10 + 2;
        v19 = RtlWalkFrameChain((PVOID *)&v10[2].Next, v14 + 256, v15);
      }
      v11 = 0;
      if ( v19 <= v14 )
      {
        v12 = 0;
      }
      else
      {
        v12 = v19 - v14;
      }
    }
    v47 = (ULONG_PTR *)(&v10[1].Next + 1);
    if ( (a2 & 0x1000) == 0 )
    {
      goto LABEL_20;
    }
    if ( KeGetCurrentThread()->ApcState.Process[3].Padding[5] )
    {
      v11 = PsPicoWalkUserStack((__int64)v13 + 8 * v12, 256 - v12);
LABEL_20:
      v20 = v11 + v12;
      if ( v11 + v12 )
      {
        v21 = a2 & 0xFFFFE600 | 2;
        v58.Region = 16LL;
        v22 = (a1[204] & 0x1000000) == 0;
        DWORD2(v48) = *(_DWORD *)(v45 + 1288);
        HIDWORD(v48) = *(_DWORD *)(v45 + 1296);
        *(_QWORD *)&v48 = *v46;
        v58.Alignment = (unsigned __int64)&v48;
        if ( v22
          || v20 < 4
          || !(unsigned __int8)EtwpTraceStackKey(
                                 (_SLIST_ENTRY *)a1,
                                 v21,
                                 (v12 == 0) + 6181,
                                 &v58,
                                 (__int64)v13,
                                 v11 + v12) )
        {
          v23 = *a1;
          v24 = *((_QWORD *)a1 + 170);
          v60 = 8 * v20;
          v59 = v13;
          v61 = 0;
          EtwpLogKernelEvent((unsigned int)&v58, v24, v23, 2, 6176, v21);
        }
      }
      v25 = *v47;
      if ( *v47 && (*(_BYTE *)(v25 + 7) & 2) != 0 )
      {
        KeBugCheckEx(0x11Du, 0xAuLL, v25, (ULONG_PTR)v10, 0LL);
      }
      Next_low = LODWORD(v10[1].Next);
      if ( (_DWORD)Next_low == -1 )
      {
        _InterlockedDecrement(&dword_140E2911C);
        v27 = &EtwpStackLookAsideList;
      }
      else
      {
        if ( (unsigned int)Next_low < (unsigned int)KeNumberProcessors_0 )
        {
          _mm_lfence();
          v4 = *((_QWORD *)&KiProcessorBlock + Next_low);
        }
        v27 = (_SLIST_HEADER *)(*(_QWORD *)(v4 + 35752) + 384LL);
      }
      LOBYTE(v8) = (unsigned __int8)RtlpInterlockedPushEntrySList(v27, v10);
      return v8;
    }
    LODWORD(BugCheckParameter2) = HIWORD(a2) & 0xF;
    _InterlockedIncrement(a1 + 256);
    v28 = *((_QWORD *)&v10[1].Next + 1);
    v29 = HIWORD(a2) & 0xF;
    v41 = v28;
    Counta = v29 - v12 + 256;
    Flags = (v29 << 8) | 1;
    Callers = (PVOID *)(&v13->Next + v12);
    if ( !KeAreInterruptsEnabled()
      || KeGetCurrentIrql() > 2u
      || !(unsigned int)Feature_ETWStackExpandedStackwalks__private_IsEnabledDeviceUsageNoInline() )
    {
      v32 = RtlWalkFrameChain(Callers, Counta, Flags);
      v11 = v32 - BugCheckParameter2;
      if ( v32 <= (unsigned int)BugCheckParameter2 )
      {
        v11 = 0;
      }
      goto LABEL_20;
    }
    v54[0] = (ULONG_PTR)Callers;
    v55 = Counta;
    v56 = Flags;
    v57 = 0LL;
    v54[1] = v28;
    v30 = KeGetCurrentThread();
    v54[2] = (ULONG_PTR)v30;
    v31 = v30->SameThreadTransientFlags & 1;
    v30[1].Spare18 = (unsigned __int64)v10;
    Countb = v31;
    v8 = KeExpandKernelStackAndCalloutInternal(
           (void (__fastcall *)(unsigned int *))EtwpExpandedStackWalk,
           (ULONG_PTR)v54,
           0x6000uLL,
           1073741832,
           (_BYTE *)v41);
    if ( (*(_BYTE *)(v41 + 7) & 2) != 0 || Countb != (v30->SameThreadTransientFlags & 1) )
    {
      KeBugCheckEx(0x11Du, 0xAuLL, v41, 0LL, 0LL);
    }
    if ( v8 >= 0 )
    {
      v11 = v57 - BugCheckParameter2;
      if ( (unsigned int)v57 <= (unsigned int)BugCheckParameter2 )
      {
        v11 = 0;
      }
      goto LABEL_20;
    }
LABEL_53:
    _InterlockedIncrement(a1 + 257);
    return v8;
  }
  v10 = RtlpInterlockedPopEntrySList(&EtwpStackLookAsideList);
  if ( v10 )
  {
    _InterlockedIncrement(&dword_140E2911C);
    if ( dword_140E2911C > dword_140E29120 )
    {
      _InterlockedExchange(&dword_140E29120, dword_140E2911C);
    }
    goto LABEL_5;
  }
  LOBYTE(v8) = dword_140E29110;
  if ( dword_140E29110 > 0 )
  {
    _InterlockedIncrement(&dword_140E29124);
  }
  return v8;
}
