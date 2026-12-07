/*
 * XREFs of ?xxxDiscardPointerWindowFrameMessages@@YAHPEAUtagTHREADINFO@@_K@Z
 * Callers:
 *     xxxDiscardPointerFrameMessagesInternal
 * Callees:
 *     ?DiscardPointerMessage@@YA?AW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@PEAUtagTHREADINFO@@PEAUtagQMSG@@PEAUtagWND@@PEAUtagMSG@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     Feature_3814352186__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_DDq
 *     WPP_RECORDER_AND_TRACE_SF_DHD
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 */

__int64 __fastcall xxxDiscardPointerWindowFrameMessages(struct tagTHREADINFO *a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // r15
  __int64 UserSessionState; // rax
  __int64 result; // rax
  void *v6; // r14
  int v7; // edx
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // ebx
  __int64 v11; // rax
  unsigned int v12; // r12d
  int v13; // edi
  unsigned int *v14; // rdx
  __int64 v15; // r13
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // r12
  char v18; // r15
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rdx
  char v24; // r12
  char v25; // r15
  __int64 v26; // rax
  __int64 v27; // r9
  unsigned int v28; // ebx
  int v29; // eax
  WPP_TRACE_CONTROL_BLOCK *v30; // rcx
  char v31; // di
  char v32; // si
  int v33; // ebx
  __int64 v34; // rax
  __int64 v35; // rax
  struct tagTHREADINFO *v36; // rax
  unsigned int i; // ebx
  __int64 v38; // [rsp+20h] [rbp-69h]
  __int64 v39; // [rsp+28h] [rbp-61h]
  __int64 v40; // [rsp+30h] [rbp-59h]
  __int64 v41; // [rsp+38h] [rbp-51h]
  __int64 v42; // [rsp+50h] [rbp-39h]
  int v43; // [rsp+60h] [rbp-29h]
  unsigned int v44; // [rsp+64h] [rbp-25h] BYREF
  int v45; // [rsp+68h] [rbp-21h]
  __int64 HwndReference; // [rsp+70h] [rbp-19h]
  __int64 v47; // [rsp+78h] [rbp-11h]
  __int64 v48; // [rsp+80h] [rbp-9h]
  _QWORD v49[11]; // [rsp+88h] [rbp-1h] BYREF
  unsigned __int16 v52; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v53; // [rsp+108h] [rbp+7Fh]

  v44 = 0;
  v3 = a1;
  v52 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  HwndReference = CTouchProcessor::GetHwndReference(
                    *(_QWORD *)(UserSessionState + 3256),
                    a2,
                    (__int64)&v52,
                    (__int64)&v44);
  result = ValidateHwnd(HwndReference);
  v48 = result;
  if ( result )
  {
    v6 = 0LL;
    if ( ((*((_BYTE *)v3 + 728) | *(_BYTE *)(**((_QWORD **)v3 + 64) + 16LL)) & 0x10) != 0 )
    {
      v7 = 1;
      v8 = 48LL * v44;
      if ( v8 <= 0xFFFFFFFF && (unsigned int)v8 < 0x2710000 && (_DWORD)v8 )
      {
        v9 = Win32AllocPoolZInit((unsigned int)v8, 1735422805LL);
        v7 = 1;
        v6 = (void *)v9;
      }
    }
    else
    {
      v7 = 0;
    }
    v53 = 0;
    v10 = 0;
    v11 = *((_QWORD *)v3 + 59);
    v12 = 0;
    v43 = 0;
    v13 = v6 != 0LL ? v7 : 0;
    v14 = &WPP_RECORDER_INITIALIZED;
    v45 = v13;
    v15 = *(_QWORD *)(v11 + 40);
    if ( v15 )
    {
      do
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
          || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v17 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v18 = 0;
        }
        if ( v17 || v18 )
        {
          v19 = *(_QWORD *)(v15 + 40);
          v20 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
          HIDWORD(v42) = HIDWORD(v19);
          WPP_RECORDER_AND_TRACE_SF_DDq(
            WPP_GLOBAL_Control->Logger,
            v17,
            v18,
            *(void **)(v20 + 56744),
            v38,
            0xAu,
            0xBu,
            (GUID *)&WPP_71ee97086bdb33f9ad8da2ad87511b01_Traceguids);
          v13 = v45;
          v10 = v43;
        }
        v21 = *(_QWORD *)v15;
        v47 = *(_QWORD *)v15;
        v22 = W32GetUserSessionState(v16, v14);
        LODWORD(v39) = 1;
        if ( !(unsigned int)CTouchProcessor::IsPointerWindowFrameMessage(
                              *(_QWORD *)(v22 + 3256),
                              a2,
                              HwndReference,
                              *(unsigned int *)(v15 + 24),
                              *(_QWORD *)(v15 + 40),
                              v39)
          || (unsigned int)Feature_3814352186__private_IsEnabledDeviceUsageNoInline()
          && (*(_DWORD *)(v15 + 100) & 0x100) != 0 )
        {
          v3 = a1;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
            || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v24 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v25 = 0;
          }
          if ( v24 || v25 )
          {
            v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
            WPP_RECORDER_AND_TRACE_SF_DHD(
              WPP_GLOBAL_Control->Logger,
              v24,
              v25,
              *(void **)(v26 + 56744),
              v38,
              v39,
              v40,
              v41);
            v13 = v45;
            v21 = v47;
          }
          v27 = 0LL;
          if ( v13 )
          {
            v28 = v53;
            if ( v53 < v44 )
            {
              v27 = (__int64)v6 + 48 * v53;
            }
          }
          else
          {
            v28 = v53;
          }
          v3 = a1;
          v29 = DiscardPointerMessage((__int64)a1, v15, v48, v27);
          if ( v13 && v29 == 1 )
          {
            v53 = v28 + 1;
          }
          v10 = ++v43;
        }
        v15 = v21;
        v14 = &WPP_RECORDER_INITIALIZED;
      }
      while ( v21 );
      v12 = v53;
      v14 = &WPP_RECORDER_INITIALIZED;
    }
    v30 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v31 = 0;
    }
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v33 = v52;
      v34 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      LODWORD(v42) = v33;
      v10 = v43;
      WPP_RECORDER_AND_TRACE_SF_qdd(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        *(void **)(v34 + 56744),
        4u,
        0xAu,
        0xDu,
        (GUID *)&WPP_71ee97086bdb33f9ad8da2ad87511b01_Traceguids,
        v3,
        v43,
        v42);
    }
    if ( v10 )
    {
      v35 = W32GetUserSessionState(v30, v14);
      CTouchProcessor::UpdateThreadPointerList(*(_QWORD *)(v35 + 3256), (__int64)v3 + 1224, v52);
    }
    if ( v45 )
    {
      v36 = PtiCurrent();
      v49[0] = *((_QWORD *)v36 + 48);
      *((_QWORD *)v36 + 48) = v49;
      v49[2] = Win32FreePool;
      v49[1] = v6;
      for ( i = 0; i < v12; xxxCallHook(0LL, 1LL, (__int64)v6 + 48 * i++, 3) )
      {
        if ( i >= v44 )
        {
          break;
        }
      }
      *((_QWORD *)PtiCurrent() + 48) = v49[0];
    }
    if ( v6 )
    {
      Win32FreePool(v6);
    }
    return 1LL;
  }
  return result;
}
