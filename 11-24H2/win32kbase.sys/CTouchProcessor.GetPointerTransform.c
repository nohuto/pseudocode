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
  __int64 v18; // r8
  __int64 v19; // r9
  char v20; // di
  __int64 v21; // rax
  int (*v22)(void); // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned int (__fastcall *v27)(HWND); // rax
  unsigned __int64 *v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r9
  unsigned int PointerDataQPCTimeList; // r14d
  char v33; // si
  __int64 v34; // rax
  int v35; // ecx
  __int64 v36; // rdx
  char v37; // di
  __int64 v38; // rax
  int v39; // ecx
  char v40; // si
  void *v41; // r9
  __int64 v42; // rdx
  char v43; // si
  void *v44; // r9
  char v46; // di
  __int64 v47; // rax
  HWND *v48; // [rsp+28h] [rbp-70h]
  _QWORD Buffer[9]; // [rsp+50h] [rbp-48h] BYREF
  HWND v50; // [rsp+A8h] [rbp+10h] BYREF
  int v51; // [rsp+B0h] [rbp+18h] BYREF

  v5 = a3;
  v6 = a4;
  Buffer[0] = 0LL;
  v50 = 0LL;
  v9 = 1;
  if ( a3 == 1 )
  {
    v51 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14556);
  }
  ThreadPointerData = CTouchProcessor::GetThreadPointerData(
                        this,
                        (struct _LIST_ENTRY *)((char *)a2 + 1224),
                        (unsigned __int16)v5,
                        0LL,
                        0LL,
                        &v50);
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
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids,
        v5);
    }
LABEL_44:
    v39 = 87;
LABEL_73:
    UserSetLastError(v39);
    return 0LL;
  }
  v15 = v50;
  if ( !ValidateHbwnd((__int64)v50, v10, v11) && !ValidateHwndEx((__int64)v15, 1LL, 0LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v20,
        *(void **)(v21 + 56728),
        2u,
        4u,
        0x13Eu,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    goto LABEL_44;
  }
  v22 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17, v16, v18, v19) + 48) + 6216LL);
  if ( !v22
    || v22() < 0
    || (v27 = *(unsigned int (__fastcall **)(HWND))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v24, v23, v25, v26) + 48)
                                                  + 6224LL)) == 0LL
    || !v27(v15) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v46,
        *(void **)(v47 + 56728),
        2u,
        4u,
        0x13Fu,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    v39 = 232;
    goto LABEL_73;
  }
  if ( (_DWORD)v6 == 1 )
  {
    v28 = Buffer;
  }
  else
  {
    v28 = (unsigned __int64 *)Win32AllocPoolZInitImpl(256LL, 8 * v6, 2020176725LL);
    if ( !v28 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v36);
        WPP_RECORDER_AND_TRACE_SF_L(
          WPP_GLOBAL_Control->Logger,
          v9,
          v37,
          *(void **)(v38 + 56728),
          2u,
          (__int64)v48,
          0x140u,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      goto LABEL_44;
    }
  }
  v51 = 1;
  PointerDataQPCTimeList = CTouchProcessor::GetPointerDataQPCTimeList(
                             (PERESOURCE *)this,
                             ThreadPointerData,
                             v6,
                             v28,
                             &v51);
  if ( !PointerDataQPCTimeList )
  {
    if ( !v51 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v30 = WPP_GLOBAL_Control->Flags[0], (v30 & 8) == 0)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = W32GetUserSessionState(v30, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v33,
          *(void **)(v34 + 56728),
          2u,
          4u,
          0x141u,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      v35 = 232;
      goto LABEL_61;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v41 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v29) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v40,
        v41,
        2u,
        4u,
        0x142u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
LABEL_60:
    v35 = 87;
LABEL_61:
    UserSetLastError(v35);
    goto LABEL_62;
  }
  PointerDataQPCTimeList = ApiSetGetInputTransformList((__int64)v15, (unsigned int)v6, (__int64)v28, v31, (__int64)a5);
  if ( !PointerDataQPCTimeList )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v44 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v42) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v43,
        v44,
        2u,
        4u,
        0x143u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    goto LABEL_60;
  }
LABEL_62:
  if ( v28 != Buffer )
  {
    GreDeleteFastMutex((char *)v28);
  }
  return PointerDataQPCTimeList;
}
