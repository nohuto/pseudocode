/*
 * XREFs of ?NdisPDStartEC@@YAJPEAUPD_CLIENT_HANDLE__@@PEAPEAUPD_EC_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ??_GNDIS_PD_EC@@QEAAPEAXI@Z
 *     ?ndisPcwGetECInstanceName@@YAJPEAXKPEAU_UNICODE_STRING@@@Z
 *     memset
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqqd
 */

__int64 __fastcall NdisPDStartEC(struct PD_CLIENT_HANDLE__ *a1, struct PD_EC_HANDLE__ **a2)
{
  char *PoolWithTag; // rax
  __int64 v5; // rdx
  char *v6; // rbx
  int CurrentThreadId; // eax
  int ECInstanceName; // edi
  struct _KTHREAD *CurrentThread; // rcx
  struct PD_CLIENT_HANDLE__ **v10; // rcx
  KLockHolder v12; // [rsp+50h] [rbp-38h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x5Au,
      (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
      a1,
      KeGetCurrentThread());
  }
  *a2 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0xA0uLL, 'eADN');
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    *((_QWORD *)PoolWithTag + 2) = 0LL;
    *((_QWORD *)PoolWithTag + 3) = 0LL;
    *((_QWORD *)PoolWithTag + 4) = 0LL;
    *((_DWORD *)PoolWithTag + 34) = 0;
    *((_QWORD *)PoolWithTag + 18) = 0LL;
    *((_QWORD *)PoolWithTag + 19) = 0LL;
    *((_QWORD *)PoolWithTag + 1) = 0LL;
    *(_QWORD *)PoolWithTag = 0LL;
    *(_OWORD *)(PoolWithTag + 40) = 0LL;
    *((_WORD *)PoolWithTag + 21) = 0;
    *((_QWORD *)PoolWithTag + 6) = 0LL;
    memset(PoolWithTag + 56, 0, 0x40uLL);
    *((_QWORD *)v6 + 16) = v6 + 120;
    *((_QWORD *)v6 + 15) = v6 + 120;
    *((_QWORD *)v6 + 2) = a1;
    CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
    *((_DWORD *)v6 + 8) = CurrentThreadId;
    ECInstanceName = ndisPcwGetECInstanceName(*((char **)a1 + 10), CurrentThreadId, (struct _UNICODE_STRING *)(v6 + 40));
    if ( ECInstanceName < 0 )
    {
      NDIS_PD_EC::`scalar deleting destructor'(v6);
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      *((_QWORD *)v6 + 3) = CurrentThread;
      ObfReferenceObject(CurrentThread);
      KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v12, (struct KPushLockBase *)qword_140133168);
      v10 = (struct PD_CLIENT_HANDLE__ **)*((_QWORD *)a1 + 7);
      if ( *v10 != (struct PD_CLIENT_HANDLE__ *)((char *)a1 + 48) )
      {
        __fastfail(3u);
      }
      *((_QWORD *)v6 + 1) = v10;
      *(_QWORD *)v6 = (char *)a1 + 48;
      *v10 = (struct PD_CLIENT_HANDLE__ *)v6;
      *((_QWORD *)a1 + 7) = v6;
      KLockHolder::~KLockHolder(&v12);
      *a2 = (struct PD_EC_HANDLE__ *)v6;
      ECInstanceName = 0;
    }
  }
  else
  {
    ECInstanceName = -1073741670;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqd(
      WPP_GLOBAL_Control->AutoLogContext,
      v5,
      0x1Du,
      0x5Bu,
      (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
      a1,
      KeGetCurrentThread(),
      *a2,
      ECInstanceName);
  }
  return (unsigned int)ECInstanceName;
}
