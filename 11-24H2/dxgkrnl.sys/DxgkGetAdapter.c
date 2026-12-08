/*
 * XREFs of DxgkGetAdapter
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpFindDefaultRenderAdapterForSession@@YAJAEAU_LUID@@AEAVDXGADAPTER_REFERENCE@@PEAKAEAE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?SetAdapterLuidInRemoteSession@DXGSESSIONDATA@@QEAAXPEAVDXGADAPTER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkGetAdapter(_QWORD *a1, struct _LUID *a2, PDEVICE_OBJECT *a3, _QWORD *a4, _BYTE *a5)
{
  unsigned int *v9; // rbx
  DXGPROCESS *Current; // rax
  bool IsRemoteConnection; // al
  unsigned int *v12; // rcx
  int DefaultRenderAdapterForSession; // ebx
  __int64 v14; // rcx
  _DEVICE_OBJECT *DeviceAttachmentBaseRef; // rax
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  __int64 v18; // rdx
  __int64 v20; // [rsp+20h] [rbp-60h]
  __int64 v21; // [rsp+28h] [rbp-58h]
  unsigned __int8 v22; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v23[12]; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v24; // [rsp+60h] [rbp-20h]
  _BYTE v25[24]; // [rsp+68h] [rbp-18h] BYREF

  *(_DWORD *)&v23[8] = 0;
  v22 = 0;
  *(_QWORD *)v23 = (unsigned int)PsGetCurrentProcessSessionId(a1, a2, a3, a4, v20, v21);
  v9 = 0LL;
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    IsRemoteConnection = DXGPROCESS::IsRemoteConnection(Current);
    v12 = (unsigned int *)v23;
    if ( !IsRemoteConnection )
    {
      v12 = 0LL;
    }
    v9 = v12;
  }
  DefaultRenderAdapterForSession = DxgkpFindDefaultRenderAdapterForSession(a2, (DXGADAPTER **)&v23[4], v9, (bool *)&v22);
  if ( DefaultRenderAdapterForSession < 0 )
  {
    goto LABEL_20;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v25,
    *(struct DXGADAPTER **)&v23[4],
    1);
  if ( *(_DWORD *)(*(_QWORD *)&v23[4] + 200LL) != 1
    || (v14 = *(_QWORD *)&v23[4], *(_BYTE *)(*(_QWORD *)&v23[4] + 3065LL)) )
  {
    DefaultRenderAdapterForSession = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 4925;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkGetAdapter(): Aadapter found is not active, returning 0x%I64x.",
      -1073741275LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v25);
LABEL_20:
    DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)&v23[4], 0LL);
    return (unsigned int)DefaultRenderAdapterForSession;
  }
  *a2 = *(struct _LUID *)(*(_QWORD *)&v23[4] + 412LL);
  if ( a1 )
  {
    if ( !a4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4936;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"(NULL != pReferenceCookie)", 4936LL, 0LL, 0LL, 0LL, 0LL);
      v14 = *(_QWORD *)&v23[4];
    }
    if ( !a3 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4937;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(NULL != ppPhysicalDeviceHandle)",
        4937LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v14 = *(_QWORD *)&v23[4];
    }
    DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(v14 + 216));
    *a3 = DeviceAttachmentBaseRef;
    ObfDereferenceObject(DeviceAttachmentBaseRef);
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( SessionData )
    {
      DXGSESSIONDATA::SetAdapterLuidInRemoteSession(SessionData, *(struct DXGADAPTER **)&v23[4]);
    }
    v18 = *(_QWORD *)&v23[4];
    if ( a5 )
    {
      *a5 = *(_BYTE *)(*(_QWORD *)&v23[4] + 209LL);
    }
    *a4 = v24;
    *a1 = v18;
    *(_QWORD *)&v23[4] = 0LL;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v25);
  DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)&v23[4], 0LL);
  return 0LL;
}
