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
  __int64 v12; // rdx
  struct tagINPUTTRANSFORMLIST *inited; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // rbx
  __int64 v17; // rcx
  char v19; // bp
  __int64 v20; // rax
  char v21; // bl
  __int64 UserSessionState; // rax
  __int64 v23; // [rsp+20h] [rbp-68h]
  __int64 v24; // [rsp+28h] [rbp-60h]
  __int64 v25; // [rsp+30h] [rbp-58h]
  __int64 v26; // [rsp+38h] [rbp-50h]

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
      v16 = (_QWORD *)((char *)inited + 96);
      v17 = *((_QWORD *)inited + 12);
      if ( v17 )
      {
        CompositionObject::Release(v17);
        *v16 = 0LL;
      }
      LOBYTE(v15) = 1;
      if ( (int)CompositionInputObject::ResolveHandle(v9, 1LL, v15, (__int64)v16) < 0 )
      {
LABEL_23:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v11 = 0;
        }
        v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v11,
            v21,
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
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        WPP_RECORDER_AND_TRACE_SF_qqi(WPP_GLOBAL_Control->Logger, v11, v19, *(void **)(v20 + 56744), v23, v24, v25, v26);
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
