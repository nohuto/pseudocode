/*
 * XREFs of ?CreateOutputDuplManager@@YAJIPEAVADAPTER_DISPLAY@@PEAU_LUID@@1PEAPEAVOUTPUTDUPL_MGR@@@Z
 * Callers:
 *     ?CreateRemoteOutputDuplMgr@OUTPUTDUPL_SESSION_MGR@@QEAAJI@Z
 *     ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 * Callees:
 *     ??0OUTPUTDUPL_MGR_INDIRECT@@QEAA@U_LUID@@0I@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GOUTPUTDUPL_MGR@@QEAAPEAXI@Z
 *     ?Initialize@OUTPUTDUPL_MGR@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateOutputDuplManager(
        int a1,
        struct ADAPTER_DISPLAY *a2,
        struct _LUID *a3,
        struct _LUID *a4,
        struct OUTPUTDUPL_MGR **a5)
{
  __int64 result; // rax
  OUTPUTDUPL_MGR_INDIRECT *v10; // rax
  OUTPUTDUPL_MGR_INDIRECT *v11; // rcx
  OUTPUTDUPL_MGR *v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // r8

  if ( !a5 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 3902;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid parameter ppOutputDuplMgr = 0x%I64x.",
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  *a5 = 0LL;
  if ( a4 && a3 )
  {
    v10 = (OUTPUTDUPL_MGR_INDIRECT *)operator new(0x88uLL, 0x674D444Fu, POOL_FLAG_PAGED);
    if ( v10 )
    {
      v11 = OUTPUTDUPL_MGR_INDIRECT::OUTPUTDUPL_MGR_INDIRECT(v10, *a4, *a3, a1);
    }
    else
    {
      v11 = 0LL;
    }
    v12 = (OUTPUTDUPL_MGR *)(((unsigned __int64)v11 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v11 >> 64));
    if ( !v12 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    v13 = operator new(0x60uLL, 0x674D444Fu, POOL_FLAG_PAGED);
    v12 = (OUTPUTDUPL_MGR *)v13;
    if ( !v13 )
    {
LABEL_9:
      WdLogSingleEntry1(6LL, (__int64)a2);
      WdLogGlobalForLineNumber = 3919;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate memory for output duplication manager on ADAPTER_DISPLAY 0x%I64x.",
        (__int64)a2,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    *v13 = a2;
    *((_DWORD *)v13 + 2) = 0;
    v13[2] = 0LL;
    v13[3] = 0LL;
    v13[4] = 0LL;
    *((_DWORD *)v13 + 10) = 0;
    *((_DWORD *)v13 + 11) = 38;
    *((_DWORD *)v13 + 12) = 50;
    *((_DWORD *)v13 + 18) = 1;
    *((_DWORD *)v13 + 19) = a1;
    v13[10] = 0LL;
    *((_BYTE *)v13 + 88) = 0;
    v14 = v13 + 7;
    v14[1] = v14;
    *v14 = v14;
  }
  result = OUTPUTDUPL_MGR::Initialize(v12);
  v15 = result;
  if ( (int)result >= 0 )
  {
    *a5 = v12;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a2);
    WdLogGlobalForLineNumber = 3926;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to initialize output duplication manager on ADAPTER_DISPLAY 0x%I64x.",
      (__int64)a2,
      0LL,
      0LL,
      0LL,
      0LL);
    OUTPUTDUPL_MGR::`scalar deleting destructor'((OUTPUTDUPL_MGR **)v12, v16, v17);
    return v15;
  }
  return result;
}
