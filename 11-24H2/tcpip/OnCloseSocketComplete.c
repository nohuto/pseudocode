/*
 * XREFs of OnCloseSocketComplete @ 0x1401B28F0
 * Callers:
 *     FseWskCloseIrpCompletionRoutine @ 0x1401B0D10 (FseWskCloseIrpCompletionRoutine.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline @ 0x1401AE4C4 (Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline.c)
 *     FseFreeSocketOpContext @ 0x1401B0B24 (FseFreeSocketOpContext.c)
 *     WPP_SF_qqd @ 0x1401B1760 (WPP_SF_qqd.c)
 */

void __fastcall OnCloseSocketComplete(_QWORD *P, __int64 a2)
{
  char *v2; // rax
  bool v3; // r12
  __int64 v4; // rbx
  __int64 v5; // r13
  _QWORD *v6; // rdi
  char v7; // bp
  __int64 v8; // r8
  char v9; // al
  __int64 v10; // rsi
  __int64 v11; // r14
  volatile LONG *v12; // r15
  KIRQL v13; // al
  KIRQL v14; // cl
  char v15; // dl
  char v16; // al
  __int64 v17; // r13
  KIRQL OldIrql; // [rsp+70h] [rbp+8h]
  KIRQL v20; // [rsp+80h] [rbp+18h]

  v2 = (char *)P[4];
  v3 = 0;
  v4 = 0LL;
  OldIrql = 0;
  v5 = a2;
  v6 = P;
  v7 = *v2;
  v8 = (__int64)(v2 + 32);
  v9 = *v2;
  if ( !v9 )
    v4 = v8;
  v10 = v8 & -(__int64)(v9 != 0);
  v11 = v4 + 136;
  if ( !v7 )
    OldIrql = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)v11 + 80LL));
  v12 = (volatile LONG *)(v10 + 12);
  if ( !v7 )
    v12 = (volatile LONG *)(v4 + 48);
  v13 = ExAcquireSpinLockExclusive(v12);
  v20 = v13;
  v14 = v13;
  if ( v7 )
  {
    v15 = *(_BYTE *)(v10 + 9);
    *(_QWORD *)v10 = 0LL;
    *(_BYTE *)(v10 + 8) = 0;
    if ( v15 )
    {
      ExReleaseSpinLockExclusive(v12, v13);
      if ( (unsigned int)Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids,
            *(_DWORD *)(v5 + 48));
        KeSetEvent((PRKEVENT)(v10 + 24), 0, 0);
        FseFreeSocketOpContext(v6);
        v6 = 0LL;
      }
      else
      {
        FseFreeSocketOpContext(v6);
        v6 = 0LL;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids,
            *(_DWORD *)(v5 + 48));
        KeSetEvent((PRKEVENT)(v10 + 24), 0, 0);
      }
      goto LABEL_24;
    }
  }
  else
  {
    *(_DWORD *)(v4 + 16) |= 0x10u;
    v16 = *(_BYTE *)(v4 + 32);
    v17 = *(_QWORD *)v11;
    *(_QWORD *)v4 = 0LL;
    *(_DWORD *)(v4 + 12) = 0;
    *(_DWORD *)(v4 + 20) = 0;
    if ( v16 )
    {
      KeSetEvent((PRKEVENT)(v4 + 144), 0, 0);
      v14 = v20;
    }
    else
    {
      v3 = *(_BYTE *)(v4 + 8) == 0;
    }
    *(_DWORD *)(v17 + 1160) = 0;
    *(_DWORD *)(v17 + 60) = 0;
    v5 = a2;
  }
  ExReleaseSpinLockExclusive(v12, v14);
  if ( !v7 )
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)v11 + 80LL), OldIrql);
LABEL_24:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    if ( v7 )
      v4 = v10;
    WPP_SF_qqd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x10u,
      (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids,
      v4,
      v6,
      *(_DWORD *)(v5 + 48));
  }
  if ( !v3 )
  {
    if ( v6 )
      FseFreeSocketOpContext(v6);
  }
}
