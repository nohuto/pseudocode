/*
 * XREFs of ??1DXGSESSIONMGR@@QEAA@XZ
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 * Callees:
 *     ??1CSERIALIZEDWORKQUEUE@@QEAA@XZ
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GDXGSESSIONDATA@@QEAAPEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONMGR::~DXGSESSIONMGR(DXGSESSIONMGR *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  void **i; // rdi
  DXGSESSIONDATA *v6; // rcx

  v3 = 0LL;
  for ( i = (void **)((char *)this + 48); (unsigned int)v3 < *((_DWORD *)this + 20); v3 = (unsigned int)(v3 + 1) )
  {
    v6 = (DXGSESSIONDATA *)*((_QWORD *)*i + v3);
    if ( v6 )
    {
      DXGSESSIONDATA::`scalar deleting destructor'(v6, a2, a3);
      *((_QWORD *)*i + v3) = 0LL;
    }
  }
  if ( *i != (char *)this + 56 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*i);
    *i = 0LL;
  }
  if ( *((DXGSESSIONMGR **)this + 40) != (DXGSESSIONMGR *)((char *)this + 320) )
  {
    WdLogSingleEntry0(1LL, a2, a3);
    WdLogGlobalForLineNumber = 5360;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsListEmpty(&m_PnPTransitionTokenList)",
      5360LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  ExDeletePagedLookasideList((PPAGED_LOOKASIDE_LIST)((char *)this + 192));
  CSERIALIZEDWORKQUEUE::~CSERIALIZEDWORKQUEUE((DXGSESSIONMGR *)((char *)this + 376));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONMGR *)((char *)this + 88));
  DXGFASTMUTEX::~DXGFASTMUTEX(this);
}
