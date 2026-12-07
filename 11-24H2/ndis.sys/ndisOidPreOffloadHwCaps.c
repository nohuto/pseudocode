/*
 * XREFs of ?ndisOidPreOffloadHwCaps@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCopyNdisOffload@@YAXPEAU_NDIS_OFFLOAD@@0IPEAIE@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisOidPreOffloadHwCaps(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  unsigned __int8 v4; // di
  _DWORD *v5; // rbx
  __int64 v7; // [rsp+30h] [rbp-18h]
  char v8[4]; // [rsp+38h] [rbp-10h]

  v1 = *(_QWORD *)a1;
  v3 = *((_QWORD *)a1 + 4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xC2u,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      v1,
      v3);
  }
  if ( (*(_DWORD *)(v3 + 4) & 0xFFFFFFFD) != 0 )
  {
    v5 = (_DWORD *)((char *)a1 + 40);
    *v5 = -1073741637;
  }
  else
  {
    if ( !*(_QWORD *)a1 )
    {
      v4 = 0;
      v5 = (_DWORD *)((char *)a1 + 40);
      goto LABEL_8;
    }
    v5 = (_DWORD *)((char *)a1 + 40);
    if ( *(_QWORD *)(v1 + 4096) )
    {
      *v5 = 0;
      if ( *(_DWORD *)(v3 + 48) >= 0x70u )
      {
        ndisCopyNdisOffload(
          *(struct _NDIS_OFFLOAD **)(v3 + 40),
          (struct _NDIS_OFFLOAD *)(*(_QWORD *)(v1 + 4096) + 668LL),
          *(_DWORD *)(v3 + 48),
          (unsigned int *)(v3 + 52),
          1);
        *v5 = 0;
      }
      else
      {
        *(_DWORD *)(v3 + 56) = 112;
        *v5 = -1073676268;
      }
    }
    else
    {
      *v5 = -1073741637;
    }
  }
  v4 = 1;
LABEL_8:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = v4;
    LODWORD(v7) = *v5;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xC3u,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      v1,
      v7,
      *(_DWORD *)v8);
  }
  return v4;
}
