/*
 * XREFs of ?ndisIovAllocateVF@@YAEPEAU_NDIS_REQ_TRACKER@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisOidPreIovAllocateVF@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovFindSwitchBySwitchId@@YAPEAU_NDIS_NIC_SWITCH_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     memmove
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

char __fastcall ndisIovAllocateVF(struct _NDIS_REQ_TRACKER *a1, struct _NDIS_MINIPORT_BLOCK *a2)
{
  __int64 v2; // r13
  char v5; // r12
  _BYTE *OidSourceHandle; // rax
  _BYTE *v7; // r15
  __int64 v8; // rdi
  _LIST_ENTRY *SwitchBySwitchId; // rax
  _DWORD *v10; // rbx
  _LIST_ENTRY *v11; // rbp
  char *Pool2; // rax
  char *v13; // rsi
  void *v14; // rcx
  _QWORD *v15; // rax

  v2 = *((_QWORD *)a1 + 4);
  v5 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x26u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      a2);
  }
  *(_DWORD *)(*((_QWORD *)a1 + 4) + 64LL) = 1632;
  *(_DWORD *)(*((_QWORD *)a1 + 4) + 60LL) = 0;
  OidSourceHandle = ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v2);
  v7 = OidSourceHandle;
  if ( OidSourceHandle && *OidSourceHandle == 18 )
  {
    v8 = *(_QWORD *)(v2 + 40);
    if ( *(_WORD *)(v8 + 1626) != 0xFFFF || *(_DWORD *)(v8 + 1628) != -1 )
    {
      v10 = (_DWORD *)((char *)a1 + 40);
LABEL_9:
      *v10 = -1073741811;
      goto LABEL_15;
    }
    SwitchBySwitchId = ndisIovFindSwitchBySwitchId(a2, *(_DWORD *)(v8 + 8));
    v10 = (_DWORD *)((char *)a1 + 40);
    v11 = SwitchBySwitchId;
    if ( !SwitchBySwitchId || LODWORD(SwitchBySwitchId[4].Blink) == LODWORD(SwitchBySwitchId[39].Blink) )
    {
      goto LABEL_9;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x6C0uLL, 'oiDN');
    v13 = Pool2;
    if ( Pool2 )
    {
      *((_DWORD *)Pool2 + 18) = 1;
      v14 = Pool2 + 96;
      *((_QWORD *)Pool2 + 6) = a2;
      *((_QWORD *)Pool2 + 7) = v7;
      *((_QWORD *)Pool2 + 8) = v11;
      v15 = Pool2 + 80;
      v15[1] = v15;
      *v15 = v15;
      memmove(v14, (const void *)v8, 0x660uLL);
      *(_QWORD *)(v2 + 144) = v13;
      *v10 = 0;
      v5 = 0;
    }
    else
    {
      *v10 = -1073741670;
    }
  }
  else
  {
    v10 = (_DWORD *)((char *)a1 + 40);
    *v10 = -1073741637;
  }
LABEL_15:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x27u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      a2,
      *v10);
  }
  return v5;
}
