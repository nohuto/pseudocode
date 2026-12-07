/*
 * XREFs of ?ndisOidPreLinkState@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreLinkState(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rbp
  __int64 v3; // rsi
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // rax
  char v8[8]; // [rsp+30h] [rbp-58h]
  char v9[4]; // [rsp+38h] [rbp-50h]
  __int128 v10; // [rsp+40h] [rbp-48h]
  __int128 v11; // [rsp+50h] [rbp-38h]
  __int64 v12; // [rsp+60h] [rbp-28h]

  v1 = *(_QWORD *)a1;
  v3 = *((_QWORD *)a1 + 2);
  v4 = *((_QWORD *)a1 + 4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x94u,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      v1,
      *((_QWORD *)a1 + 4));
  }
  if ( (*(_DWORD *)(v4 + 4) & 0xFFFFFFFD) != 0 )
  {
    *((_DWORD *)a1 + 10) = -1073741637;
  }
  else
  {
    *((_DWORD *)a1 + 10) = 0;
    if ( *(_DWORD *)(v4 + 48) < 0x28u )
    {
      *(_DWORD *)(v4 + 56) = 40;
      *((_DWORD *)a1 + 10) = -1073676268;
    }
    else
    {
      HIDWORD(v10) = 0;
      LODWORD(v10) = 2621824;
      if ( *((_QWORD *)a1 + 2) )
      {
        DWORD1(v10) = *(_DWORD *)(v3 + 380);
        v11 = *(_OWORD *)(v3 + 392);
        DWORD2(v10) = *(_DWORD *)(v3 + 384);
        LODWORD(v12) = *(_DWORD *)(v3 + 408);
        v5 = *(_DWORD *)(v3 + 412);
      }
      else
      {
        DWORD1(v10) = *(_DWORD *)(v1 + 480);
        v11 = *(_OWORD *)(v1 + 792);
        DWORD2(v10) = *(_DWORD *)(v1 + 488);
        LODWORD(v12) = *(_DWORD *)(v1 + 808);
        v5 = *(_DWORD *)(v1 + 468);
      }
      HIDWORD(v12) = v5;
      v6 = *(_QWORD *)(v4 + 40);
      *(_OWORD *)v6 = v10;
      *(_OWORD *)(v6 + 16) = v11;
      *(_QWORD *)(v6 + 32) = v12;
      *((_DWORD *)a1 + 10) = 0;
      *(_QWORD *)(v4 + 52) = 40LL;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v9 = *((_DWORD *)a1 + 10);
    *(_DWORD *)v8 = 1;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x95u,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      v1,
      *(_QWORD *)v8,
      *(_DWORD *)v9);
  }
  return 1;
}
