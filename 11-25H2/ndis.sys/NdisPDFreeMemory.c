/*
 * XREFs of ?NdisPDFreeMemory@@YAXPEAUPD_MEMORY_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ??_GNDIS_PD_MEM_BLOCK@@QEAAPEAXI@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall NdisPDFreeMemory(NDIS_PD_MEM_BLOCK *P)
{
  _QWORD *v2; // rcx
  PVOID *v3; // rax
  KLockHolder v4; // [rsp+30h] [rbp-28h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x58u,
      (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
      P);
  }
  KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v4, (struct KPushLockBase *)qword_140133168);
  v2 = *(_QWORD **)P;
  if ( *(NDIS_PD_MEM_BLOCK **)(*(_QWORD *)P + 8LL) != P || (v3 = (PVOID *)*((_QWORD *)P + 1), *v3 != P) )
  {
    __fastfail(3u);
  }
  *v3 = v2;
  v2[1] = v3;
  *(_QWORD *)P = 0LL;
  KLockHolder::~KLockHolder(&v4);
  NDIS_PD_MEM_BLOCK::`scalar deleting destructor'(P);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x59u,
      (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
      P);
  }
}
