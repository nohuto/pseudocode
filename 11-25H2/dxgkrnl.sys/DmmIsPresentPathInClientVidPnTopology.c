/*
 * XREFs of ?DmmIsPresentPathInClientVidPnTopology@@YAJQEAXIIPEAE@Z
 * Callers:
 *     DpiGdoDispatchInternalIoctl
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmIsPresentPathInClientVidPnTopology(DXGADAPTER *a1, int a2, int a3, bool *a4)
{
  bool v4; // bl
  __int64 v9; // rax
  VIDPN_MGR *v10; // rsi
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  char *v12; // rdx
  const struct DMMVIDPN *v13; // rcx
  char *v14; // rcx
  __int64 result; // rax
  char *v16; // rax
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  const struct DMMVIDPN *v18; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  if ( !a4 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 6803;
    return result;
  }
  *a4 = 0;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 6820;
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6826;
  }
  v9 = *((_QWORD *)a1 + 396);
  if ( !v9 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 6831;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v10 = *(VIDPN_MGR **)(v9 + 104);
  if ( v10 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v17, *(_QWORD *)(v9 + 104));
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v10);
    v18 = ClientCommittedVidPnRef;
    if ( ClientCommittedVidPnRef )
    {
      v12 = (char *)ClientCommittedVidPnRef + 120;
      v13 = (const struct DMMVIDPN *)*((_QWORD *)ClientCommittedVidPnRef + 15);
      if ( v13 == (const struct DMMVIDPN *)((char *)ClientCommittedVidPnRef + 120) )
      {
        v14 = 0LL;
      }
      else
      {
        v14 = (char *)v13 - 8;
        while ( v14 )
        {
          if ( *(_DWORD *)(*((_QWORD *)v14 + 11) + 24LL) == a2 && *(_DWORD *)(*((_QWORD *)v14 + 12) + 24LL) == a3 )
          {
            break;
          }
          v16 = (char *)*((_QWORD *)v14 + 1);
          v14 = v16 - 8;
          if ( v16 == v12 )
          {
            v14 = 0LL;
          }
        }
      }
      v4 = v14 != 0LL;
    }
    *a4 = v4;
    auto_rc<DMMVIDPN const>::reset((__int64 *)&v18, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v17 + 40));
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 6845;
  }
  return result;
}
