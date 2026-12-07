/*
 * XREFs of ?ndisOidPreOffloadCaps@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisQueryFilterOffloadCaps@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQueryMiniportOffloadCaps@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     WPP_RECORDER_SF_qqLd
 *     WPP_RECORDER_SF_qqq
 */

unsigned __int8 __fastcall ndisOidPreOffloadCaps(struct _NDIS_REQ_TRACKER *a1)
{
  struct _NDIS_MINIPORT_BLOCK *v1; // r14
  __int64 v3; // rsi
  __int64 v4; // r15
  struct _NDIS_FILTER_BLOCK *v5; // rbp
  int FilterOffloadCaps; // eax
  unsigned __int8 v7; // bl
  int v8; // ecx
  _NDIS_MINIPORT_BLOCK *Miniport; // rcx
  unsigned int StackFlags; // ebx
  KIRQL v11; // dl
  __int64 v13; // [rsp+38h] [rbp-40h]
  char v14[4]; // [rsp+40h] [rbp-38h]
  KIRQL NewIrql; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  v3 = *((_QWORD *)a1 + 4);
  v4 = *((_QWORD *)a1 + 3);
  v5 = (struct _NDIS_FILTER_BLOCK *)*((_QWORD *)a1 + 2);
  NewIrql = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xBDu,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      v1,
      v4,
      v3);
  }
  FilterOffloadCaps = -1073741637;
  v7 = 1;
  *((_DWORD *)a1 + 10) = -1073741637;
  v8 = *(_DWORD *)(v3 + 4);
  if ( v8 == 2 || !v8 )
  {
    if ( *((_QWORD *)a1 + 2) )
    {
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v5->Miniport, &NewIrql);
      Miniport = v5->Miniport;
      StackFlags = v5->StackFlags;
      v11 = NewIrql;
      Miniport->MiniportThread = 0LL;
      KeReleaseSpinLock(&Miniport->Lock, v11);
      if ( (StackFlags & 1) != 0 )
      {
        FilterOffloadCaps = ndisQueryFilterOffloadCaps(v5, (struct _NDIS_OID_REQUEST *)v3);
        *((_DWORD *)a1 + 10) = FilterOffloadCaps;
        v7 = 1;
      }
      else
      {
        *((_DWORD *)a1 + 10) = 0;
        v7 = 0;
        FilterOffloadCaps = 0;
      }
    }
    if ( *(_QWORD *)a1 )
    {
      FilterOffloadCaps = ndisQueryMiniportOffloadCaps(v1, (struct _NDIS_OID_REQUEST *)v3);
      *((_DWORD *)a1 + 10) = FilterOffloadCaps;
      v7 = 1;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v14 = FilterOffloadCaps;
    LODWORD(v13) = v7;
    WPP_RECORDER_SF_qqLd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xBEu,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      v1,
      v4,
      v13,
      *(_DWORD *)v14);
  }
  return v7;
}
