/*
 * XREFs of PspSetQuotaLimits
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceExclusiveLite
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseResourceLite
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MmAdjustWorkingSetSizeEx
 *     MmEnforceWorkingSetLimit
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspAssignProcessQuotaBlock
 *     PspSinglePrivCheck
 *     PsReferencePrimaryTokenWithTag
 *     SePrivilegedServiceAuditAlarm
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PspSetQuotaLimits(ULONG_PTR BugCheckParameter1, __int128 *a2, int a3, char a4)
{
  char v8; // r12
  __int64 result; // rax
  int v10; // edi
  struct _KTHREAD *CurrentThread; // r13
  int v12; // r14d
  char v13; // r15
  _QWORD *v14; // rsi
  __int64 v15; // rsi
  __int64 *v16; // rax
  __int64 *v17; // r14
  bool v18; // zf
  int v19; // esi
  signed __int64 *v20; // rdi
  ULONG_PTR v21; // rbx
  char v22; // [rsp+40h] [rbp-118h]
  char v23; // [rsp+41h] [rbp-117h]
  char v24; // [rsp+42h] [rbp-116h]
  char v25; // [rsp+43h] [rbp-115h] BYREF
  char v26; // [rsp+44h] [rbp-114h]
  PVOID Object; // [rsp+48h] [rbp-110h] BYREF
  int v28; // [rsp+50h] [rbp-108h]
  _QWORD *v29; // [rsp+58h] [rbp-100h]
  __int128 v30; // [rsp+60h] [rbp-F8h] BYREF
  __int128 v31; // [rsp+70h] [rbp-E8h]
  __int128 v32; // [rsp+80h] [rbp-D8h]
  __int128 v33; // [rsp+90h] [rbp-C8h]
  __int128 v34; // [rsp+A0h] [rbp-B8h]
  __int64 v35; // [rsp+B0h] [rbp-A8h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C0h] [rbp-98h] BYREF
  __int128 v37; // [rsp+E0h] [rbp-78h] BYREF
  __int64 v38; // [rsp+F0h] [rbp-68h]
  _OWORD v39[3]; // [rsp+F8h] [rbp-60h] BYREF

  v8 = 0;
  Object = 0LL;
  memset_0(&v30, 0, 0x58uLL);
  memset(v39, 0, sizeof(v39));
  v25 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v37 = 0LL;
  v38 = 0LL;
  if ( a3 == 48 )
  {
    v30 = *a2;
    v31 = a2[1];
    v32 = a2[2];
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v22 = 1;
  }
  else
  {
    if ( a3 != 88 )
    {
      return 3221225476LL;
    }
    v22 = 0;
    v30 = *a2;
    v31 = a2[1];
    v32 = a2[2];
    v33 = a2[3];
    v34 = a2[4];
    v35 = *((_QWORD *)a2 + 10);
  }
  if ( (v35 & 0xFFFFFFE0) != 0 || (v35 & 3) == 3 || (v35 & 0xC) == 0xC )
  {
    return 3221225485LL;
  }
  if ( (v35 & 1) != 0 )
  {
    v10 = 4;
  }
  else
  {
    v10 = 0;
    if ( (v35 & 2) != 0 )
    {
      v10 = 8;
    }
  }
  if ( (v35 & 4) != 0 )
  {
    v10 |= 1u;
  }
  else if ( (v35 & 8) != 0 )
  {
    v10 |= 2u;
  }
  if ( *((_QWORD *)&v33 + 1) | (unsigned __int64)v34 | *((_QWORD *)&v34 + 1) | HIDWORD(v35) )
  {
    return 3221225485LL;
  }
  result = ObpReferenceObjectByHandleWithTag(
             BugCheckParameter1,
             256,
             (__int64)PsProcessType,
             a4,
             'yQsP',
             &Object,
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v12 = 0;
    if ( *((__int64 **)Object + 95) != &PspSystemQuotaBlock || (_QWORD)v31 && *((_QWORD *)&v31 + 1) )
    {
      if ( (_QWORD)v31 && *((_QWORD *)&v31 + 1) )
      {
        if ( v31 == __PAIR128__(-1LL, -1LL) )
        {
          v23 = 1;
          LOBYTE(v28) = 0;
          v26 = 0;
        }
        else
        {
          v23 = 0;
          v28 = PspSinglePrivCheck(*((__int64 *)&v31 + 1), -1LL, a4, (__int64)&SubjectContext);
          v26 = 1;
        }
        v13 = 0;
        v14 = Object;
        v29 = Object;
        while ( 1 )
        {
          v24 = 0;
          KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v39);
          --CurrentThread->SpecialApcDisable;
          v15 = v14[84];
          if ( v15 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 56), 1u);
            if ( (*(_DWORD *)(v15 + 1056) & 1) != 0 )
            {
              v10 = 1;
              LOBYTE(v28) = 1;
              v24 = 1;
              if ( !v23 )
              {
                v31 = *(_OWORD *)(v15 + 1000);
              }
            }
            v16 = KeAbPreAcquire((__int64)&qword_140FC80F8, 0LL, 0LL);
            v17 = v16;
            if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140FC80F8, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(&qword_140FC80F8, (char *)v16, (__int64)&qword_140FC80F8);
            }
            if ( v17 )
            {
              *((_BYTE *)v17 + 10) = 1;
            }
            ExReleaseResourceLite((PERESOURCE)(v15 + 56));
            v8 = v24;
          }
          v12 = MmAdjustWorkingSetSizeEx(v31, *((unsigned __int64 *)&v31 + 1), 0, v28, v10, &v25);
          if ( v12 < 0 && v8 == 1 )
          {
            MmEnforceWorkingSetLimit((_KPROCESS *)Object, v10);
          }
          if ( v15 )
          {
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140FC80F8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)&qword_140FC80F8);
            }
            KeAbPostRelease((ULONG_PTR)&qword_140FC80F8);
          }
          v18 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v18
            && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery();
          }
          KiUnstackDetachProcess((__int64)v39, 0);
          if ( v25 == 1 && !v8 )
          {
            v13 = 1;
          }
          v18 = v29[84] == v15;
          v14 = v29;
          if ( v18 )
          {
            break;
          }
          v8 = 0;
        }
        if ( v26 == 1 && BYTE4(v38) )
        {
          if ( v13 == 1 )
          {
            SePrivilegedServiceAuditAlarm(L"$&", &SubjectContext, (unsigned int *)&v37, SBYTE5(v38));
          }
          SeReleaseSubjectContext(&SubjectContext);
        }
      }
    }
    else
    {
      if ( v22 == 1 )
      {
        memset_0(&v30, 0, 0x58uLL);
        LODWORD(v35) = 16;
      }
      if ( !SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, a4) )
      {
        v19 = -1073741727;
LABEL_66:
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return (unsigned int)v19;
      }
      v20 = (signed __int64 *)Object;
      v21 = PsReferencePrimaryTokenWithTag((__int64)Object, 0x746C6644u);
      v19 = PspAssignProcessQuotaBlock((__int64)&v30, (__int64)v20, v21);
      ObFastDereferenceObject(v20 + 73, v21, 1953261124LL);
      if ( v19 < 0 )
      {
        goto LABEL_66;
      }
    }
    ObfDereferenceObjectWithTag(Object, 'yQsP');
    return (unsigned int)v12;
  }
  return result;
}
