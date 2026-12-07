/*
 * XREFs of DrvNotifySessionStateChange
 * Callers:
 *     InitializeGreCSRSS
 *     MultiUserNtGreCleanup
 * Callees:
 *     ??9?$SGCRITTYPEgpresUser@PEAU_FAST_ERESOURCE@@@@QEBAH$$T@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     SysEntrySMgrNotifySessionChange
 */

__int64 __fastcall DrvNotifySessionStateChange(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9

  v2 = (unsigned int)a1;
  if ( SGCRITTYPEgpresUser<_FAST_ERESOURCE *>::operator!=(a1, a2)
    && (unsigned int)GET_USERCRIT_DISPOSITION()
    && (unsigned int)(v2 - 3) > 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 19602;
  }
  CurrentProcessSessionId = PsGetCurrentProcessSessionId();
  WdLogSingleEntry2(4LL, v2, CurrentProcessSessionId);
  WdLogGlobalForLineNumber = 19605;
  return SysEntrySMgrNotifySessionChange((unsigned int)v2, v4, v5, v6);
}
