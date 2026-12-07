/*
 * XREFs of InitCreateSharedSection
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     ??1ScopeGuard@@QEAA@XZ
 *     _lambda_301e07556f67996ceb949113357e8481_::_lambda_invoker_cdecl_
 *     _lambda_63e36bff1dba17887201b3c4e4518665_::_lambda_invoker_cdecl_
 *     UserCreateHeap
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_qqD
 */

__int64 InitCreateSharedSection()
{
  char v0; // bl
  char v1; // di
  _UNKNOWN **v2; // rdx
  char v3; // si
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // di
  char v7; // si
  __int64 v8; // rax
  __int64 *v9; // rdi
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  PVOID *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  NTSTATUS v19; // edi
  char *v20; // rsi
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  char v22; // di
  __int64 v23; // rax
  __int64 v24; // rax
  PVOID Heap; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // [rsp+20h] [rbp-68h]
  __int64 v31; // [rsp+20h] [rbp-68h]
  __int64 v32; // [rsp+28h] [rbp-60h]
  __int64 v33; // [rsp+28h] [rbp-60h]
  __int64 v34; // [rsp+30h] [rbp-58h]
  __int64 v35; // [rsp+38h] [rbp-50h]
  int v36; // [rsp+90h] [rbp+8h] BYREF
  int v37; // [rsp+94h] [rbp+Ch]
  ULONG_PTR ViewSize; // [rsp+98h] [rbp+10h] BYREF
  void (*v39)(void); // [rsp+A0h] [rbp+18h] BYREF
  void (*v40)(void); // [rsp+A8h] [rbp+20h] BYREF

  v0 = 1;
  v1 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v2 = &WPP_RECORDER_INITIALIZED;
  v3 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v1 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      v3,
      *(void **)(UserSessionState + 56728),
      4u,
      0xEu,
      0xBu,
      (GUID *)&WPP_6d190bb1d9a23028ed418d37738bcc99_Traceguids);
    v2 = &WPP_RECORDER_INITIALIZED;
  }
  v5 = WPP_GLOBAL_Control;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(v8 + 56728),
      4u,
      0xEu,
      0xCu,
      (GUID *)&WPP_6d190bb1d9a23028ed418d37738bcc99_Traceguids,
      0x200000,
      0x8000);
  }
  v37 = 0;
  v36 = 2129920;
  LODWORD(v32) = 0x4000000;
  v9 = (__int64 *)(W32GetUserSessionState(v5, v2) + 21024);
  LODWORD(v30) = 4;
  result = MmCreateSection((__int64)v9, 983071LL, 0LL, (__int64)&v36, v30, v32, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    ObDeleteCapturedInsertInfo(*v9);
    ViewSize = 0LL;
    v13 = (PVOID *)(W32GetUserSessionState(v12, v11) + 21040);
    *v13 = 0LL;
    v16 = W32GetUserSessionState(v15, v14);
    v19 = MmMapViewInSessionSpace(*(PVOID *)(v16 + 21024), v13, &ViewSize);
    if ( v19 < 0 )
    {
LABEL_28:
      lambda_301e07556f67996ceb949113357e8481_::_lambda_invoker_cdecl_(v18, v17);
      return (unsigned int)v19;
    }
    v20 = (char *)*v13;
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v0 = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v0 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_qqD(WPP_GLOBAL_Control->Logger, v0, v22, *(void **)(v23 + 56728), v31, v33, v34, v35);
    }
    v24 = W32GetUserSessionState(v21, v17);
    Heap = UserCreateHeap(
             *(_QWORD *)(v24 + 21024),
             0x200000LL,
             v20 + 0x200000,
             0x8000LL,
             (NTSTATUS (__cdecl *)(PVOID, PVOID *, PSIZE_T))UserCommitSharedMemory);
    *(_QWORD *)(W32GetUserSessionState(v27, v26) + 21048) = Heap;
    if ( !Heap )
    {
      UserSetLastError(8);
      lambda_63e36bff1dba17887201b3c4e4518665_::_lambda_invoker_cdecl_(v29, v28);
      v19 = STATUS_NO_MEMORY;
      goto LABEL_28;
    }
    v40 = 0LL;
    v39 = 0LL;
    ScopeGuard::~ScopeGuard(&v39);
    ScopeGuard::~ScopeGuard(&v40);
    return 0LL;
  }
  return result;
}
