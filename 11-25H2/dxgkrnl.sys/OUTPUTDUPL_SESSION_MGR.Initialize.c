/*
 * XREFs of ?Initialize@OUTPUTDUPL_SESSION_MGR@@QEAAJXZ
 * Callers:
 *     ??0DXGSESSIONDATA@@QEAA@K@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall OUTPUTDUPL_SESSION_MGR::Initialize(OUTPUTDUPL_SESSION_MGR *this)
{
  int v1; // edi
  unsigned int v3; // edi
  void **v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  void **v9; // rbx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // eax
  const wchar_t *v16; // r9
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // [rsp+20h] [rbp-38h]
  __int64 v24; // [rsp+20h] [rbp-38h]
  __int64 v25; // [rsp+20h] [rbp-38h]
  __int64 v26; // [rsp+28h] [rbp-30h]
  __int64 v27; // [rsp+28h] [rbp-30h]
  __int64 v28; // [rsp+28h] [rbp-30h]

  v1 = *(_DWORD *)this;
  *((_DWORD *)this + 1) = *(_DWORD *)this;
  v3 = 32 * v1;
  v4 = (void **)operator new(0x10uLL, 0x674D444Fu, POOL_FLAG_PAGED);
  v9 = v4;
  if ( v4 )
  {
    *v4 = 0LL;
    *((_DWORD *)v4 + 2) = 0;
    *((_DWORD *)v4 + 3) = 0;
    AUTOEXPANDALLOCATION::GetBuffer((AUTOEXPANDALLOCATION *)v4, v3, 0);
  }
  else
  {
    v9 = 0LL;
  }
  *((_QWORD *)this + 7) = v9;
  if ( !v9 )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v6, v5, v7, v8, v23, v26);
    WdLogSingleEntry2(6LL, *((unsigned int *)this + 1), CurrentProcessSessionId);
    WdLogGlobalForLineNumber = 4193;
    v15 = PsGetCurrentProcessSessionId(v12, v11, v13, v14, v24, v27);
    v16 = L"Failed to allocate session data for output duplication with 0x%I64x apps in session 0x%I64x.";
LABEL_6:
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v16, *((unsigned int *)this + 1), v15, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  if ( !*v9 )
  {
    v18 = PsGetCurrentProcessSessionId(0LL, v5, v7, v8, v23, v26);
    WdLogSingleEntry2(6LL, *((unsigned int *)this + 1), v18);
    WdLogGlobalForLineNumber = 4200;
    v15 = PsGetCurrentProcessSessionId(v20, v19, v21, v22, v25, v28);
    v16 = L"Failed to get session data buffer for output duplication with 0x%I64x apps in session 0x%I64x.";
    goto LABEL_6;
  }
  memset(*v9, 0, v3);
  return 0LL;
}
