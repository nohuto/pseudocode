/*
 * XREFs of ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _PostThreadMessageEx
 *     DoTimer
 *     PostInputMessage
 * Callees:
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsCurrentDesktopComposed
 *     IsPointerPromotedMouseMessage
 *     WPP_RECORDER_AND_TRACE_SF_Ddd
 */

__int64 __fastcall StoreQMessage(
        ULONG64 a1,
        InputTransform *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        ULONG a8,
        LARGE_INTEGER a9,
        char a10,
        ULONG *a11,
        unsigned int a12,
        LARGE_INTEGER a13,
        __int64 a14)
{
  LARGE_INTEGER *v16; // rbp
  __int64 v17; // rax
  LARGE_INTEGER v18; // rdx
  LARGE_INTEGER PerformanceCounter; // r13
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  LARGE_INTEGER *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  ULONG v28; // eax
  __int64 v29; // rax
  __int64 v30; // rdx
  char v31; // r8
  char v32; // r15
  char v33; // r12
  ULONG LowPart; // ebx
  LONG HighPart; // edi
  ULONG v36; // esi
  __int64 UserSessionState; // rax

  v16 = (LARGE_INTEGER *)a1;
  if ( a2 )
  {
    v17 = *(_QWORD *)a2;
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(a1 + 40) = a5;
  *(_QWORD *)(a1 + 16) = v17;
  *(_DWORD *)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 32) = a4;
  LODWORD(a1) = a6;
  if ( !a6 )
  {
    a1 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  v16[6].LowPart = a1;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v16[23].LowPart = v16[6].LowPart;
  v20 = (unsigned int)(a3 - 512);
  v16[19] = PerformanceCounter;
  if ( (unsigned int)v20 <= 0xE && (unsigned int)IsCurrentDesktopComposed(v20, v18.QuadPart) )
  {
    v21 = (unsigned int)(__int16)a5;
    v16[7].LowPart = SWORD1(a5);
    v16[6].HighPart = v21;
  }
  else
  {
    *(LONGLONG *)((char *)&v16[6].QuadPart + 4) = LogicalCursorPosFromDpiAwarenessContext(a12);
  }
  v16[12].LowPart = a8;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v21);
  v16[9] = a9;
  v23 = v16[12].HighPart & 0xFFFFFFFE | (CurrentProcessWow64Process != 0);
  v16[12].HighPart = v23;
  v25 = *(LARGE_INTEGER **)(W32GetUserSessionState(v23, v24) + 21056);
  v16[10] = v25[620];
  v16[11] = *(LARGE_INTEGER *)(*(_QWORD *)(W32GetUserSessionState(v25, v26) + 21056) + 4952LL);
  v16[12].HighPart = v16[12].HighPart & 0xFFA7FFFD ^ (2 * a10) & 2 | ((a10 & 0x20 | (2 * (a10 & 0x40 | (2 * (a10 & 4))))) << 15);
  if ( a11 )
  {
    v16[18].LowPart = *a11;
    v16[18].HighPart = a11[1];
  }
  else
  {
    SetUnavailableInputSource((__int64)&v16[18]);
  }
  v16[22] = a13;
  if ( (a10 & 2) != 0 || IsPointerPromotedMouseMessage(a3, &v16[18], v27) )
  {
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
      && (unsigned __int8)UIPrivilegeIsolation::SourceSecurityIdentityStorage::IsValid((__int64)&v16[15].QuadPart + 4) )
    {
      v28 = 0;
      v16[14].QuadPart = 0xFFFFFFFFLL;
    }
    else
    {
      v29 = a14;
      if ( !a14 )
      {
        v29 = *((_QWORD *)PtiCurrent() + 58) + 296LL;
      }
      v16[14] = *(LARGE_INTEGER *)v29;
      v28 = *(_DWORD *)(v29 + 8);
    }
    v16[12].HighPart |= 0x800u;
    v16[15].LowPart = v28;
  }
  else
  {
    v16[12].HighPart &= ~0x800u;
  }
  if ( IsPointerPromotedMouseMessage(a3, &v16[18], (unsigned int)v16[12].HighPart) )
  {
    v16[9].QuadPart = LOBYTE(a9.LowPart) | 0xFF515700LL;
    v16[23].LowPart = v16[6].LowPart - ((int)a9.LowPart >> 8);
  }
  if ( (v31 & 8) != 0 && a2 && (*((_DWORD *)a2 + 95) & 0x40000000) != 0 )
  {
    v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LowPart = v16[7].LowPart;
      HighPart = v16[6].HighPart;
      v36 = v16[3].LowPart;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
      WPP_RECORDER_AND_TRACE_SF_Ddd(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        *(void **)(UserSessionState + 56744),
        4u,
        0x12u,
        0x1Du,
        (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
        v36,
        HighPart,
        LowPart);
    }
    InputTransform::OnInput(a2, (struct tagWND *)PerformanceCounter.QuadPart);
  }
  return EtwTraceQueueMessage((__int64)v16);
}
