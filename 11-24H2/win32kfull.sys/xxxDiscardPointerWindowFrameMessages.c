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
  char v23; // r12
  char v24; // r15
  __int64 v25; // rax
  __int64 v26; // r9
  unsigned int v27; // ebx
  int v28; // eax
  WPP_TRACE_CONTROL_BLOCK *v29; // rcx
  char v30; // di
  char v31; // si
  int v32; // ebx
  __int64 v33; // rax
  __int64 v34; // rax
  struct tagTHREADINFO *v35; // rax
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  unsigned int i; // ebx
  struct tagTHREADINFO *v39; // rax
  __int64 v40; // [rsp+20h] [rbp-69h]
  __int64 v41; // [rsp+28h] [rbp-61h]
  __int64 v42; // [rsp+30h] [rbp-59h]
  __int64 v43; // [rsp+38h] [rbp-51h]
  __int64 v44; // [rsp+50h] [rbp-39h]
  int v45; // [rsp+60h] [rbp-29h]
  unsigned int v46; // [rsp+64h] [rbp-25h] BYREF
  int v47; // [rsp+68h] [rbp-21h]
  __int64 HwndReference; // [rsp+70h] [rbp-19h]
  __int64 v49; // [rsp+78h] [rbp-11h]
  __int64 v50; // [rsp+80h] [rbp-9h]
  _QWORD v51[11]; // [rsp+88h] [rbp-1h] BYREF
  unsigned __int16 v54; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v55; // [rsp+108h] [rbp+7Fh]

  v46 = 0;
  v3 = a1;
  v54 = 0;
  UserSessionState = W32GetUserSessionState(a1);
  HwndReference = CTouchProcessor::GetHwndReference(
                    *(_QWORD *)(UserSessionState + 3256),
                    a2,
                    (__int64)&v54,
                    (__int64)&v46);
  result = ValidateHwnd(HwndReference);
  v50 = result;
  if ( result )
  {
    v6 = 0LL;
    if ( ((*((_BYTE *)v3 + 728) | *(_BYTE *)(**((_QWORD **)v3 + 64) + 16LL)) & 0x10) != 0 )
    {
      v7 = 1;
      v8 = 48LL * v46;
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
    v55 = 0;
    v10 = 0;
    v11 = *((_QWORD *)v3 + 59);
    v12 = 0;
    v45 = 0;
    v13 = v6 != 0LL ? v7 : 0;
    v14 = &WPP_RECORDER_INITIALIZED;
    v47 = v13;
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
          v20 = W32GetUserSessionState(WPP_GLOBAL_Control);
          HIDWORD(v44) = HIDWORD(v19);
          WPP_RECORDER_AND_TRACE_SF_DDq(
            WPP_GLOBAL_Control->Logger,
            v17,
            v18,
            *(void **)(v20 + 56744),
            v40,
            0xAu,
            0xBu,
            (GUID *)&WPP_71ee97086bdb33f9ad8da2ad87511b01_Traceguids);
          v13 = v47;
          v10 = v45;
        }
        v21 = *(_QWORD *)v15;
        v49 = *(_QWORD *)v15;
        v22 = W32GetUserSessionState(v16);
        LODWORD(v41) = 1;
        if ( !(unsigned int)CTouchProcessor::IsPointerWindowFrameMessage(
                              *(_QWORD *)(v22 + 3256),
                              a2,
                              HwndReference,
                              *(unsigned int *)(v15 + 24),
                              *(_QWORD *)(v15 + 40),
                              v41)
          || (unsigned int)Feature_3814352186__private_IsEnabledDeviceUsageNoInline()
          && (*(_DWORD *)(v15 + 100) & 0x100) != 0 )
        {
          v3 = a1;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
            || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v23 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v24 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v24 = 0;
          }
          if ( v23 || v24 )
          {
            v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_DHD(
              WPP_GLOBAL_Control->Logger,
              v23,
              v24,
              *(void **)(v25 + 56744),
              v40,
              v41,
              v42,
              v43);
            v13 = v47;
            v21 = v49;
          }
          v26 = 0LL;
          if ( v13 )
          {
            v27 = v55;
            if ( v55 < v46 )
            {
              v26 = (__int64)v6 + 48 * v55;
            }
          }
          else
          {
            v27 = v55;
          }
          v3 = a1;
          v28 = DiscardPointerMessage((__int64)a1, v15, v50, v26);
          if ( v13 && v28 == 1 )
          {
            v55 = v27 + 1;
          }
          v10 = ++v45;
        }
        v15 = v21;
      }
      while ( v21 );
      v12 = v55;
      v14 = &WPP_RECORDER_INITIALIZED;
    }
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v30 = 0;
    }
    v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v32 = v54;
      v33 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v44) = v32;
      v10 = v45;
      WPP_RECORDER_AND_TRACE_SF_qdd(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v33 + 56744),
        4u,
        0xAu,
        0xDu,
        (GUID *)&WPP_71ee97086bdb33f9ad8da2ad87511b01_Traceguids,
        v3,
        v45,
        v44);
    }
    if ( v10 )
    {
      v34 = W32GetUserSessionState(v29);
      CTouchProcessor::UpdateThreadPointerList(*(_QWORD *)(v34 + 3256), (__int64)v3 + 1224, v54);
    }
    if ( v47 )
    {
      v35 = PtiCurrent((__int64)v29, (__int64)v14);
      v51[0] = *((_QWORD *)v35 + 48);
      v37 = v51;
      *((_QWORD *)v35 + 48) = v51;
      v51[2] = Win32FreePool;
      v51[1] = v6;
      for ( i = 0; i < v12; xxxCallHook(0LL, 1LL, (__int64)v6 + 48 * i++, 3) )
      {
        if ( i >= v46 )
        {
          break;
        }
      }
      v39 = PtiCurrent((__int64)v37, v36);
      *((_QWORD *)v39 + 48) = v51[0];
    }
    if ( v6 )
    {
      Win32FreePool(v6);
    }
    return 1LL;
  }
  return result;
}
