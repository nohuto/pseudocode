/*
 * XREFs of ?NdisPDStopEC@@YAXPEAUPD_EC_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ??_GNDIS_PD_EC@@QEAAPEAXI@Z
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qqq
 */

void __fastcall NdisPDStopEC(struct PD_EC_HANDLE__ *a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  ULONG_PTR *v3; // rdi
  __int64 v4; // rcx
  struct PD_EC_HANDLE__ **v5; // rax
  void *v6; // rcx
  KLockHolder v7; // [rsp+40h] [rbp-28h] BYREF

  CurrentThread = KeGetCurrentThread();
  v3 = (ULONG_PTR *)((char *)a1 + 24);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x5Cu,
      (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
      a1,
      *v3,
      CurrentThread);
  }
  if ( (struct _KTHREAD *)*v3 != CurrentThread )
  {
    ndisBugCheckEx(0x23uLL, 1uLL, *((_QWORD *)a1 + 2), *v3);
  }
  KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v7, (struct KPushLockBase *)qword_140133168);
  v4 = *(_QWORD *)a1;
  if ( *(struct PD_EC_HANDLE__ **)(*(_QWORD *)a1 + 8LL) != a1
    || (v5 = (struct PD_EC_HANDLE__ **)*((_QWORD *)a1 + 1), *v5 != a1) )
  {
    __fastfail(3u);
  }
  *v5 = (struct PD_EC_HANDLE__ *)v4;
  *(_QWORD *)(v4 + 8) = v5;
  *(_QWORD *)a1 = 0LL;
  KLockHolder::~KLockHolder(&v7);
  v6 = (void *)*v3;
  *((_QWORD *)a1 + 2) = 0LL;
  ObfDereferenceObject(v6);
  *v3 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x5Du,
      (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
      a1);
  }
  NDIS_PD_EC::`scalar deleting destructor'((char *)a1);
}
