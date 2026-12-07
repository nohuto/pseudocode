/*
 * XREFs of ?NdisPDPIReleaseReceiveQueues@@YAXPEAUNDIS_PD_PROVIDER_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ?ndisCleanupPDRSSObjects@@YAXPEAUNDIS_PD_ASSOCIATION@@PEAU_LIST_ENTRY@@1@Z
 *     ?ndisFreePDRSSObjects@@YAXPEAU_LIST_ENTRY@@0@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 */

void __fastcall NdisPDPIReleaseReceiveQueues(struct NDIS_PD_PROVIDER_HANDLE__ *a1)
{
  struct NDIS_PD_PROVIDER_HANDLE__ *i; // rbx
  struct _LIST_ENTRY v2; // [rsp+30h] [rbp-40h] BYREF
  struct _LIST_ENTRY v3; // [rsp+40h] [rbp-30h] BYREF
  KLockHolder v4; // [rsp+50h] [rbp-20h] BYREF

  for ( i = a1; *((_BYTE *)i + 88); i = (struct NDIS_PD_PROVIDER_HANDLE__ *)*((_QWORD *)i + 9) )
  {
    ;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x28u,
      (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
      i);
  }
  v3.Blink = &v3;
  v3.Flink = &v3;
  v2.Blink = &v2;
  v2.Flink = &v2;
  ndisCleanupPDRSSObjects((struct NDIS_PD_ASSOCIATION *)i, &v3, &v2);
  (*(void (__fastcall **)(_QWORD))(*((_QWORD *)i + 10) + 32LL))(*((_QWORD *)i + 9));
  ndisFreePDRSSObjects(&v3, &v2);
  KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v4, (struct KPushLockBase *)qword_140133168);
  *((_BYTE *)i + 89) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x29u,
      (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
      i);
  }
  KLockHolder::~KLockHolder(&v4);
}
