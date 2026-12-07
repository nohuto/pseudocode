/*
 * XREFs of ?ArSrvCloseActivity@@YAJ_K0@Z
 * Callers:
 *     HamRpcSrvCloseDesktopBridgeActivity
 * Callees:
 *     ?ArAcquireGlobalLockShared@@YAXXZ
 *     ?ArActClose@@YAJPEAU_AR_ACTIVITY@@@Z
 *     ?ArActDereference@@YAXPEAU_AR_ACTIVITY@@@Z
 *     ?ArHostClearChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?ArHostWaitForAndSetChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?ArReleaseGlobalLockShared@@YAXXZ
 *     ?ArUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 *     CemRcTableFind
 *     memset_0
 */

__int64 __fastcall ArSrvCloseActivity(__int64 a1, __int64 a2)
{
  PRTL_RB_TREE v4; // rbx
  int v5; // edi
  _QWORD *v6; // rax
  __int64 v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v10[144]; // [rsp+30h] [rbp-A8h] BYREF

  memset_0(v10, 0, 0x88uLL);
  ArUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v10);
  ArAcquireGlobalLockShared();
  v4 = ArGlobals;
  ArReleaseGlobalLockShared();
  if ( v4 )
  {
    v9 = a1;
    v6 = (_QWORD *)CemRcTableFind(
                     (__int64)v4,
                     (__int64)&v9,
                     (__int64 (__fastcall *)(__int64, __int64))ArHostCompareByHostId);
    if ( !v6 )
    {
      goto LABEL_16;
    }
    v7 = v6[75];
    if ( v7 && *(_QWORD *)(v7 + 8) == a2 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)v7) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
    else
    {
      v7 = 0LL;
    }
    CemRcObjectDereference(v6);
    if ( v7 )
    {
      ArHostWaitForAndSetChangeInProgress(*(struct _AR_ACTIVITY_HOST **)(v7 + 16));
      if ( *(_BYTE *)(v7 + 32) == 3 )
      {
        v5 = -2147483638;
      }
      else
      {
        v5 = ArActClose((struct _AR_ACTIVITY *)v7);
      }
      ArHostClearChangeInProgress(*(struct _AR_ACTIVITY_HOST **)(v7 + 16));
      if ( v5 >= 0 )
      {
        v5 = 0;
      }
      ArActDereference((struct _AR_ACTIVITY *)v7);
    }
    else
    {
LABEL_16:
      v5 = -1073741275;
    }
  }
  else
  {
    v5 = -1073741637;
  }
  CempLockTrackerClearForThread(ArLockTrackerId);
  return (unsigned int)v5;
}
