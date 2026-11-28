/*
 * XREFs of FseWskOpCloseConnectionSocket @ 0x1401B0C40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_qq @ 0x140160A8C (WPP_SF_qq.c)
 *     WPP_SF__guid_ @ 0x1401AEE70 (WPP_SF__guid_.c)
 *     FseFreeSocketOpContext @ 0x1401B08C4 (FseFreeSocketOpContext.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall FseWskOpCloseConnectionSocket(_QWORD *P)
{
  __int64 v1; // rbx
  __int64 v3; // r14
  KIRQL v4; // al
  KIRQL v5; // bp
  __int64 v6; // rsi
  __int64 v7; // rcx

  v1 = P[4];
  v3 = *(_QWORD *)(v1 + 168);
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80));
  v5 = v4;
  if ( *(_DWORD *)(v1 + 44) <= 1u )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF__guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x20u,
        (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
        v3 + 24);
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80), v5);
    FseFreeSocketOpContext(P);
  }
  else
  {
    *(_DWORD *)(v1 + 48) |= 8u;
    *(_DWORD *)(v1 + 44) = 1;
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80), v4);
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v1 + 72));
    v6 = **(_QWORD **)(v1 + 32);
    IoReuseIrp((PIRP)P[5], -1073741823);
    v7 = *(_QWORD *)(P[5] + 184LL);
    *(_QWORD *)(v7 - 16) = FseWskCloseIrpCompletionRoutine;
    *(_QWORD *)(v7 - 8) = P;
    *(_BYTE *)(v7 - 69) = -32;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x21u,
        (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
        v1 + 32,
        P);
    (*(void (__fastcall **)(_QWORD, _QWORD))(v6 + 8))(*(_QWORD *)(v1 + 32), P[5]);
  }
}
