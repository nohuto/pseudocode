/*
 * XREFs of ?CompletePnPTransition@DXGSESSIONMGR@@QEAAXPEAX@Z
 * Callers:
 *     DxgkCompletePnPTransition
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?FinishPnPTransitionOnSession@DXGSESSIONDATA@@QEAAXPEAU_PNP_TRANS_TOKEN@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONMGR::CompletePnPTransition(DXGSESSIONMGR *this, struct _PNP_TRANS_TOKEN *a2)
{
  _QWORD *i; // rbx
  NTSTATUS updated; // eax
  __int64 v6; // rbx
  struct _PNP_TRANS_TOKEN **v7; // rdx
  void **v8; // rcx
  _BYTE v9[24]; // [rsp+50h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (DXGSESSIONMGR *)((char *)this + 88), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
  for ( i = (_QWORD *)((char *)a2 + 24);
        (_QWORD *)*i != i;
        DXGSESSIONDATA::FinishPnPTransitionOnSession(*(DXGSESSIONDATA **)(*i - 16LL), a2) )
  {
    ;
  }
  if ( *((_BYTE *)a2 + 56) )
  {
    updated = ZwUpdateWnfStateData(&WNF_DX_CONSOLE_ADAPTER_START, 0LL, 0, 0LL, 0LL, 0, 0);
    if ( updated < 0 )
    {
      v6 = updated;
      WdLogSingleEntry1(2LL, updated);
      WdLogGlobalForLineNumber = 5976;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to send Console Adapter Start WNF (Status=0x%I64x)",
        v6,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  v7 = (struct _PNP_TRANS_TOKEN **)*((_QWORD *)a2 + 1);
  if ( v7[1] != (struct _PNP_TRANS_TOKEN *)((char *)a2 + 8)
    || (v8 = (void **)*((_QWORD *)a2 + 2), *v8 != (char *)a2 + 8) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  v7[1] = (struct _PNP_TRANS_TOKEN *)v8;
  ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)((char *)this + 192), a2);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
}
