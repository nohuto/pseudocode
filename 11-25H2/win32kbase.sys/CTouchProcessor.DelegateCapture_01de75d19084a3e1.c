/*
 * XREFs of ?DelegateCapture@CTouchProcessor@@QEAA?AUtagINPUTDEST@@GKH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ?DelegateCaptureInt@CTouchProcessor@@AEAA?AUtagINPUTDEST@@PEAUCPointerCaptureData@@H@Z
 *     ?FindNodeById@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GHH@Z
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_OWORD *__fastcall CTouchProcessor::DelegateCapture(PERESOURCE *a1, _OWORD *a2, unsigned __int16 a3, int a4, int a5)
{
  struct CInputPointerNode *NodeById; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int64 v16; // rdx
  __int64 v17; // r8
  char *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdi
  PERESOURCE *v22[7]; // [rsp+28h] [rbp-A9h] BYREF
  _OWORD v23[7]; // [rsp+60h] [rbp-71h] BYREF
  char v24; // [rsp+D0h] [rbp-1h]
  int v25; // [rsp+D1h] [rbp+0h]
  __int16 v26; // [rsp+D5h] [rbp+4h]
  char v27; // [rsp+D7h] [rbp+6h]

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v22, a1 + 4, 0LL);
  NodeById = CTouchProcessor::FindNodeById(a1, a3, 0, 0);
  if ( !NodeById )
  {
    goto LABEL_2;
  }
  v18 = (char *)NodeById + 240;
  v19 = *((_QWORD *)NodeById + 30);
  if ( (char *)v19 == v18 )
  {
    goto LABEL_2;
  }
  do
  {
    v20 = v19;
    if ( *(_DWORD *)(v19 + 24) == a4 )
    {
      break;
    }
    v19 = *(_QWORD *)v19;
  }
  while ( (char *)v19 != v18 );
  if ( (char *)v19 == v18 )
  {
LABEL_2:
    v25 = 0;
    v26 = 0;
    v27 = 0;
    memset(v23, 0, sizeof(v23));
    v10 = v23[1];
    *a2 = v23[0];
    v24 = 0;
    v11 = v23[2];
    a2[1] = v10;
    v12 = v23[3];
    a2[2] = v11;
    v13 = v23[4];
    a2[3] = v12;
    v14 = v23[5];
    a2[4] = v13;
    v15 = v23[6];
    a2[5] = v14;
    a2[6] = v15;
    CInputDest::~CInputDest((CInputDest *)v23, v16, v17);
  }
  else
  {
    if ( *(_WORD *)(v20 + 20) != a3 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6242);
    }
    if ( *(_DWORD *)(v20 + 24) != a4 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6243);
    }
    CTouchProcessor::DelegateCaptureInt((__int64)a1, a2, v20, a5);
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v22);
  return a2;
}
