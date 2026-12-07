/*
 * XREFs of ?RegistryNotificaionEnumerationEnd@@YAXPEAK@Z
 * Callers:
 *     ?GrepAddFontResource@@YAHPEAGKKKKPEAUtagDESIGNVECTOR@@K@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?bCleanupPFT@PUBLIC_PFTOBJ@@QEAAXW4eCleanupMode@1@PEAK@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

void __fastcall RegistryNotificaionEnumerationEnd(unsigned int *a1, int a2)
{
  __int64 v3; // rbx
  int v4; // edx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(W32GetSessionState((_DWORD)a1, a2) + 96);
  if ( *(_QWORD *)(v3 + 20344) )
  {
    SEMOBJ<17>::SEMOBJ<17>(&v6, v3 + 4872);
    v5[0] = *(_QWORD *)(v3 + 20416);
    if ( v5[0] )
    {
      PUBLIC_PFTOBJ::bCleanupPFT((PFTOBJ *)v5, 1, a1);
    }
    SEMOBJ<17>::vUnlock(&v6, v4);
  }
}
