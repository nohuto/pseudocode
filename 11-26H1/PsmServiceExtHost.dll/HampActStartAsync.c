/*
 * XREFs of ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 * Callers:
 *     ?HampDepGroupProcessActionForActivity@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_DEPENDENCY_ACTION@@@Z
 *     ?HamSrvStartActivityAsync@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KW4_HAM_ACTIVITY_START_TYPE@@PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?HampActBeginStateChange@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STATE@@@Z
 *     ?HampActCanBeStarted@@YA?AW4_HAM_ACTIVITY_START_DENY_REASON@@PEAU_HAM_ACTIVITY@@@Z
 *     ?HampActCompareForMaxCommit@@YAJPEAU_HAM_ACTIVITY@@0K@Z
 *     ?HampActEndStateChange@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampRmContextAcquireResourceSet@@YAJPEAVHAM_ACTIVITY_RM_CONTEXT@@_K@Z
 *     ?HampSystemJobIoAttributionStart@@YAJPEAX@Z
 *     ?HampSystemJobIoAttributionStop@@YAXPEAX@Z
 *     ?HampUtilQueryHostHistoricCommitUse@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     CempLockAcquireExclusive
 */

__int64 __fastcall HampActStartAsync(__int64 a1, int a2, __int64 a3, unsigned __int64 *a4)
{
  int v7; // r12d
  int v8; // eax
  struct _PEB *v9; // rcx
  unsigned __int64 v10; // r15
  LARGE_INTEGER *Heap; // rax
  LARGE_INTEGER *v12; // r14
  int v13; // esi
  struct _RM_HAM_ACTIVITY_HOST *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  int CanBeStarted; // eax
  int v18; // edi
  __int64 v19; // rsi
  unsigned __int64 v20; // rbp
  __int64 v21; // rcx
  struct _HAM_ACTIVITY *v22; // rdx
  unsigned __int64 v23; // r11
  __int64 *Value; // rax
  __int64 v25; // r8
  bool v26; // zf
  int v28; // ebp
  DWORD v29; // r14d
  __int64 v30; // r15
  _QWORD *v31; // rsi
  __int64 v32; // rsi
  __int64 *v33; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // eax
  struct _RM_HAM_ACTIVITY_HOST *v37; // rcx
  unsigned __int64 v38; // [rsp+40h] [rbp-48h] BYREF
  struct _RM_HAM_ACTIVITY_HOST *v39; // [rsp+48h] [rbp-40h] BYREF
  int v40; // [rsp+98h] [rbp+10h] BYREF
  _DWORD *v41; // [rsp+A0h] [rbp+18h]

  v41 = (_DWORD *)a3;
  v38 = 0LL;
  v7 = 0;
  if ( a2 != 1 || (*(_DWORD *)(a1 + 112) & 0x40000) == 0 )
  {
    v39 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80);
    v8 = HampUtilQueryHostHistoricCommitUse(v39, &v38);
    v9 = NtCurrentPeb();
    v10 = v38;
    if ( v8 < 0 )
    {
      v10 = 0LL;
    }
    Heap = (LARGE_INTEGER *)RtlAllocateHeap(v9->ProcessHeap, 0, 0x30uLL);
    v12 = Heap;
    if ( Heap )
    {
      *(_OWORD *)&Heap->LowPart = 0LL;
      *(_OWORD *)&Heap[2].LowPart = 0LL;
      *(_OWORD *)&Heap[4].LowPart = 0LL;
      RtlQueryPerformanceCounter(Heap);
    }
    v13 = HampActBeginStateChange(a1, 2u);
    if ( v13 < 0 )
    {
      v18 = 13;
      v28 = 0x2000;
LABEL_56:
      if ( v12 )
      {
        HampFreeHeap(v12);
      }
      goto LABEL_58;
    }
    v14 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80);
    *(_BYTE *)(a1 + 563) = 0;
    HampHostUpdateActivityState(v14);
    v15 = *(_QWORD *)(a1 + 512);
    *(_DWORD *)(a1 + 552) |= 4u;
    if ( v15 && a2 == 1 )
    {
      v18 = 13;
      v13 = -1073741776;
      v28 = 12288;
    }
    else
    {
      v16 = *(_QWORD *)(a1 + 520);
      if ( v16 && !v15 )
      {
        *(_QWORD *)(a1 + 512) = v16;
      }
      if ( v12 )
      {
        CanBeStarted = HampActCanBeStarted(a1);
        v18 = CanBeStarted;
        if ( CanBeStarted == 12 )
        {
          v13 = -1058275327;
          v28 = 20480;
        }
        else if ( (unsigned int)(CanBeStarted - 1) <= 4 )
        {
          v13 = -1058275328;
          v28 = 24576;
        }
        else
        {
          if ( (unsigned int)(CanBeStarted - 6) > 5 )
          {
            *(_QWORD *)(a1 + 528) = v12;
            v12 = 0LL;
            if ( a2 == 1 )
            {
              v35 = *(_QWORD *)(a1 + 64);
              v36 = ((*(_DWORD *)(a1 + 552) & 2) == 0) | 2;
              v40 = 0;
              HampHostQueueTerminateEx((__int64)v39, 1, 5376, v35, v36, 0, 0LL, &v40);
            }
            v19 = *(_QWORD *)(a1 + 80);
            v20 = *(_QWORD *)(a1 + 400);
            if ( v10 && v10 <= *(_QWORD *)(a1 + 456) && v20 && (*(_BYTE *)(a1 + 408) & 1) != 0 )
            {
              v20 = v10;
            }
            if ( (*(_BYTE *)(a1 + 480) & 0x20) != 0 )
            {
              v21 = 1184LL;
              if ( v19 )
              {
                v21 = v19 + 1128;
              }
              v22 = *(struct _HAM_ACTIVITY **)(v19 + 1008);
              v23 = *(_QWORD *)v21 & -(__int64)((*(_QWORD *)(v19 + 664) & 0x2000000000000LL) != 0);
              if ( v22
                && v22 != (struct _HAM_ACTIVITY *)a1
                && (int)HampActCompareForMaxCommit((struct _HAM_ACTIVITY *)a1, v22, 1) <= 0 )
              {
                v20 = 0LL;
              }
            }
            else
            {
              v23 = 0LL;
            }
            if ( v20 != -1LL )
            {
              if ( v20 < v23 )
              {
                v20 = 0LL;
              }
              else
              {
                v20 -= v23;
              }
            }
            if ( HampLockTrackerId != -1 )
            {
              Value = (__int64 *)TlsGetValue(HampLockTrackerId);
              v25 = *Value;
              if ( (*Value & 2) == 0 )
              {
                NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
              }
              v26 = Value[2]-- == 1;
              if ( v26 )
              {
                *Value = v25 & 0xFFFFFFFFFFFFFFFDuLL;
              }
            }
            *(_DWORD *)(v19 + 8) = 0;
            RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v19);
            if ( a4 )
            {
              *a4 = v20;
            }
            if ( (*(_DWORD *)(a1 + 112) & 0x4000000) != 0 )
            {
              v13 = HampSystemJobIoAttributionStart(*((HANDLE *)v39 + 72));
              if ( v13 < 0 )
              {
                v18 = 13;
                v28 = 0x8000;
                goto LABEL_55;
              }
              v29 = HampLockTrackerId;
              v30 = *(_QWORD *)(a1 + 80);
              if ( HampLockTrackerId != -1 )
              {
                v31 = TlsGetValue(HampLockTrackerId);
                if ( (*(_QWORD *)TlsGetValue(v29) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
                {
                  NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
                }
                *v31 |= 2uLL;
                ++v31[2];
              }
              CempLockAcquireExclusive(v30);
              *(_DWORD *)(a1 + 552) |= 0x80u;
              v32 = *(_QWORD *)(a1 + 80);
              if ( HampLockTrackerId != -1 )
              {
                v33 = (__int64 *)TlsGetValue(HampLockTrackerId);
                v34 = *v33;
                if ( (*v33 & 2) == 0 )
                {
                  NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
                }
                v26 = v33[2]-- == 1;
                if ( v26 )
                {
                  *v33 = v34 & 0xFFFFFFFFFFFFFFFDuLL;
                }
              }
              *(_DWORD *)(v32 + 8) = 0;
              RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v32);
              v7 = 1;
            }
            v13 = HampRmContextAcquireResourceSet(*(struct HAM_ACTIVITY_RM_CONTEXT **)(a1 + 88), v20);
            if ( v13 >= 0 )
            {
              HampActEndStateChange((struct _HAM_ACTIVITY *)a1, 0);
              v13 = 0;
              goto LABEL_32;
            }
            v18 = 13;
            v12 = 0LL;
            v28 = 36864;
            if ( v7 )
            {
              HampHostAcquireLockExclusiveEx(*(PRTL_SRWLOCK *)(a1 + 80), 0);
              v37 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80);
              *(_DWORD *)(a1 + 552) &= ~0x80u;
              HampHostReleaseLockExclusive(v37);
              HampSystemJobIoAttributionStop(*(HANDLE *)(*(_QWORD *)(a1 + 80) + 576LL));
            }
            goto LABEL_55;
          }
          v13 = -1058275324;
          v28 = 28672;
        }
      }
      else
      {
        v18 = 13;
        v13 = -1073741801;
        v28 = 0x4000;
      }
    }
    HampHostReleaseLockExclusive(*(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80));
LABEL_55:
    HampActEndStateChange((struct _HAM_ACTIVITY *)a1, 1);
    goto LABEL_56;
  }
  v18 = 13;
  v13 = -1073741776;
  v28 = 4096;
LABEL_58:
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 8) != 0 && (qword_1800E22C8 & 8) == qword_1800E22C8 )
  {
    v39 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 40);
    v40 = v28;
    LODWORD(v38) = v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1800E22B0,
      byte_1800D08E5,
      a3,
      (__int64)a4,
      (__int64)&v38,
      (__int64)&v39,
      (__int64)&v40);
  }
LABEL_32:
  *v41 = v18;
  return (unsigned int)v13;
}
