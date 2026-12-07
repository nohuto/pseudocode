/*
 * XREFs of rimFindOtherQueuedFrames
 * Callers:
 *     rimProcessAnyQueuedCompleteFrames
 * Callees:
 *     ?DispatchFrame@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBURIMCOMPLETEFRAME@@W4DispatchType@12@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMFixUpCompleteFrame
 *     rimValidateFrameTransition
 *     WPP_RECORDER_AND_TRACE_SF_qi
 */

__int64 __fastcall rimFindOtherQueuedFrames(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int **a4,
        _QWORD *a5,
        unsigned int *a6)
{
  unsigned int v8; // edx
  unsigned int *v9; // rbx
  unsigned int **v10; // r13
  _QWORD **v11; // r15
  unsigned int v12; // edi
  _QWORD *v13; // r8
  _QWORD *v14; // r12
  unsigned int v15; // ecx
  char *v16; // rbp
  __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // r15
  char *v20; // r14
  unsigned int *v21; // rcx
  _QWORD *v22; // r12
  char v23; // r13
  __int64 UserSessionState; // rax
  __int64 v25; // rax
  _QWORD *v26; // rcx
  __int64 v28; // [rsp+20h] [rbp-88h]
  __int64 v29; // [rsp+28h] [rbp-80h]
  __int64 v30; // [rsp+38h] [rbp-70h]
  _QWORD *v31; // [rsp+58h] [rbp-50h]
  unsigned int *Src; // [rsp+68h] [rbp-40h]
  char v34; // [rsp+C0h] [rbp+18h]

  v8 = *a3;
  v9 = a3;
  v10 = a4;
  *a4 = 0LL;
  v11 = (_QWORD **)(a1 + 744);
  *a5 = 0LL;
  v12 = v8;
  v13 = *(_QWORD **)(a1 + 744);
  v14 = (_QWORD *)(a1 + 744);
  v31 = (_QWORD *)(a1 + 744);
  *a6 = 0;
  while ( v13 != v11 )
  {
    if ( v13[4] != *(_QWORD *)(a2 + 32) || (v15 = v12 + *((_DWORD *)v13 - 2), v15 > 0x2710) )
    {
      v14 = v13;
      v31 = v13;
      break;
    }
    v13 = (_QWORD *)*v13;
    v12 = v15;
  }
  if ( v12 == v8 )
  {
    return 0LL;
  }
  v16 = (char *)Win32AllocPoolZInitImpl(256LL, v12, 1717793618LL);
  if ( !v16 )
  {
    return 0LL;
  }
  v17 = *(_QWORD *)(*(_QWORD *)(a2 + 480) + 1080LL);
  if ( v17 )
  {
    rimValidateFrameTransition(v17, (__int64)v9);
  }
  memmove(v16, v9, *v9);
  RIMFixUpCompleteFrame(a1, a2, (__int64)v16, v9, 1);
  v19 = *v11;
  v20 = &v16[*v9];
  if ( v19 != v14 )
  {
    do
    {
      v21 = (unsigned int *)(v19 - 1);
      v22 = v19;
      v19 = (_QWORD *)*v19;
      Src = v21;
      if ( *((_QWORD *)v21 + 4) != *((_QWORD *)v9 + 4) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 798);
      }
      if ( !*(_QWORD *)(a2 + 176) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 799);
      }
      --*(_QWORD *)(a2 + 176);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v23 = 0;
      }
      v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v18);
        WPP_RECORDER_AND_TRACE_SF_qi(
          WPP_GLOBAL_Control->Logger,
          v23,
          v34,
          *(void **)(UserSessionState + 20520),
          v28,
          v29,
          0x12u,
          v30);
      }
      v25 = *v22;
      if ( *(_QWORD **)(*v22 + 8LL) != v22 || (v26 = (_QWORD *)v22[1], (_QWORD *)*v26 != v22) )
      {
        __fastfail(3u);
      }
      *v26 = v25;
      *(_QWORD *)(v25 + 8) = v26;
      v22[1] = v22;
      *v22 = v22;
      *((_QWORD *)Src + 5) = 0LL;
      InputTraceLogging::RIM::DispatchFrame(a2, (int *)Src, 1LL);
      rimValidateFrameTransition((__int64)v9, (__int64)Src);
      GreDeleteFastMutex((char *)v9);
      memmove(v20, Src, *Src);
      RIMFixUpCompleteFrame(a1, a2, (__int64)v20, Src, 1);
      v9 = Src;
      v20 += *Src;
      ObfDereferenceObject(*(PVOID *)(a2 + 32));
    }
    while ( v19 != v31 );
    v10 = a4;
  }
  if ( v12 != v20 - v16 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 830);
  }
  *v10 = v9;
  *a5 = v16;
  *a6 = v12;
  return 1LL;
}
