/*
 * XREFs of FseWskOpReceive @ 0x1401B1170
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x1400A7BA0 (WPP_SF_q.c)
 *     Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline @ 0x1401AE4C4 (Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline.c)
 *     WPP_SF__guid_ @ 0x1401AF0D0 (WPP_SF__guid_.c)
 *     FseFreeSocketOpContext @ 0x1401B0B24 (FseFreeSocketOpContext.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall FseWskOpReceive(_QWORD *P)
{
  __int64 v1; // rdi
  char v3; // si
  __int64 v4; // r14
  KIRQL v5; // r15
  _IRP *v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h]
  int v12; // [rsp+3Ch] [rbp-2Ch]
  __int64 v13; // [rsp+40h] [rbp-28h]

  v1 = P[4];
  v3 = 0;
  v4 = *(_QWORD *)(v1 + 168);
  v5 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v1 + 80));
  if ( *(_BYTE *)(v1 + 64) || *(_DWORD *)(v1 + 44) != 4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF__guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x17u,
        (__int64)&WPP_088921ce39d93cff3233e9e0998f669e_Traceguids,
        v4 + 24);
    goto LABEL_11;
  }
  if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v1 + 72)) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x18u,
        (__int64)&WPP_088921ce39d93cff3233e9e0998f669e_Traceguids,
        v1 + 32);
LABEL_11:
    if ( (unsigned int)Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline() )
      v3 = 1;
    else
      FseFreeSocketOpContext(P);
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)(v1 + 80), v5);
    goto LABEL_15;
  }
  ExReleaseSpinLockShared((PEX_SPIN_LOCK)(v1 + 80), v5);
  v12 = 0;
  v6 = (_IRP *)P[5];
  v7 = **(_QWORD **)(v1 + 32);
  v8 = P[8];
  v11 = 0;
  v13 = v8;
  v10 = P[7];
  IoReuseIrp(v6, -1073741823);
  v9 = *(_QWORD *)(P[5] + 184LL);
  *(_QWORD *)(v9 - 16) = &FseWskReceiveIrpCompletionRoutine;
  *(_QWORD *)(v9 - 8) = P;
  *(_BYTE *)(v9 - 69) = -32;
  (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD))(v7 + 56))(*(_QWORD *)(v1 + 32), &v10, 0LL, P[5]);
  ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v1 + 72));
LABEL_15:
  if ( (unsigned int)Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v3 )
      FseFreeSocketOpContext(P);
  }
}
