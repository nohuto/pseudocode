/*
 * XREFs of EditionUpdateInputTransformFromHitTest
 * Callers:
 *     <none>
 * Callees:
 *     ?InitInputTransformList@@YAPEAUtagINPUTTRANSFORMLIST@@PEAUtagWND@@@Z
 *     ?SetCompositionInputWindowUIOwner@@YA_NPEAUtagWND@@0@Z
 *     ?StoreTransform@InputTransform@@YAHPEAUtagWND@@PEBUtagINPUT_TRANSFORM@@PEA_K@Z
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqi
 */

__int64 __fastcall EditionUpdateInputTransformFromHitTest(
        __int64 a1,
        struct tagWND *a2,
        __int64 a3,
        unsigned __int64 *a4,
        struct tagWND *a5,
        struct tagINPUT_TRANSFORM *a6)
{
  struct tagWND *v6; // r14
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v9; // rbp
  unsigned int v10; // r15d
  char v11; // si
  struct tagINPUTTRANSFORMLIST *inited; // rax
  __int64 v13; // r8
  _QWORD *v14; // rbx
  __int64 v15; // rcx
  char v17; // bp
  __int64 v18; // rax
  char v19; // bl
  __int64 UserSessionState; // rax
  __int64 v21; // [rsp+20h] [rbp-68h]
  __int64 v22; // [rsp+28h] [rbp-60h]
  __int64 v23; // [rsp+30h] [rbp-58h]
  __int64 v24; // [rsp+38h] [rbp-50h]

  v6 = *(struct tagWND **)(a1 + 80);
  v7 = 0LL;
  v8 = (int)a4;
  v9 = a3;
  v10 = 0;
  if ( (!a2 || SetCompositionInputWindowUIOwner(*(struct tagWND **)(a1 + 80), a2)) && !v8 )
  {
    v11 = 1;
    v10 = 1;
    if ( (unsigned int)InputTransform::StoreTransform(v6, a5, a6, a4) )
    {
      inited = InitInputTransformList(v6);
      if ( !inited )
      {
        goto LABEL_23;
      }
      v14 = (_QWORD *)((char *)inited + 96);
      v15 = *((_QWORD *)inited + 12);
      if ( v15 )
      {
        CompositionObject::Release(v15);
        *v14 = 0LL;
      }
      LOBYTE(v13) = 1;
      if ( (int)CompositionInputObject::ResolveHandle(v9, 1LL, v13, (__int64)v14) < 0 )
      {
LABEL_23:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v11 = 0;
        }
        v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v11,
            v19,
            *(void **)(UserSessionState + 56744),
            4u,
            0x14u,
            0x20u,
            (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids,
            v6,
            v9);
        }
      }
    }
    else
    {
      v10 = 0;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v11 = 0;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_qqi(WPP_GLOBAL_Control->Logger, v11, v17, *(void **)(v18 + 56744), v21, v22, v23, v24);
      }
      v9 = a3;
    }
  }
  if ( v6 )
  {
    v7 = *(_QWORD *)v6;
  }
  return EtwTraceDITResolveDCompInputHandleToHwnd(v9, v7, *(_QWORD *)&a6->_11, v10);
}
