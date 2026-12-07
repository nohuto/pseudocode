/*
 * XREFs of ?ndisOidPreNdisIfOidQuery@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreNdisIfOidQuery(struct _NDIS_REQ_TRACKER *a1)
{
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *((_DWORD *)a1 + 10) = -1073741637;
  }
  else
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x9Au,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      *(_QWORD *)a1,
      *((_QWORD *)a1 + 4));
    *((_DWORD *)a1 + 10) = -1073741637;
  }
  return 1;
}
