/*
 * XREFs of ?AddAdapterToSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@PEAVDXGADAPTER@@PEAPEAVSESSION_ADAPTER@@@Z
 * Callers:
 *     ?SetAdapterLuidInRemoteSession@DXGSESSIONDATA@@QEAAXPEAVDXGADAPTER@@@Z
 *     DxgkUseAdapterViewInCurrentSession
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GSESSION_ADAPTER@@QEAAPEAXI@Z
 *     ?GetSessionAdapterFromLuid@DXGSESSIONDATA@@QEBAPEAVSESSION_ADAPTER@@AEBU_LUID@@@Z
 *     ?Initialize@SESSION_ADAPTER@@QEAAJPEAVDXGADAPTER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSESSIONDATA::AddAdapterToSession(
        DXGSESSIONDATA ***this,
        const struct _LUID *a2,
        struct DXGADAPTER *a3,
        struct SESSION_ADAPTER **a4)
{
  struct SESSION_ADAPTER *SessionAdapterFromLuid; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  struct _LUID v12; // rcx
  SESSION_ADAPTER *v13; // rcx
  _QWORD *v14; // rax
  int v15; // r14d
  DXGSESSIONDATA ****v16; // rdx
  DXGSESSIONDATA **v17; // rcx
  __int64 HighPart; // [rsp+20h] [rbp-38h]
  __int64 LowPart; // [rsp+28h] [rbp-30h]

  SessionAdapterFromLuid = DXGSESSIONDATA::GetSessionAdapterFromLuid((DXGSESSIONDATA *)this, a2);
  if ( SessionAdapterFromLuid )
  {
    ++*((_DWORD *)SessionAdapterFromLuid + 12);
    if ( a4 )
    {
      *a4 = SessionAdapterFromLuid;
    }
    return 0LL;
  }
  v10 = operator new(0x80uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v11 = v10;
  if ( v10 )
  {
    *v10 = this;
    v12 = *a2;
    v10[2] = 0LL;
    *((_DWORD *)v10 + 12) = 0;
    *((_DWORD *)v10 + 13) = 0;
    v10[7] = 0LL;
    v10[8] = 0LL;
    v10[1] = v12;
    v13 = (SESSION_ADAPTER *)v10;
    v10[9] = 0LL;
    *((_DWORD *)v10 + 24) = 0;
    *((_DWORD *)v10 + 26) = 0;
    *((_DWORD *)v10 + 27) = 0;
    v14 = v10 + 14;
    v14[1] = v14;
    *v14 = v14;
    v15 = SESSION_ADAPTER::Initialize(v13, a3);
    if ( v15 >= 0 )
    {
      v16 = (DXGSESSIONDATA ****)this[2340];
      v17 = (DXGSESSIONDATA **)(v11 + 4);
      if ( *v16 != this + 2339 )
      {
        __fastfail(3u);
      }
      *v17 = (DXGSESSIONDATA *)(this + 2339);
      v11[5] = v16;
      *v16 = (DXGSESSIONDATA ***)v17;
      this[2340] = v17;
      ++*((_DWORD *)v11 + 12);
      if ( a4 )
      {
        *a4 = (struct SESSION_ADAPTER *)v11;
      }
      WdLogSingleEntry3(4LL, a2->HighPart, a2->LowPart, (__int64)this);
      WdLogGlobalForLineNumber = 3964;
      return 0LL;
    }
    SESSION_ADAPTER::`scalar deleting destructor'((SESSION_ADAPTER *)v11);
    return (unsigned int)v15;
  }
  else
  {
    WdLogSingleEntry3(6LL, a2->HighPart, a2->LowPart, (__int64)this);
    LowPart = a2->LowPart;
    HighPart = a2->HighPart;
    WdLogGlobalForLineNumber = 3926;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate session adapter for adapter 0x%I64x%08I64x in session 0x%I64x.",
      HighPart,
      LowPart,
      (__int64)this,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
