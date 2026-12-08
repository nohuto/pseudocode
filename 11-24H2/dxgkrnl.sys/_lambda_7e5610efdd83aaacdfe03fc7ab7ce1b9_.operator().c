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
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v12; // rax
  unsigned int v13; // eax
  __int64 *v14; // r9
  __int64 v15; // r8
  int *v16; // rax
  int v17; // ecx
  __int64 v18; // rax
  __int64 *v19; // rdx
  __int64 v21; // [rsp+28h] [rbp-59h]
  __int64 v22; // [rsp+30h] [rbp-51h]
  HANDLE *v23[2]; // [rsp+58h] [rbp-29h] BYREF
  _DWORD v24[2]; // [rsp+68h] [rbp-19h] BYREF
  __int64 v25; // [rsp+70h] [rbp-11h]
  __int128 v26; // [rsp+78h] [rbp-9h]
  __int64 v27; // [rsp+88h] [rbp+7h]
  int v28; // [rsp+90h] [rbp+Fh]
  int v29; // [rsp+94h] [rbp+13h]
  int v30; // [rsp+98h] [rbp+17h]
  int v31; // [rsp+9Ch] [rbp+1Bh]
  __int64 v32; // [rsp+A0h] [rbp+1Fh]
  __int64 v33; // [rsp+A8h] [rbp+27h]

  v2 = *(_QWORD *)a1[3];
  if ( v2 && !*(_BYTE *)(v2 + 18496) )
  {
    v3 = *a1;
    v4 = a1[2];
    WdLogSingleEntry3(2LL, (unsigned int)*v4, **a1, -1071775725LL);
    v22 = *v3;
    v21 = (unsigned int)*v4;
    WdLogGlobalForLineNumber = 669;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Display broker was just disabled during UpdateDisplayConfig in session 0x%I64x, override ntStatus from 0x%I64x to 0x%I64x.",
      v21,
      v22,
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
      if ( *((_QWORD *)SessionData + 2379) )
      {
        DispBrokerClient::ReferencePort((__int64)SessionData + 18984, v23);
        v7 = (__int64)v23[0][2];
        DispBrokerClientReference::Assign(v23, 0LL);
      }
    }
    else
    {
      CurrentProcess = PsGetCurrentProcess();
      ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
      WdLogSingleEntry1(2LL, ProcessSessionId);
      WdLogGlobalForLineNumber = 683;
      v12 = PsGetCurrentProcess();
      v13 = PsGetProcessSessionId(v12);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Called DxgkIddHandleSetDisplayConfig without session data in session 0x%I64x",
        v13,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v14 = (__int64 *)a1[2];
    v15 = *v5;
    v23[0] = (HANDLE *)0x100000000LL;
    DxgCreateLiveDumpWithWdLogs2(0x193u, 2078LL, v15, *v14, v7, 0x100000000LL);
  }
  v16 = a1[1];
  v25 = 0LL;
  v26 = 0LL;
  v29 = 0;
  v17 = *v5;
  v18 = *(_QWORD *)v16;
  v25 = 0LL;
  v19 = (__int64 *)a1[2];
  v31 = v17;
  v24[0] = 30;
  v24[1] = 72;
  v28 = 0;
  v27 = 0LL;
  v26 = 0LL;
  v30 = 106;
  v32 = 0LL;
  v33 = v18;
  return DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v24, *v19);
}
