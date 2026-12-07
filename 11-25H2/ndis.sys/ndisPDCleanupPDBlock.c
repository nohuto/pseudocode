/*
 * XREFs of ?ndisPDCleanupPDBlock@@YAXPEAU_NDIS_PD_BLOCK@@@Z
 * Callers:
 *     ?ndisMCommonHaltMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 * Callees:
 *     ?Deref@NDIS_PD_BM_DOMAIN@@QEAAXXZ
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qqL
 */

void __fastcall ndisPDCleanupPDBlock(struct _NDIS_PD_BLOCK *a1)
{
  void *v2; // rcx
  __int64 v3; // rsi
  unsigned __int64 *v4; // rdi
  __int64 v5; // rdx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  char v9[4]; // [rsp+38h] [rbp-10h]

  v2 = (void *)*((_QWORD *)a1 + 3);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *((_QWORD *)a1 + 3) = 0LL;
    *((_QWORD *)a1 + 4) = 0LL;
  }
  v3 = *((_QWORD *)a1 + 9);
  if ( v3 )
  {
    v4 = qword_140133168;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v4, 0);
    v5 = *((_QWORD *)a1 + 7);
    v6 = (_QWORD *)((char *)a1 + 56);
    if ( *(struct _NDIS_PD_BLOCK **)(v5 + 8) != (struct _NDIS_PD_BLOCK *)((char *)a1 + 56)
      || (v7 = (_QWORD *)*((_QWORD *)a1 + 8), (_QWORD *)*v7 != v6) )
    {
      __fastfail(3u);
    }
    *v7 = v5;
    *(_QWORD *)(v5 + 8) = v7;
    *v6 = 0LL;
    ExReleasePushLockExclusiveEx(v4, 0);
    KeLeaveCriticalRegion();
    v8 = *((_QWORD *)a1 + 10);
    *((_QWORD *)a1 + 9) = 0LL;
    (*(void (__fastcall **)(__int64))(v3 + 72))(v8);
    *((_QWORD *)a1 + 10) = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v9 = *(_DWORD *)(v3 + 24);
      WPP_RECORDER_SF_qqL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x1Du,
        0xAu,
        (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
        *(_QWORD *)a1,
        v3,
        *(_DWORD *)v9);
    }
    NDIS_PD_BM_DOMAIN::Deref((NDIS_PD_BM_DOMAIN *)v3);
  }
  *(_WORD *)((char *)a1 + 13) = 0;
  *((_DWORD *)a1 + 5) = 0;
}
