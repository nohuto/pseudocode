/*
 * XREFs of GreIncQuotaCount
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     HMChangeOwnerPheProcessWorker
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?HmgpIncProcessHandleCountEx@@YAXPEAU_W32PROCESS@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 */

void __fastcall GreIncQuotaCount(struct _W32PROCESS *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  _ERESOURCE *v4; // [rsp+38h] [rbp+10h] BYREF

  SEMOBJ<20>::SEMOBJ<20>(&v4);
  HmgpIncProcessHandleCountEx(a1);
  SEMOBJ<20>::vUnlock(&v4, v2, v3);
}
