/*
 * XREFs of ?TdrGetDbgOwnerTag@@YA_KPEBU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_NIPEAX@Z
 *     ?TdrUpdateDbgReport@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 *     TdrAllowToDebugTimeout
 *     TdrBugcheckOnTimeout
 * Callees:
 *     ?GetDbgOwnerTag@DXGADAPTER@@QEAA_KXZ
 */

unsigned __int64 __fastcall TdrGetDbgOwnerTag(const struct _TDR_RECOVERY_CONTEXT *a1)
{
  unsigned __int64 result; // rax
  DXGADAPTER *v2; // rcx

  if ( !a1 )
  {
    return -1LL;
  }
  result = *((_QWORD *)a1 + 13);
  if ( !result )
  {
    v2 = (DXGADAPTER *)*((_QWORD *)a1 + 4);
    if ( !v2 )
    {
      return -1LL;
    }
    result = DXGADAPTER::GetDbgOwnerTag(v2);
    if ( !result )
    {
      return -1LL;
    }
  }
  return result;
}
