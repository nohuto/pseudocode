/*
 * XREFs of ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 * Callers:
 *     ?PostInputMessage_PostWork@@YAXPEAUtagQ@@PEAUtagWND@@I_JPEAUtagQMSG@@AEBUPostInputOptions@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     InputTransformOnInput
 *     PostInputMessage
 *     SetManipulationInputTargetTransform
 * Callees:
 *     ?FreeHidPageOnlyRequest@@YAXPEAUtagHID_PAGEONLY_REQUEST@@@Z
 *     ?OnInput@InputSink@InputTraceLogging@@SAX_KPEAUHWND__@@PEBUCompositionInputObject@@_NAEBUtagINPUT_TRANSFORM@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?StoreTransform@InputTransform@@YAHPEAUtagWND@@PEBUtagINPUT_TRANSFORM@@PEA_K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MagpRemoveTransformOutputMagFac
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_i
 */

__int64 __fastcall InputTransform::OnInput(InputTransform *this, struct tagWND *a2)
{
  InputTransform *v3; // r15
  __int64 *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 *v8; // r9
  __int64 v9; // rdi
  struct tagHID_PAGEONLY_REQUEST ***v10; // r14
  struct tagHID_PAGEONLY_REQUEST ****v11; // rsi
  char v12; // r9
  struct tagTHREADINFO *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  struct tagHID_PAGEONLY_REQUEST ***i; // rcx
  struct tagHID_PAGEONLY_REQUEST ***v19; // r13
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  bool v21; // al
  __int64 UserSessionState; // rax
  __int64 v23; // rax
  __int64 *v24; // rcx
  __int64 v25; // rdx
  char v26; // bl
  char v27; // si
  __int64 v28; // rax
  struct tagINPUT_TRANSFORM *v29; // [rsp+20h] [rbp-F8h]
  __int64 v30; // [rsp+28h] [rbp-F0h]
  __int64 v31; // [rsp+30h] [rbp-E8h]
  __int64 v32; // [rsp+38h] [rbp-E0h]
  __int128 v33; // [rsp+50h] [rbp-C8h]
  __int128 v34; // [rsp+60h] [rbp-B8h]
  __int128 v35; // [rsp+70h] [rbp-A8h]
  __int128 v36; // [rsp+80h] [rbp-98h]
  _OWORD v37[8]; // [rsp+90h] [rbp-88h] BYREF
  struct tagWND *v39; // [rsp+128h] [rbp+10h] BYREF
  __int64 v40; // [rsp+130h] [rbp+18h] BYREF
  char v41; // [rsp+138h] [rbp+20h]

  v39 = a2;
  v3 = this;
  if ( ((unsigned __int8)IsInputThread(this, a2)
     || (v14 = PtiCurrent(), v14 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v16, v15) + 20000)))
    && (v4 = (__int64 *)((char *)v3 + 272), (v5 = *((_QWORD *)v3 + 34)) != 0)
    && (v6 = *(_QWORD *)(v5 + 96)) != 0
    && (v40 = 0LL, (int)CompositionInputObject::LockForRead(v6, (__int64)&v40) >= 0) )
  {
    v33 = *(_OWORD *)(v40 + 88);
    v34 = *(_OWORD *)(v40 + 104);
    v35 = *(_OWORD *)(v40 + 120);
    v36 = *(_OWORD *)(v40 + 136);
    CInputSink::UnlockAndRelease(v40);
    v37[0] = v33;
    v37[1] = v34;
    v37[2] = v35;
    v37[3] = v36;
    MagpRemoveTransformOutputMagFac((float *)v37, v7);
    InputTransform::StoreTransform(v3, (struct tagWND *)v37, (const struct tagINPUT_TRANSFORM *)&v39, v8);
  }
  else
  {
    v4 = (__int64 *)((char *)v3 + 272);
  }
  v9 = *v4;
  if ( v9 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v9, 0);
    v10 = (struct tagHID_PAGEONLY_REQUEST ***)(v9 + 8);
    v11 = *(struct tagHID_PAGEONLY_REQUEST *****)(v9 + 8);
    if ( v11 != (struct tagHID_PAGEONLY_REQUEST ****)(v9 + 8) && v11 != *(struct tagHID_PAGEONLY_REQUEST *****)(v9 + 16) )
    {
      v17 = gqpcAgeLimit;
      if ( gqpcAgeLimit )
      {
        for ( i = *v11; i != v10 && a2 - (struct tagWND *)v11[2] <= gqpcAgeLimit; i = (struct tagHID_PAGEONLY_REQUEST ***)*i )
        {
          v11 = (struct tagHID_PAGEONLY_REQUEST ****)i;
        }
        v19 = *v11;
        if ( *v11 != v10 )
        {
          do
          {
            v20 = WPP_GLOBAL_Control;
            v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            LOBYTE(v40) = v21;
            v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v20) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              UserSessionState = W32GetUserSessionState(v20, v17);
              WPP_RECORDER_AND_TRACE_SF_i(
                WPP_GLOBAL_Control->Logger,
                v40,
                v41,
                *(void **)(UserSessionState + 56744),
                (__int64)v29,
                v30,
                v31,
                v32);
            }
            EtwTraceTransformAgeDecay(v9, (__int64)v19[2]);
            FreeHidPageOnlyRequest(v19);
            *(_DWORD *)(v9 + 88) |= 2u;
            v19 = *v11;
          }
          while ( *v11 != v10 );
          v3 = this;
        }
      }
      else
      {
        v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v28 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v26,
            v27,
            *(void **)(v28 + 56744),
            4u,
            0x14u,
            0xBu,
            (GUID *)&WPP_c988c3f99a353e6ffe2381605806c7a5_Traceguids);
        }
      }
    }
    if ( (*(_DWORD *)(v9 + 88) & 1) == 0 )
    {
      goto LABEL_10;
    }
    v23 = Win32AllocPoolZInit(88LL, 2020176725LL);
    if ( v23 )
    {
      *(_QWORD *)(v23 + 16) = a2;
      v24 = (__int64 *)(v9 + 8);
      *(_OWORD *)(v23 + 24) = *(_OWORD *)(v9 + 24);
      *(_OWORD *)(v23 + 40) = *(_OWORD *)(v9 + 40);
      *(_OWORD *)(v23 + 56) = *(_OWORD *)(v9 + 56);
      *(_OWORD *)(v23 + 72) = *(_OWORD *)(v9 + 72);
      v25 = *(_QWORD *)(v9 + 8);
      if ( *(_QWORD *)(v25 + 8) != v9 + 8 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v23 = v25;
      *(_QWORD *)(v23 + 8) = v24;
      *(_QWORD *)(v25 + 8) = v23;
      *v24 = v23;
      *(_DWORD *)(v9 + 88) &= ~1u;
LABEL_10:
      EtwTraceOnInputXformUpdate(*(_QWORD *)v3, (__int64)a2, 1LL);
      InputTraceLogging::InputSink::OnInput(
        (__int64)a2,
        *(HWND *)v3,
        *(const struct CompositionInputObject **)(v9 + 96),
        v12,
        (const struct tagINPUT_TRANSFORM *)(v9 + 24));
      ExReleasePushLockExclusiveEx((PULONG_PTR)v9, 0);
      KeLeaveCriticalRegion();
      return 1LL;
    }
    EtwTraceOnInputXformUpdate(*(_QWORD *)v3, (__int64)a2, 0LL);
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v9, 0);
  }
  else
  {
    EtwTraceOnInputXformUpdate(*(_QWORD *)v3, (__int64)a2, 0LL);
  }
  return 0LL;
}
