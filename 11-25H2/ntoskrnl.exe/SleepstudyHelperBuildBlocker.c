/*
 * XREFs of SleepstudyHelperBuildBlocker
 * Callers:
 *     PopPowerRequestStatsCreateSleepstudyBlocker
 *     PopUserShutdownInitializeSleepstudyDiagnostics
 *     SleepstudyHelper_RegisterComponentEx
 *     SleepstudyHelper_RegisterPdoWithParentGuid
 *     SleepstudyHelper_RegisterPdoWithParentHandle
 *     SleepstudyHelper_RegisterPdoWithParentPdo
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpFreeTransientPoolWithTag
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     RtlInsertElementGenericTableAvl
 *     SleepstudyHelperDestroyBlockerBuilder
 *     SshpCacheLookupBlocker
 *     SshpReferenceBlocker
 *     SshpTracingWriteBlockerStateRundown
 *     SSHSupportAllocateNonPaged
 *     SSHSupportIsPlatformAoAc
 *     SSHSupportQueryInterruptTime
 *     SSHSupportReleasePushLockExclusive
 */

__int64 __fastcall SleepstudyHelperBuildBlocker(__int64 *a1, PKSPIN_LOCK *a2)
{
  PKSPIN_LOCK v2; // rbx
  ULONG v3; // r15d
  __int64 *v4; // rsi
  ULONG_PTR *v6; // r15
  __int64 v7; // r13
  ULONG v8; // ebx
  unsigned __int64 *v9; // r12
  __int64 *v10; // rax
  __int64 *v11; // rdi
  int v12; // edi
  unsigned int v13; // eax
  __int64 *Pool2; // rax
  PKSPIN_LOCK v16; // rbx
  __int64 v17; // r13
  __int64 **v18; // rax
  __int64 *v19; // rax
  __int64 *v20; // rbx
  ULONG_PTR *v21; // rsi
  ULONG_PTR **v22; // rcx
  PKSPIN_LOCK v23; // rbx
  PKSPIN_LOCK *v24; // rax
  __int64 v25; // r8
  int v26; // r9d
  int v27; // r10d
  BOOLEAN NewElement[4]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG Tag; // [rsp+34h] [rbp-CCh]
  PKSPIN_LOCK SpinLock; // [rsp+38h] [rbp-C8h] BYREF
  PKSPIN_LOCK *v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+4Ch] [rbp-B4h] BYREF
  int v34; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD Buffer[2]; // [rsp+60h] [rbp-A0h] BYREF
  PKSPIN_LOCK v38; // [rsp+68h] [rbp-98h]
  char v39[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v40; // [rsp+90h] [rbp-70h]
  int v41; // [rsp+98h] [rbp-68h]
  int v42; // [rsp+9Ch] [rbp-64h]
  int *v43; // [rsp+A0h] [rbp-60h]
  int v44; // [rsp+A8h] [rbp-58h]
  int v45; // [rsp+ACh] [rbp-54h]
  int *v46; // [rsp+B0h] [rbp-50h]
  int v47; // [rsp+B8h] [rbp-48h]
  int v48; // [rsp+BCh] [rbp-44h]
  int *v49; // [rsp+C0h] [rbp-40h]
  int v50; // [rsp+C8h] [rbp-38h]
  int v51; // [rsp+CCh] [rbp-34h]
  PKSPIN_LOCK **v52; // [rsp+D0h] [rbp-30h]
  int v53; // [rsp+D8h] [rbp-28h]
  int v54; // [rsp+DCh] [rbp-24h]
  _DWORD *v55; // [rsp+E0h] [rbp-20h]
  int v56; // [rsp+E8h] [rbp-18h]
  int v57; // [rsp+ECh] [rbp-14h]
  __int64 v58; // [rsp+F0h] [rbp-10h]
  _DWORD v59[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 *v60; // [rsp+100h] [rbp+0h]
  int v61; // [rsp+108h] [rbp+8h]
  int v62; // [rsp+10Ch] [rbp+Ch]

  v2 = 0LL;
  v31 = a2;
  v3 = 0;
  SpinLock = 0LL;
  v4 = 0LL;
  if ( a1 && a2 )
  {
    v6 = &SshpBlockerCollections + 6 * *((int *)a1 + 2);
    if ( *((_BYTE *)v6 + 24) && !SSHSupportIsPlatformAoAc() )
    {
      return (unsigned int)-1073741637;
    }
    v7 = *a1;
    v8 = *(_DWORD *)(*a1 + 24);
    v9 = (unsigned __int64 *)(*a1 + 16);
    Tag = v8;
    v10 = KeAbPreAcquire((__int64)v9, 0LL, 0LL);
    v11 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v9, (char *)v10, (__int64)v9);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
    v12 = SshpCacheLookupBlocker(v7, (__int64)a1, &SpinLock);
    if ( v12 >= 0 )
    {
      v16 = SpinLock;
      SshpReferenceBlocker(SpinLock, 0);
      *v31 = v16;
      v2 = 0LL;
    }
    else
    {
      if ( _InterlockedIncrement64(&SshpGlobalBlockerCount) > (unsigned int)SleepstudyHelperBlockerGlobalLimit
        || (v13 = *(_DWORD *)(v7 + 40), v13 >= SleepstudyHelperBlockerLibraryLimit) )
      {
        _InterlockedDecrement64(&SshpGlobalBlockerCount);
        if ( SshpTelemetryHandleRegistered
          && (unsigned int)dword_140E085E0 > 5
          && tlgKeywordOn((__int64)&dword_140E085E0, 0x400000000000LL) )
        {
          v42 = 0;
          v45 = 0;
          v40 = &v32;
          v41 = 4;
          v43 = &v33;
          v33 = v26;
          v44 = 4;
          if ( v25 > 0xFFFFFFFFLL )
          {
            LODWORD(v25) = -1;
          }
          v47 = 4;
          v48 = 0;
          v51 = 0;
          v54 = 0;
          v57 = 0;
          v59[1] = 0;
          v62 = 0;
          v46 = &v34;
          v35 = *(_DWORD *)(v7 + 40);
          v49 = &v35;
          LODWORD(v31) = *(_DWORD *)(v7 + 24);
          v52 = &v31;
          v55 = v59;
          v58 = a1[7];
          v59[0] = *((unsigned __int16 *)a1 + 24);
          v60 = &v36;
          v34 = v25;
          v50 = 4;
          v53 = 4;
          v32 = v27;
          v56 = 2;
          v36 = 0x1000000LL;
          v61 = 8;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140E085E0, &dword_1400515D4, 0LL, 0LL, 10, v39);
        }
        v2 = SpinLock;
      }
      else
      {
        *(_DWORD *)(v7 + 40) = v13 + 1;
        SpinLock = (PKSPIN_LOCK)SSHSupportAllocateNonPaged(0x138uLL, v8);
        v2 = SpinLock;
        Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, Tag);
        v4 = Pool2;
        if ( v2 && Pool2 )
        {
          v2[38] = (KSPIN_LOCK)Pool2;
          Pool2[14] = (__int64)v2;
          *v2 = 0LL;
          *((_DWORD *)v2 + 4) = 1;
          *((_DWORD *)v2 + 3) = 1;
          if ( *((_BYTE *)a1 + 88) )
          {
            *((_DWORD *)v2 + 2) |= 4u;
          }
          v2[37] = a1[10];
          Pool2[1] = (__int64)Pool2;
          *Pool2 = (__int64)Pool2;
          Pool2[3] = (__int64)(Pool2 + 2);
          Pool2[2] = (__int64)(Pool2 + 2);
          Pool2[4] = v7;
          *((_DWORD *)Pool2 + 10) = *((_DWORD *)a1 + 2);
          Pool2[12] = a1[8];
          Pool2[13] = a1[9];
          *((_OWORD *)Pool2 + 3) = *((_OWORD *)a1 + 1);
          *((_OWORD *)Pool2 + 4) = *((_OWORD *)a1 + 2);
          *((_OWORD *)Pool2 + 5) = *((_OWORD *)a1 + 3);
          if ( !*(_DWORD *)(v7 + 44)
            || (Buffer[1] = 0,
                Buffer[0] = 1,
                v38 = v2,
                RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v7 + 48), Buffer, 0x10u, NewElement)) )
          {
            v17 = v7 + 152;
            v18 = *(__int64 ***)(v17 + 8);
            if ( *v18 != (__int64 *)v17 )
            {
              goto LABEL_31;
            }
            *v4 = v17;
            v4[1] = (__int64)v18;
            *v18 = v4;
            *(_QWORD *)(v17 + 8) = v4;
            SSHSupportReleasePushLockExclusive((volatile signed __int64 *)v9);
            v19 = KeAbPreAcquire((__int64)v6, 0LL, 0LL);
            v20 = v19;
            if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(v6, (char *)v19, (__int64)v6);
            }
            v12 = 0;
            if ( v20 )
            {
              *((_BYTE *)v20 + 10) = 1;
            }
            v21 = (ULONG_PTR *)(v4 + 2);
            v22 = (ULONG_PTR **)v6[5];
            if ( *v22 != v6 + 4 )
            {
LABEL_31:
              __fastfail(3u);
            }
            v23 = SpinLock;
            v21[1] = (ULONG_PTR)v22;
            *v21 = (ULONG_PTR)(v6 + 4);
            *v22 = v21;
            v6[5] = (ULONG_PTR)v21;
            *((_DWORD *)v23 + 2) ^= ((unsigned __int8)*((_DWORD *)v23 + 2) ^ (unsigned __int8)(2 * *((_DWORD *)v6 + 7))) & 2;
            if ( (*((_DWORD *)v6 + 7) & 1) != 0 )
            {
              v23[4] = SSHSupportQueryInterruptTime();
            }
            if ( (*((_DWORD *)v6 + 7) & 2) != 0 )
            {
              SshpReferenceBlocker(v23, 1);
            }
            SSHSupportReleasePushLockExclusive((volatile signed __int64 *)v6);
            SshpTracingWriteBlockerStateRundown(&SLEEPSTUDY_EVT_BLOCKER_CREATED, v23);
            v24 = v31;
            a1[10] = 0LL;
            a1[8] = 0LL;
            a1[9] = 0LL;
            *((_OWORD *)a1 + 3) = 0LL;
            *v24 = v23;
            goto LABEL_27;
          }
        }
      }
      v12 = -1073741670;
    }
    if ( v7 )
    {
      SSHSupportReleasePushLockExclusive((volatile signed __int64 *)(v7 + 16));
    }
    v3 = Tag;
  }
  else
  {
    v12 = -1073741811;
  }
  if ( v2 )
  {
    CmpFreeTransientPoolWithTag(v2, v3);
  }
  if ( v4 )
  {
    CmpFreeTransientPoolWithTag(v4, v3);
  }
  if ( v12 >= 0 )
  {
LABEL_27:
    SleepstudyHelperDestroyBlockerBuilder(a1);
  }
  return (unsigned int)v12;
}
