/*
 * XREFs of ?SupportProcessDebugBlobCollection@DXGADAPTER@@QEBA_NXZ
 * Callers:
 *     ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_NIPEAX@Z
 *     ?TdrPrepareNotificationForEnginePageFault@@YAXPEAU_TDR_RECOVERY_CONTEXT@@PEAVDXGDEVICE@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DXGADAPTER::SupportProcessDebugBlobCollection(DXGADAPTER *this)
{
  bool result; // al

  result = 0;
  if ( *((_QWORD *)this + 218) )
  {
    return *((_QWORD *)this + 219) != 0LL;
  }
  return result;
}
