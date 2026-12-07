/*
 * XREFs of ?xxxMouseEventDirect@@YAHKKKK_K00H@Z
 * Callers:
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 * Callees:
 *     ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_MouseInjectedExtraInfo64__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     GetPhysicalScreenRect
 *     GetScreenRect
 */

__int64 __fastcall xxxMouseEventDirect(
        unsigned int a,
        unsigned int a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        int a8)
{
  __int64 v12; // r14
  LARGE_INTEGER PerformanceCounter; // r12
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 UserSessionState; // rax
  unsigned int v18; // edx
  int v19; // r8d
  __int64 v20; // rdx
  __int16 v21; // ax
  int v22; // eax
  int v23; // ecx
  unsigned int v24; // ecx
  int v25; // esi
  __int16 v26; // ax
  __int64 v27; // rcx
  BOOL v28; // r15d
  char v29; // al
  __m128i *ScreenRect; // rax
  __m128i v31; // xmm6
  int v32; // ebx
  int v33; // eax
  int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v38; // rdx
  __m128i *PhysicalScreenRect; // rax
  __int32 v40; // r8d
  __m128i v41; // xmm6
  int v42; // eax
  INT v43; // eax
  struct tagTHREADINFO *v44; // r15
  int v45; // eax
  int v46; // ebx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v50; // [rsp+28h] [rbp-B1h]
  unsigned int v51; // [rsp+58h] [rbp-81h]
  __int64 v52; // [rsp+60h] [rbp-79h] BYREF
  _DWORD v53[2]; // [rsp+68h] [rbp-71h] BYREF
  struct tagTHREADINFO *v54; // [rsp+70h] [rbp-69h]
  __m128i v55; // [rsp+78h] [rbp-61h] BYREF
  __int16 v56; // [rsp+88h] [rbp-51h] BYREF
  __int16 v57; // [rsp+8Ah] [rbp-4Fh]
  int v58; // [rsp+8Ch] [rbp-4Dh]
  int v59; // [rsp+90h] [rbp-49h]
  unsigned __int64 v60; // [rsp+94h] [rbp-45h]
  int v61; // [rsp+9Ch] [rbp-3Dh]
  __int128 v62; // [rsp+A0h] [rbp-39h] BYREF

  v51 = a2;
  v57 = 0;
  v12 = a5;
  v54 = PtiCurrent();
  EtwTraceBeginInjectMouse((unsigned int)a5, a, a2);
  if ( a5 )
  {
    PerformanceCounter.QuadPart = a6;
  }
  else
  {
    v12 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  InputTraceLogging::Mouse::InjectInput(2, PerformanceCounter.QuadPart);
  v14 = *((_QWORD *)v54 + 58);
  UserSessionState = W32GetUserSessionState(v16, v15);
  v18 = a4 & 0x187E;
  *(_QWORD *)(UserSessionState + 20008) = v14;
  v19 = 0;
  if ( ((a4 & 0x800) != 0 || (a4 & 0x1000) != 0) && (a4 & 0x180) != 0 )
  {
    v18 = a4 & 0x7E;
  }
  else if ( (a4 & 0x1800) == 0x1800 )
  {
    v18 = a4 & 0x7E;
  }
  else if ( (a4 & 0x1800) != 0 )
  {
    v19 = 0x7FFF;
    v22 = -32768;
    if ( a3 >= -32768 )
    {
      v22 = a3;
    }
    if ( v22 < 0x7FFF )
    {
      v19 = -32768;
      if ( a3 >= -32768 )
      {
        v19 = a3;
      }
    }
  }
  else if ( (a3 & 0xFFFFFFFC) == 0 )
  {
    if ( (a4 & 0x80u) != 0 )
    {
      v23 = v18 | 0x80;
      if ( (a3 & 1) == 0 )
      {
        v23 = a4 & 0x187E;
      }
      v18 = v23;
      if ( (a3 & 2) != 0 )
      {
        v18 = v23 | 0x200;
      }
    }
    v24 = v18;
    if ( (a4 & 0x100) != 0 )
    {
      v18 |= 0x100u;
      if ( (a3 & 1) == 0 )
      {
        v18 = v24;
      }
      if ( (a3 & 2) != 0 )
      {
        v18 |= 0x400u;
      }
    }
  }
  v20 = v18 >> 1;
  v56 = -2;
  if ( (a4 & 0x8000) != 0 )
  {
    v21 = 1;
    v57 = 1;
  }
  else
  {
    v21 = 0;
    v57 = 0;
  }
  if ( (a4 & 0x4000) != 0 )
  {
    v21 |= 2u;
    v57 = v21;
  }
  if ( (a4 & 0x2000) != 0 )
  {
    v21 |= 8u;
    v57 = v21;
  }
  if ( (a4 & 0x20000) != 0 )
  {
    v21 |= 0x20u;
    v57 = v21;
  }
  v25 = 16;
  if ( (a4 & 0x10000) != 0 )
  {
    v21 |= 0x10u;
    v57 = v21;
  }
  if ( (a4 & 0x40000) != 0 )
  {
    v57 = v21 | 0x40;
  }
  v58 = v20;
  v26 = WORD1(v20);
  v27 = 49153LL;
  v28 = 0;
  if ( (a4 & 0x40000) == 0 )
  {
    v28 = (a4 & 0x10000) == 0;
  }
  if ( v19 )
  {
    v26 = v19;
  }
  HIWORD(v58) = v26;
  if ( (a4 & 0xC001) != 0xC001
    || (v29 = W32GetCurrentThreadDpiAwarenessContext(49153LL, v20), v27 = 2LL, (v29 & 0xF) == 2)
    || (v27 = *(_QWORD *)(W32GetUserSessionState(2LL, v20) + 44480), **(_DWORD **)v27 <= 1u) )
  {
    v43 = v51;
  }
  else
  {
    ScreenRect = GetScreenRect(&v55);
    v31 = *ScreenRect;
    v32 = _mm_cvtsi128_si32(*ScreenRect);
    v33 = v32 + EngMulDiv(a, ScreenRect->m128i_i32[2] - v32, 0xFFFF);
    v34 = _mm_cvtsi128_si32(_mm_srli_si128(v31, 4));
    v53[0] = v33;
    v52 = 0LL;
    v53[1] = v34 + EngMulDiv(v51, _mm_cvtsi128_si32(_mm_srli_si128(v31, 12)) - v34, 0xFFFF);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v36, v35);
    LogicalToPhysicalDPIPoint((__int64)&v52, (__int64)v53, CurrentThreadDpiAwarenessContext, 0LL);
    PhysicalScreenRect = (__m128i *)GetPhysicalScreenRect(&v62, v38);
    v40 = PhysicalScreenRect->m128i_i32[2];
    v41 = *PhysicalScreenRect;
    LODWORD(PhysicalScreenRect) = _mm_cvtsi128_si32(*PhysicalScreenRect);
    a = EngMulDiv(v52 - (_DWORD)PhysicalScreenRect, 0xFFFF, v40 - (_DWORD)PhysicalScreenRect);
    v42 = _mm_cvtsi128_si32(_mm_srli_si128(v41, 4));
    v43 = EngMulDiv(HIDWORD(v52) - v42, 0xFFFF, _mm_cvtsi128_si32(_mm_srli_si128(v41, 12)) - v42);
    v51 = v43;
  }
  v61 = a7;
  v59 = 0;
  v60 = __PAIR64__(v43, a);
  UserSessionSwitchLeaveCrit(v27, v20);
  if ( (a4 & 1) != 0 )
  {
    if ( !v28 )
    {
      v25 = 18;
    }
  }
  else
  {
    v60 = 0LL;
    v57 &= ~1u;
    v25 = 24;
  }
  v44 = v54;
  v45 = v25 | 0x40;
  if ( *(int *)(*((_QWORD *)v54 + 58) + 12LL) >= 0 )
  {
    v45 = v25;
  }
  v46 = v45 | 0x100;
  if ( a8 )
  {
    v46 = v45;
  }
  Feature_MouseInjectedExtraInfo64__private_IsEnabledDeviceUsageNoInline();
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CaptureFromProcess((__int64)&v62, *((_QWORD *)v44 + 58), 1LL);
  }
  LODWORD(v50) = v46;
  SynthesizeMouseInput(0LL, (__int64)&v56, v12, PerformanceCounter.QuadPart, v50, 0LL, 0LL);
  EnterCrit(1LL, 0LL);
  if ( a8 )
  {
    xxxProcessMouseEvent();
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v48, v47) + 54352) & 0x100) != 0 )
  {
    ResetAccessibilityCountersOnMouseInput();
  }
  EtwTraceEndInjectMouse((unsigned int)v12, a, v51);
  return 1LL;
}
