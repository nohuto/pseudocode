/*
 * XREFs of DxgkDispMgrOperation
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ?ConnectSessionDisplayBroker@DXGSESSIONDATA@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDispMgrOperation(_OWORD *a1)
{
  __int64 v1; // rsi
  NTSTATUS v2; // eax
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rbx
  struct DXGPROCESS *Current; // rax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // eax
  HANDLE Handle[2]; // [rsp+50h] [rbp-28h]
  HANDLE v17[2]; // [rsp+60h] [rbp-18h]
  PVOID v18; // [rsp+88h] [rbp+10h] BYREF
  PVOID Object; // [rsp+90h] [rbp+18h] BYREF

  if ( a1 + 2 < a1 || (unsigned __int64)(a1 + 2) > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  *(_OWORD *)Handle = *a1;
  *(_OWORD *)v17 = a1[1];
  Object = 0LL;
  LODWORD(v1) = ObReferenceObjectByHandleWithTag(
                  Handle[1],
                  0x20000u,
                  g_pDxgkDisplayManagerObjectType,
                  1,
                  'KgxD',
                  &Object,
                  0LL);
  if ( (int)v1 < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)Handle[1]);
    WdLogGlobalForLineNumber = 1062;
LABEL_20:
    NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&Object);
    return (unsigned int)v1;
  }
  if ( !*(_QWORD *)Object )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1068;
LABEL_8:
    LODWORD(v1) = -1073741811;
    goto LABEL_20;
  }
  if ( LODWORD(Handle[0]) != 1 )
  {
    goto LABEL_8;
  }
  v18 = 0LL;
  v2 = ObReferenceObjectByHandleWithTag(v17[0], 0x1F0001u, LpcPortObjectType, 1, 'KgxD', &v18, 0LL);
  LODWORD(v1) = v2;
  if ( v2 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v17[0], v2);
    WdLogGlobalForLineNumber = 1080;
LABEL_19:
    NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&v18);
    goto LABEL_20;
  }
  if ( !LODWORD(v17[1]) )
  {
    goto LABEL_19;
  }
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  Current = DXGPROCESS::GetCurrent();
  if ( Current && SessionData && ((*((_DWORD *)Current + 102) & 4) != 0 || *((_BYTE *)SessionData + 18500)) )
  {
    v6 = DXGSESSIONDATA::ConnectSessionDisplayBroker(SessionData);
    v1 = v6;
    if ( v6 < 0 )
    {
      CurrentProcess = PsGetCurrentProcess(v8, v7);
      ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
      WdLogSingleEntry2(2LL, v1, ProcessSessionId);
      WdLogGlobalForLineNumber = 1100;
      v13 = PsGetCurrentProcess(v12, v11);
      v14 = PsGetProcessSessionId(v13);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to connect to session broker with status 0x%I64x in session 0x%I64x",
        v1,
        v14,
        0LL,
        0LL,
        0LL);
    }
    goto LABEL_19;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 1092;
  if ( v18 )
  {
    ObfDereferenceObjectWithTag(v18, 'KgxD');
    v18 = 0LL;
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'KgxD');
  }
  return 3221225506LL;
}
