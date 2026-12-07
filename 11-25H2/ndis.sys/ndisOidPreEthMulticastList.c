/*
 * XREFs of ?ndisOidPreEthMulticastList@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisQueryMiniportEthMulticastList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQueryOpenEthMulticastList@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisSetMiniportEthMulticastList@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     ?ndisSetOpenEthMulticastList@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     ?ndisSetRestoreMulticastList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     WPP_RECORDER_SF_qqLd
 *     WPP_RECORDER_SF_qqqq
 */

__int64 __fastcall ndisOidPreEthMulticastList(struct _NDIS_REQ_TRACKER *a1, __int64 a2)
{
  struct _NDIS_OPEN_BLOCK *v2; // rbp
  struct _NDIS_MINIPORT_BLOCK *v4; // rsi
  unsigned __int8 v5; // r14
  __int64 v6; // rdi
  int v7; // eax
  __int64 v9; // rax
  struct _NDIS_MINIPORT_BLOCK *v10; // rcx
  __int64 v11; // [rsp+38h] [rbp-40h]
  __int64 v12; // [rsp+40h] [rbp-38h]

  v2 = (struct _NDIS_OPEN_BLOCK *)*((_QWORD *)a1 + 3);
  v4 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  v5 = 0;
  v6 = *((_QWORD *)a1 + 4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqq(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      0xBu,
      0x53u,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      v4,
      v2,
      v6,
      a1);
  }
  v7 = *(_DWORD *)(v6 + 4);
  if ( v7 != 2 )
  {
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        if ( !v2 || (v5 = ndisSetOpenEthMulticastList(v2, (struct _NDIS_OID_REQUEST *)v6, (int *)a1 + 10), v5 != 1) )
        {
          if ( *(_UNKNOWN **)(v6 + 104) == &ndisIntReqRestore )
          {
            v9 = *((_QWORD *)a1 + 2);
            v10 = v4;
            if ( v9 )
            {
              v10 = *(struct _NDIS_MINIPORT_BLOCK **)(v9 + 32);
            }
            ndisSetRestoreMulticastList(v10, (struct _NDIS_OID_REQUEST *)v6);
          }
          if ( v4 )
          {
            v5 = ndisSetMiniportEthMulticastList(v4, (struct _NDIS_OID_REQUEST *)v6, (int *)a1 + 10);
          }
        }
      }
      goto LABEL_10;
    }
    if ( *((_QWORD *)a1 + 3) )
    {
      *((_DWORD *)a1 + 10) = ndisQueryOpenEthMulticastList(v2, (struct _NDIS_OID_REQUEST *)v6);
      v5 = 1;
      goto LABEL_10;
    }
  }
  if ( *(_QWORD *)a1 )
  {
    *((_DWORD *)a1 + 10) = ndisQueryMiniportEthMulticastList(v4, (struct _NDIS_OID_REQUEST *)v6);
    v5 = 1;
  }
LABEL_10:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v12) = *((_DWORD *)a1 + 10);
    LODWORD(v11) = v5;
    WPP_RECORDER_SF_qqLd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x54u,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      v4,
      v2,
      v11,
      v12);
  }
  return v5;
}
