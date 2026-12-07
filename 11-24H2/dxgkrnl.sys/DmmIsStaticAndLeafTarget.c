/*
 * XREFs of ?DmmIsStaticAndLeafTarget@@YAJQEAXIPEA_N1@Z
 * Callers:
 *     ?UpdateEmergencyMonitorContext@MONITORSCOUNT_CALLBACK_CONTEXT@@QEAAJPEAVDXGADAPTER@@IW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?FindById@?$IndexedSet@VDMMVIDEOPRESENTTARGET@@@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsLeafTarget@DMMVIDEOPRESENTTARGET@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

__int64 __fastcall DmmIsStaticAndLeafTarget(DXGADAPTER *a1, unsigned int a2, bool *a3, bool *a4)
{
  __int64 v4; // r14
  __int64 v8; // rbp
  VIDPN_MGR *v9; // rbp
  __int64 v10; // rbx
  DMMVIDEOPRESENTTARGET *v11; // rax
  __int64 result; // rax
  struct DXGADAPTER *ContainingAdapter; // rax
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v4 = a2;
  if ( !a3 || !a4 )
  {
    WdLogSingleEntry2(2LL, (__int64)a3, (__int64)a4);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 7365;
    return result;
  }
  *a3 = 0;
  *a4 = 0;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 7383;
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7389;
  }
  v8 = *((_QWORD *)a1 + 396);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 7394;
    return 3223191554LL;
  }
  v9 = *(VIDPN_MGR **)(v8 + 104);
  if ( v9 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v14, (__int64)v9);
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 15) + 72LL));
    v10 = *((_QWORD *)v9 + 15);
    v11 = (DMMVIDEOPRESENTTARGET *)IndexedSet<DMMVIDEOPRESENTTARGET>::FindById(v10, v4);
    if ( v11 )
    {
      *a3 = *((_QWORD *)v11 + 59) == 0LL;
      *a4 = DMMVIDEOPRESENTTARGET::IsLeafTarget(v11);
      if ( v10 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v10 + 64));
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v14 + 40));
      return 0LL;
    }
    else
    {
      ContainingAdapter = VIDPN_MGR::GetContainingAdapter(v9);
      WdLogSingleEntry2(3LL, v4, (__int64)ContainingAdapter);
      WdLogGlobalForLineNumber = 7432;
      if ( v10 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v10 + 64));
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v14 + 40));
      return 3223192325LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 7408;
  }
  return result;
}
