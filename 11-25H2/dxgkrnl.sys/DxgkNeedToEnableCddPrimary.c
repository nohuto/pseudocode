/*
 * XREFs of DxgkNeedToEnableCddPrimary
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DxgkNeedToEnableCddPrimary(struct DXGADAPTER *this, unsigned int a2)
{
  char v2; // bl
  __int64 v3; // rbp
  char v5; // si
  int PairingAdapters; // eax
  char result; // al
  ADAPTER_DISPLAY **v8; // rdi
  struct DXGADAPTER *v9; // [rsp+50h] [rbp-C8h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp-C0h] BYREF
  _BYTE v11[144]; // [rsp+60h] [rbp-B8h] BYREF

  v2 = 0;
  v3 = a2;
  v5 = 1;
  if ( !this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8571;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL != pAdapterIn", 8571LL, 0LL, 0LL, 0LL, 0LL);
  }
  v9 = 0LL;
  v10 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(this, v3, 0LL, 0LL, &v9, &v10, 0);
  if ( PairingAdapters >= 0 )
  {
    v8 = (ADAPTER_DISPLAY **)v9;
    if ( !v9 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8601;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 8601LL, 0LL, 0LL, 0LL, 0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v11, (struct DXGADAPTER *const)v8, 0LL);
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v8);
    if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v11, 0LL) >= 0 )
    {
      if ( !v8[396] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8615;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->IsDisplayAdapter()",
          8615LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( ADAPTER_DISPLAY::GetCddPrimaryAllocation(v8[396], v3, 0) || ADAPTER_DISPLAY::GetVidPnSourceOwner(v8[396], v3) )
      {
        v5 = 0;
      }
      v2 = v5;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v11);
    return v2;
  }
  else
  {
    WdLogSingleEntry3(4LL, (__int64)this, v3, PairingAdapters);
    result = 0;
    WdLogGlobalForLineNumber = 8592;
  }
  return result;
}
