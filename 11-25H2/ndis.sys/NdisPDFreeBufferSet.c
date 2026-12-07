/*
 * XREFs of ?NdisPDFreeBufferSet@@YAXPEAUPD_BUFFER_SET_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ??_GNDIS_PD_MEM_BLOCK@@QEAAPEAXI@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qq
 */

void __fastcall NdisPDFreeBufferSet(_QWORD *P)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rcx
  PVOID *v4; // rax
  _QWORD *v5; // rsi
  NDIS_PD_MEM_BLOCK *v6; // rbp
  KLockHolder v7; // [rsp+40h] [rbp-38h] BYREF

  v2 = P;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x53u,
      (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
      P);
  }
  KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v7, (struct KPushLockBase *)qword_140133168);
  v3 = (_QWORD *)*P;
  if ( *(_QWORD **)(*P + 8LL) != P || (v4 = (PVOID *)P[1], *v4 != P) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  v3[1] = v4;
  *P = 0LL;
  KLockHolder::~KLockHolder(&v7);
  do
  {
    v5 = v2 + 8;
    v6 = (NDIS_PD_MEM_BLOCK *)v2;
    v2 = (_QWORD *)v2[8];
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x1Du,
        0x54u,
        (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
        P,
        v6);
    }
    *v5 = 0LL;
    NDIS_PD_MEM_BLOCK::`scalar deleting destructor'(v6);
  }
  while ( v2 );
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x55u,
      (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
      P);
  }
}
