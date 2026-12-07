/*
 * XREFs of RtlpWnfWalkUserSubscriptionList
 * Callers:
 *     RtlpWnfProcessCurrentDescriptor
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpDecrementWnfSerializationGroup
 *     RtlpFcWnfCallback
 *     RtlpWakeByAddress
 *     RtlpWnfMarkFailure
 *     RtlpWnfMetaCallbackProc
 *     RtlpWnfUnexpectedCallbackExceptionFilter
 *     RtlReleaseSRWLockExclusive
 *     RtlSetLastWin32Error
 *     RtlSetThreadSubProcessTag
 *     RtlTryAcquireSRWLockExclusive
 */

__int64 __fastcall RtlpWnfWalkUserSubscriptionList(__int64 a1, _RTL_SRWLOCK *a2, int a3)
{
  __int64 v4; // r10
  _RTL_SRWLOCK *v5; // rdx
  _RTL_SRWLOCK **v6; // rcx
  _QWORD *SchedulerSharedDataSlot; // r9
  unsigned int i; // edx
  unsigned __int64 *v9; // rax
  unsigned __int64 *Value; // r14
  unsigned __int64 *v11; // rbx
  unsigned __int64 *v12; // r13
  __int64 v13; // rdi
  __int64 v14; // r8
  volatile unsigned __int64 InterruptTimeBias; // rdx
  unsigned int v16; // r15d
  int v17; // ecx
  signed __int64 v18; // rax
  bool v19; // cc
  signed __int64 v20; // rax
  void (__fastcall *v21)(__int64, volatile unsigned __int64, __int64, __int64); // rbx
  __int64 v22; // rsi
  unsigned __int64 v24; // rax
  _RTL_CRITICAL_SECTION *v25; // rbx
  int v26; // ecx
  _RTL_SRWLOCK *v27; // rax
  __int64 (__fastcall *v28)(__int64, __int64, int); // rsi
  int v29; // eax
  _BYTE *v30; // rcx
  int v31; // esi
  int *SharedData; // rax
  unsigned __int8 *v33; // rcx
  int v34; // esi
  _RTL_SRWLOCK *v35; // r15
  int v36; // ebx
  int v37; // ecx
  int v38; // eax
  int v39; // ecx
  _RTL_SRWLOCK *v40; // rcx
  __int64 v41; // rcx
  unsigned __int64 v42; // rcx
  unsigned __int64 **v43; // rax
  LONG v44; // eax
  _DWORD *v45; // r15
  signed __int32 v46[8]; // [rsp+0h] [rbp-1B8h] BYREF
  __int64 v47; // [rsp+20h] [rbp-198h]
  int v48; // [rsp+28h] [rbp-190h]
  int v49; // [rsp+40h] [rbp-178h]
  int v50; // [rsp+44h] [rbp-174h]
  __int64 v51; // [rsp+48h] [rbp-170h]
  int v52; // [rsp+50h] [rbp-168h]
  int v53; // [rsp+54h] [rbp-164h]
  int v54; // [rsp+58h] [rbp-160h]
  _RTL_SRWLOCK *v55; // [rsp+60h] [rbp-158h]
  int v56; // [rsp+68h] [rbp-150h]
  __int64 v57; // [rsp+70h] [rbp-148h]
  __int64 v58; // [rsp+78h] [rbp-140h]
  _RTL_SRWLOCK *v59; // [rsp+80h] [rbp-138h]
  PVOID SubProcessTag; // [rsp+88h] [rbp-130h]
  int v61; // [rsp+90h] [rbp-128h]
  PRTL_SRWLOCK SRWLock; // [rsp+98h] [rbp-120h]
  _RTL_CRITICAL_SECTION *v63; // [rsp+A0h] [rbp-118h]
  __int64 (__fastcall *v64)(__int64, __int64, int); // [rsp+A8h] [rbp-110h]
  _RTL_SRWLOCK *v65; // [rsp+B0h] [rbp-108h]
  unsigned __int64 *v66; // [rsp+B8h] [rbp-100h]
  _RTL_SRWLOCK *v67; // [rsp+C0h] [rbp-F8h]
  int v68; // [rsp+C8h] [rbp-F0h]
  unsigned __int64 v69; // [rsp+D0h] [rbp-E8h]
  unsigned __int64 *v70; // [rsp+D8h] [rbp-E0h]
  __int64 v71; // [rsp+E0h] [rbp-D8h]
  _RTL_SRWLOCK *v72; // [rsp+E8h] [rbp-D0h]
  PVOID v73; // [rsp+F8h] [rbp-C0h]
  PRTL_SRWLOCK v74; // [rsp+100h] [rbp-B8h]
  unsigned __int64 *v75; // [rsp+108h] [rbp-B0h]
  _BYTE Fields[6]; // [rsp+120h] [rbp-98h] BYREF
  __int16 v77; // [rsp+126h] [rbp-92h]
  _RTL_CRITICAL_SECTION *v78; // [rsp+140h] [rbp-78h]
  unsigned __int64 *v79; // [rsp+148h] [rbp-70h]
  _RTL_SRWLOCK *v80; // [rsp+150h] [rbp-68h]
  __int64 (__fastcall *v81)(__int64, __int64, int); // [rsp+158h] [rbp-60h]
  int v82; // [rsp+160h] [rbp-58h]
  unsigned int v83; // [rsp+164h] [rbp-54h]
  int v84; // [rsp+168h] [rbp-50h]
  _RTL_CRITICAL_SECTION *v85; // [rsp+170h] [rbp-48h]

  v59 = a2;
  v4 = a1;
  v51 = a1;
  v71 = a1;
  v72 = a2;
  v56 = 0;
  v58 = a1 + *(unsigned int *)(a1 + 44);
  v5 = a2 + 8;
  SRWLock = v5;
  v74 = v5;
  v6 = 0LL;
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      if ( !SchedulerSharedDataSlot[i] )
      {
        v6 = (_RTL_SRWLOCK **)&SchedulerSharedDataSlot[i];
        break;
      }
    }
    v5 = SRWLock;
  }
  if ( v6 )
  {
    *v6 = v5;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v5, (__int64)v5);
    v4 = v51;
  }
  v9 = (unsigned __int64 *)&a2[9];
  v67 = a2 + 9;
  Value = (unsigned __int64 *)a2[9].Value;
  v66 = Value;
  while ( 1 )
  {
    v11 = Value;
    v75 = Value;
    if ( Value == v9 )
    {
      break;
    }
    v12 = Value - 1;
    v13 = (__int64)(Value - 1);
    v70 = Value - 1;
    v14 = RtlpFreezeTimeBias;
    InterruptTimeBias = SharedUserData.InterruptTimeBias;
    v69 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
        - RtlpFreezeTimeBias
        - SharedUserData.InterruptTimeBias
        + 500000;
    if ( _InterlockedIncrement64((volatile signed __int64 *)Value + 3) <= 1 )
    {
      __fastfail(0xEu);
    }
    v16 = v12[9] & *(_DWORD *)(v4 + 24);
    if ( !*((_DWORD *)v12 + 19)
      && v16
      && ((v16 & 1) != 0 && ((v17 = *((_DWORD *)v12 + 16)) == 0 || *(_DWORD *)(v4 + 16) - v17 > 0)
       || (v16 & 0xFFFFFFFE) != 0 && !*((_DWORD *)v12 + 39)
       || (v16 & 0x10) != 0)
      && (!*((_DWORD *)v12 + 30)
       || v69 >= v12[14]
       || (v39 = *((_DWORD *)v12 + 33)) == 0
       || *(_DWORD *)(v4 + 16) - v39 > 0)
      && (!a3 || *((_DWORD *)v12 + 38)) )
    {
      v64 = (__int64 (__fastcall *)(__int64, __int64, int))v12[5];
      v24 = v12[3];
      v25 = *(_RTL_CRITICAL_SECTION **)(v24 + 16);
      v57 = *(_QWORD *)(v24 + 56);
      v55 = (_RTL_SRWLOCK *)v12[6];
      SubProcessTag = (PVOID)v12[7];
      *((_DWORD *)v12 + 34) = NtCurrentTeb()->ClientId.UniqueThread;
      if ( Value == (unsigned __int64 *)-136LL )
      {
        v44 = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
        RtlSetLastWin32Error(v44);
      }
      else
      {
        v12[18] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                - RtlpFreezeTimeBias
                - SharedUserData.InterruptTimeBias;
      }
      RtlReleaseSRWLockExclusive(SRWLock);
      v49 = 0;
      v50 = 0;
      v54 = 0;
      v61 = 0;
      v26 = 0;
      v52 = 0;
      v27 = (_RTL_SRWLOCK *)v12[10];
      v65 = v27;
      if ( !v27 )
      {
LABEL_32:
        if ( *((_DWORD *)v12 + 19) )
        {
          v36 = v49;
          v34 = 0;
          v35 = v65;
        }
        else
        {
          v73 = RtlSetThreadSubProcessTag(SubProcessTag);
          v53 = 1;
          LODWORD(SubProcessTag) = 1;
          v28 = v64;
          if ( (v16 & 1) != 0 )
          {
            v48 = *(_DWORD *)(v51 + 20);
            v47 = v58;
            if ( (char *)v64 == (char *)RtlpFcWnfCallback )
            {
              v29 = RtlpFcWnfCallback((__int64)v25, *(unsigned int *)(v51 + 16), v57, v55);
            }
            else if ( (char *)v64 == (char *)RtlLeaveCriticalSection )
            {
              v29 = RtlLeaveCriticalSection(v25);
            }
            else
            {
              v29 = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *, _QWORD, __int64, _RTL_SRWLOCK *, __int64, int))v64)(
                      v25,
                      *(unsigned int *)(v51 + 16),
                      v57,
                      v55,
                      v47,
                      v48);
            }
            v49 = v29;
            v50 = v29;
          }
          else
          {
            v29 = v49;
          }
          if ( (v16 & 0x10) != 0 && !*((_DWORD *)v12 + 19) && (v29 >= 0 || (*((_BYTE *)v12 + 68) & 4) == 0) )
          {
            ((void (__fastcall *)(_RTL_CRITICAL_SECTION *, _QWORD, __int64, _RTL_SRWLOCK *, _QWORD, _DWORD))v28)(
              v25,
              0LL,
              v57,
              v55,
              0LL,
              0);
            v49 = 0;
            v50 = 0;
          }
          if ( (v16 & 0xFFFFFFEE) != 0 )
          {
            if ( v28 == RtlpWnfMetaCallbackProc )
            {
              RtlpWnfMetaCallbackProc((__int64)v25, (__int64)v55, v16);
            }
            else
            {
              v28((__int64)v25, (__int64)v55, v16);
            }
            v49 = 0;
            v50 = 0;
          }
          if ( RtlGetCurrentServiceSessionId() )
          {
            v30 = (char *)NtCurrentPeb()->SharedData + 564;
            v49 = v50;
          }
          else
          {
            v30 = (_BYTE *)(&SharedUserData + 910);
          }
          if ( *v30 )
          {
            v31 = *(_DWORD *)(v51 + 16);
            memset_thunk_772440563353939046(Fields, 0, 0x50uLL);
            v77 = 3362;
            v85 = v25;
            v63 = v25;
            v78 = v25;
            v79 = Value - 1;
            v80 = v59;
            v81 = v64;
            v82 = v31;
            v83 = v16;
            v84 = v49;
            SharedData = (int *)NtCurrentPeb()->SharedData;
            if ( SharedData && (v68 = *SharedData) != 0 )
            {
              v33 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 564;
            }
            else
            {
              v33 = (_BYTE *)(&SharedUserData + 910);
            }
            NtTraceEvent((HANDLE)*v33, 0x20402u, 0x2Cu, Fields);
          }
          v34 = v53;
          v35 = v65;
          RtlSetThreadSubProcessTag(v73);
          v36 = v50;
          v26 = v52;
        }
        if ( v26 )
        {
          RtlReleaseSRWLockExclusive(v35 + 3);
        }
        if ( v34 )
        {
          RtlAcquireSRWLockExclusive(v74);
          v54 = 1;
          if ( v36 == -1073741267 || v36 == -1073741801 )
          {
            if ( (*(_BYTE *)(v13 + 68) & 4) != 0 )
            {
              v56 = 1;
              RtlpWnfMarkFailure(v13, v36, *(_DWORD *)(v51 + 16));
            }
          }
          else
          {
            v37 = *(_DWORD *)(v13 + 64);
            if ( !v37 || *(_DWORD *)(v51 + 16) - v37 > 0 )
            {
              *(_DWORD *)(v13 + 64) = *(_DWORD *)(v51 + 16);
            }
            if ( *(_DWORD *)(v13 + 124) )
            {
              *(_QWORD *)(v13 + 120) = 0LL;
              *(_QWORD *)(v13 + 128) = 0LL;
              *(_QWORD *)(v13 + 112) = 0LL;
            }
          }
        }
        v38 = 0;
        goto LABEL_72;
      }
      v40 = v27 + 3;
      if ( a3 )
      {
        RtlAcquireSRWLockExclusive(v40);
      }
      else if ( !RtlTryAcquireSRWLockExclusive(v40) )
      {
        v38 = 1;
LABEL_72:
        *((_DWORD *)v12 + 38) = v38;
        if ( !v54 )
        {
          RtlAcquireSRWLockExclusive(v59 + 8);
        }
        *(_DWORD *)(v13 + 136) = 0;
        *(_QWORD *)(v13 + 144) = 0LL;
        v11 = v75;
        goto LABEL_21;
      }
      v26 = 1;
      v52 = 1;
      goto LABEL_32;
    }
LABEL_21:
    Value = (unsigned __int64 *)*Value;
    v66 = Value;
    v18 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 32), 0xFFFFFFFFFFFFFFFFuLL);
    v19 = v18 <= 1;
    v20 = v18 - 1;
    if ( v19 )
    {
      if ( v20 )
      {
        __fastfail(0xEu);
      }
      v41 = *(_QWORD *)(v13 + 80);
      if ( v41 )
      {
        RtlpDecrementWnfSerializationGroup(v41);
      }
      v42 = *v11;
      v43 = (unsigned __int64 **)v11[1];
      if ( *(unsigned __int64 **)(*v11 + 8) != v11 || *v43 != v11 )
      {
        __fastfail(3u);
      }
      *v43 = (unsigned __int64 *)v42;
      *(_QWORD *)(v42 + 8) = v43;
      v45 = *(_DWORD **)(v13 + 88);
      v21 = *(void (__fastcall **)(__int64, volatile unsigned __int64, __int64, __int64))(v13 + 96);
      v22 = *(_QWORD *)(v13 + 104);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v13);
      if ( v45 )
      {
        *v45 = 1;
        _InterlockedOr(v46, 0);
        RtlpWakeByAddress((unsigned __int64)v45, 0, 0LL);
      }
    }
    else
    {
      v21 = 0LL;
      v22 = 0LL;
    }
    v4 = v51;
    v9 = (unsigned __int64 *)v67;
    if ( v21 )
    {
      v21(v22, InterruptTimeBias, v14, 2147352584LL);
      v4 = v51;
      v9 = (unsigned __int64 *)v67;
    }
  }
  RtlReleaseSRWLockExclusive(v59 + 8);
  return v56 != 0 ? 0xC000022D : 0;
}
