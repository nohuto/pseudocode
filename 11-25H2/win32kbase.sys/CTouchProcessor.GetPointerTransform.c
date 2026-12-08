/*
 * XREFs of ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     NtUserGetPointerInputTransform
 * Callees:
 *     ?GetPointerDataQPCTimeList@CTouchProcessor@@QEAAH_KIPEA_KPEAH@Z
 *     ?GetThreadPointerData@CTouchProcessor@@QEAA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     ApiSetGetInputTransformList
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     ValidateHbwnd
 *     ValidateHwndEx
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_L
 */

__int64 __fastcall CTouchProcessor::GetPointerTransform(
        CTouchProcessor *this,
        struct tagTHREADINFO *a2,
        unsigned __int16 a3,
        unsigned int a4,
        struct tagINPUT_TRANSFORM *a5)
{
  int v5; // esi
  __int64 v6; // rbp
  char v9; // bl
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int64 ThreadPointerData; // r15
  char v13; // di
  __int64 UserSessionState; // rax
  HWND v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  char v18; // di
  __int64 v19; // rax
  int (*v20)(void); // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int (__fastcall *v23)(HWND); // rax
  unsigned __int64 *v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r9
  unsigned int PointerDataQPCTimeList; // r14d
  char v29; // si
  __int64 v30; // rax
  int v31; // ecx
  __int64 v32; // rdx
  char v33; // di
  __int64 v34; // rax
  int v35; // ecx
  char v36; // si
  void *v37; // r9
  __int64 v38; // rdx
  char v39; // si
  void *v40; // r9
  char v42; // di
  __int64 v43; // rax
  HWND *v44; // [rsp+28h] [rbp-70h]
  _QWORD Buffer[9]; // [rsp+50h] [rbp-48h] BYREF
  HWND v46; // [rsp+A8h] [rbp+10h] BYREF
  int v47; // [rsp+B0h] [rbp+18h] BYREF

  v5 = a3;
  v6 = a4;
  Buffer[0] = 0LL;
  v46 = 0LL;
  v9 = 1;
  if ( a3 == 1 )
  {
    v47 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14556);
  }
  ThreadPointerData = CTouchProcessor::GetThreadPointerData(
                        this,
                        (struct _LIST_ENTRY *)((char *)a2 + 1224),
                        (unsigned __int16)v5,
                        0LL,
                        0LL,
                        &v46);
  if ( !ThreadPointerData )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v13,
        *(void **)(UserSessionState + 56728),
        2u,
        4u,
        0x13Du,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids,
        v5);
    }
LABEL_44:
    v35 = 87;
LABEL_73:
    UserSetLastError(v35);
    return 0LL;
  }
  v15 = v46;
  if ( !ValidateHbwnd((__int64)v46, v10, v11) && !ValidateHwndEx((__int64)v15, 1LL, 0LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v18,
        *(void **)(v19 + 56728),
        2u,
        4u,
        0x13Eu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    goto LABEL_44;
  }
  v20 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17, v16) + 48) + 6216LL);
  if ( !v20
    || v20() < 0
    || (v23 = *(unsigned int (__fastcall **)(HWND))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v21) + 48) + 6224LL)) == 0LL
    || !v23(v15) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v42,
        *(void **)(v43 + 56728),
        2u,
        4u,
        0x13Fu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    v35 = 232;
    goto LABEL_73;
  }
  if ( (_DWORD)v6 == 1 )
  {
    v24 = Buffer;
  }
  else
  {
    v24 = (unsigned __int64 *)Win32AllocPoolZInitImpl(256LL, 8 * v6, 2020176725LL);
    if ( !v24 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
        WPP_RECORDER_AND_TRACE_SF_L(
          WPP_GLOBAL_Control->Logger,
          v9,
          v33,
          *(void **)(v34 + 56728),
          2u,
          (__int64)v44,
          0x140u,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
      goto LABEL_44;
    }
  }
  v47 = 1;
  PointerDataQPCTimeList = CTouchProcessor::GetPointerDataQPCTimeList(
                             (PERESOURCE *)this,
                             ThreadPointerData,
                             v6,
                             v24,
                             &v47);
  if ( !PointerDataQPCTimeList )
  {
    if ( !v47 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v26 = WPP_GLOBAL_Control->Flags[0], (v26 & 8) == 0)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v30 = W32GetUserSessionState(v26, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v29,
          *(void **)(v30 + 56728),
          2u,
          4u,
          0x141u,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
      v31 = 232;
      goto LABEL_61;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v37 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v25) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v36,
        v37,
        2u,
        4u,
        0x142u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
LABEL_60:
    v31 = 87;
LABEL_61:
    UserSetLastError(v31);
    goto LABEL_62;
  }
  PointerDataQPCTimeList = ApiSetGetInputTransformList((__int64)v15, (unsigned int)v6, (__int64)v24, v27, (__int64)a5);
  if ( !PointerDataQPCTimeList )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v40 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v38) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v39,
        v40,
        2u,
        4u,
        0x143u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    goto LABEL_60;
  }
LABEL_62:
  if ( v24 != Buffer )
  {
    GreDeleteFastMutex((char *)v24);
  }
  return PointerDataQPCTimeList;
}
