/*
 * XREFs of _lambda_7e5610efdd83aaacdfe03fc7ab7ce1b9_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_7e5610efdd83aaacdfe03fc7ab7ce1b9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ?Assign@DispBrokerClientReference@@QEAAXPEAVDispBrokerClientHandle@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReferencePort@DispBrokerClient@@AEAA?AVDispBrokerClientReference@@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall lambda_7e5610efdd83aaacdfe03fc7ab7ce1b9_::operator()(int **a1)
{
  __int64 v2; // rcx
  int *v3; // rdi
  int *v4; // rbx
  int *v5; // rdi
  int v6; // ecx
  __int64 v7; // rbx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // eax
  __int64 *v18; // r9
  __int64 v19; // r8
  int *v20; // rax
  int v21; // ecx
  __int64 v22; // rax
  __int64 *v23; // rdx
  __int64 v25; // [rsp+28h] [rbp-59h]
  __int64 v26; // [rsp+30h] [rbp-51h]
  HANDLE *v27[2]; // [rsp+58h] [rbp-29h] BYREF
  _DWORD v28[2]; // [rsp+68h] [rbp-19h] BYREF
  __int64 v29; // [rsp+70h] [rbp-11h]
  __int128 v30; // [rsp+78h] [rbp-9h]
  __int64 v31; // [rsp+88h] [rbp+7h]
  int v32; // [rsp+90h] [rbp+Fh]
  int v33; // [rsp+94h] [rbp+13h]
  int v34; // [rsp+98h] [rbp+17h]
  int v35; // [rsp+9Ch] [rbp+1Bh]
  __int64 v36; // [rsp+A0h] [rbp+1Fh]
  __int64 v37; // [rsp+A8h] [rbp+27h]

  v2 = *(_QWORD *)a1[3];
  if ( v2 && !*(_BYTE *)(v2 + 18496) )
  {
    v3 = *a1;
    v4 = a1[2];
    WdLogSingleEntry3(2LL, (unsigned int)*v4, **a1, -1071775725LL);
    v26 = *v3;
    v25 = (unsigned int)*v4;
    WdLogGlobalForLineNumber = 669;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Display broker was just disabled during UpdateDisplayConfig in session 0x%I64x, override ntStatus from 0x%I64x to 0x%I64x.",
      v25,
      v26,
      -1071775725LL,
      0LL,
      0LL);
    *v3 = -1071775725;
  }
  v5 = *a1;
  v6 = **a1;
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1071775725 )
  {
    v7 = -1LL;
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( SessionData )
    {
      if ( *((_QWORD *)SessionData + 2395) )
      {
        DispBrokerClient::ReferencePort((__int64)SessionData + 19112, v27);
        v7 = (__int64)v27[0][2];
        DispBrokerClientReference::Assign(v27, 0LL);
      }
    }
    else
    {
      CurrentProcess = PsGetCurrentProcess(v11, v10);
      ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
      WdLogSingleEntry1(2LL, ProcessSessionId);
      WdLogGlobalForLineNumber = 683;
      v16 = PsGetCurrentProcess(v15, v14);
      v17 = PsGetProcessSessionId(v16);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Called DxgkIddHandleSetDisplayConfig without session data in session 0x%I64x",
        v17,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v18 = (__int64 *)a1[2];
    v19 = *v5;
    v27[0] = (HANDLE *)0x100000000LL;
    DxgCreateLiveDumpWithWdLogs2(0x193u, 2078LL, v19, *v18, v7, 0x100000000LL);
  }
  v20 = a1[1];
  v29 = 0LL;
  v30 = 0LL;
  v33 = 0;
  v21 = *v5;
  v22 = *(_QWORD *)v20;
  v29 = 0LL;
  v23 = (__int64 *)a1[2];
  v35 = v21;
  v28[0] = 30;
  v28[1] = 72;
  v32 = 0;
  v31 = 0LL;
  v30 = 0LL;
  v34 = 106;
  v36 = 0LL;
  v37 = v22;
  return DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v28, *v23);
}
