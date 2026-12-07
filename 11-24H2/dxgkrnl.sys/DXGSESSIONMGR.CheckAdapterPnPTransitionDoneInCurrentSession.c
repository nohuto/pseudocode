/*
 * XREFs of ?CheckAdapterPnPTransitionDoneInCurrentSession@DXGSESSIONMGR@@QEAAEPEAVDXGADAPTER@@@Z
 * Callers:
 *     DxgkCheckAdapterPnPTransitionDoneInSession
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

char __fastcall DXGSESSIONMGR::CheckAdapterPnPTransitionDoneInCurrentSession(
        DXGSESSIONMGR *this,
        struct DXGADAPTER *a2)
{
  unsigned int CurrentProcessSessionId; // ebx
  __int64 v5; // rdx
  char v6; // bl
  __int64 v7; // r9
  unsigned int i; // edx
  __int64 v9; // r8
  _BYTE v11[24]; // [rsp+20h] [rbp-18h] BYREF

  CurrentProcessSessionId = PsGetCurrentProcessSessionId();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (DXGSESSIONMGR *)((char *)this + 88), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
  v5 = CurrentProcessSessionId;
  if ( CurrentProcessSessionId < *((_DWORD *)this + 20) && (v6 = 0, *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v5)) )
  {
    _mm_lfence();
    v7 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v5);
    for ( i = 0; i < *(_DWORD *)(v7 + 18776); ++i )
    {
      v9 = *(_QWORD *)(32LL * i + *(_QWORD *)(v7 + 18784) + 8);
      if ( v9 && *(_QWORD *)(v9 + 48) == *((_QWORD *)a2 + 31) )
      {
        goto LABEL_9;
      }
    }
    v6 = 1;
LABEL_9:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
    return v6;
  }
  else
  {
    WdLogSingleEntry1(3LL, v5);
    WdLogGlobalForLineNumber = 6059;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
    return 1;
  }
}
