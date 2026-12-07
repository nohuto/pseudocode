/*
 * XREFs of ?NdisPDCleanup@@YAXPEAUPD_CLIENT_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ??_GNDIS_PD_CLIENT@@QEAAPEAXI@Z
 *     ?ndisPDDereferenceClientDriver@@YAXPEAX@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall NdisPDCleanup(struct PD_CLIENT_HANDLE__ *a1)
{
  __int64 v2; // rcx
  struct PD_CLIENT_HANDLE__ **v3; // rax
  PULONG_PTR v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  KLockHolder v8; // [rsp+30h] [rbp-28h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x15u,
      (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
      a1);
  }
  KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v8, (struct KPushLockBase *)qword_140133168);
  v2 = *(_QWORD *)a1;
  if ( *(struct PD_CLIENT_HANDLE__ **)(*(_QWORD *)a1 + 8LL) != a1
    || (v3 = (struct PD_CLIENT_HANDLE__ **)*((_QWORD *)a1 + 1), *v3 != a1) )
  {
    __fastfail(3u);
  }
  *v3 = (struct PD_CLIENT_HANDLE__ *)v2;
  *(_QWORD *)(v2 + 8) = v3;
  v4 = qword_140133168;
  *(_QWORD *)a1 = 0LL;
  RtlClearBit((PRTL_BITMAP)(v4 + 3), *((unsigned __int16 *)a1 + 52));
  KLockHolder::~KLockHolder(&v8);
  ndisPDDereferenceClientDriver(*((_NDIS_PROTOCOL_BLOCK **)a1 + 10), v5, v6, v7);
  *((_QWORD *)a1 + 10) = 0LL;
  NDIS_PD_CLIENT::`scalar deleting destructor'(a1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x16u,
      (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
      a1);
  }
}
