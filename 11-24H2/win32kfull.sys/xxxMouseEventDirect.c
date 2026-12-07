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
        __int64 a,
        __int64 a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        int a8)
{
  unsigned int v10; // ebx
  unsigned int v11; // r13d
  __int64 v12; // r14
  LARGE_INTEGER PerformanceCounter; // r12
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  unsigned int v17; // edx
  int v18; // r8d
  __int64 v19; // rdx
  __int16 v20; // ax
  int v21; // eax
  int v22; // ecx
  unsigned int v23; // ecx
  int v24; // esi
  __int16 v25; // ax
  __int64 v26; // rcx
  BOOL v27; // r15d
  char v28; // al
  __m128i *ScreenRect; // rax
  __m128i v30; // xmm6
  int v31; // ebx
  int v32; // eax
  int v33; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __m128i *PhysicalScreenRect; // rax
  __int32 v36; // r8d
  __m128i v37; // xmm6
  int v38; // eax
  INT v39; // eax
  struct tagTHREADINFO *v40; // r15
  int v41; // eax
  int v42; // ebx
  __int64 v43; // rcx
  __int64 v45; // [rsp+28h] [rbp-B1h]
  unsigned int v46; // [rsp+58h] [rbp-81h]
  __int64 v47; // [rsp+60h] [rbp-79h] BYREF
  _DWORD v48[2]; // [rsp+68h] [rbp-71h] BYREF
  struct tagTHREADINFO *v49; // [rsp+70h] [rbp-69h]
  __m128i v50; // [rsp+78h] [rbp-61h] BYREF
  __int16 v51; // [rsp+88h] [rbp-51h] BYREF
  __int16 v52; // [rsp+8Ah] [rbp-4Fh]
  int v53; // [rsp+8Ch] [rbp-4Dh]
  int v54; // [rsp+90h] [rbp-49h]
  unsigned __int64 v55; // [rsp+94h] [rbp-45h]
  int v56; // [rsp+9Ch] [rbp-3Dh]
  __int128 v57; // [rsp+A0h] [rbp-39h] BYREF

  v46 = a2;
  v52 = 0;
  v10 = a2;
  v11 = a;
  v12 = a5;
  v49 = PtiCurrent(a, a2);
  EtwTraceBeginInjectMouse((unsigned int)a5, v11, v10);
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
  v14 = *((_QWORD *)v49 + 58);
  UserSessionState = W32GetUserSessionState(v15);
  v17 = a4 & 0x187E;
  *(_QWORD *)(UserSessionState + 20008) = v14;
  v18 = 0;
  if ( ((a4 & 0x800) != 0 || (a4 & 0x1000) != 0) && (a4 & 0x180) != 0 )
  {
    v17 = a4 & 0x7E;
  }
  else if ( (a4 & 0x1800) == 0x1800 )
  {
    v17 = a4 & 0x7E;
  }
  else if ( (a4 & 0x1800) != 0 )
  {
    v18 = 0x7FFF;
    v21 = -32768;
    if ( a3 >= -32768 )
    {
      v21 = a3;
    }
    if ( v21 < 0x7FFF )
    {
      v18 = -32768;
      if ( a3 >= -32768 )
      {
        v18 = a3;
      }
    }
  }
  else if ( (a3 & 0xFFFFFFFC) == 0 )
  {
    if ( (a4 & 0x80u) != 0 )
    {
      v22 = v17 | 0x80;
      if ( (a3 & 1) == 0 )
      {
        v22 = a4 & 0x187E;
      }
      v17 = v22;
      if ( (a3 & 2) != 0 )
      {
        v17 = v22 | 0x200;
      }
    }
    v23 = v17;
    if ( (a4 & 0x100) != 0 )
    {
      v17 |= 0x100u;
      if ( (a3 & 1) == 0 )
      {
        v17 = v23;
      }
      if ( (a3 & 2) != 0 )
      {
        v17 |= 0x400u;
      }
    }
  }
  v19 = v17 >> 1;
  v51 = -2;
  if ( (a4 & 0x8000) != 0 )
  {
    v20 = 1;
    v52 = 1;
  }
  else
  {
    v20 = 0;
    v52 = 0;
  }
  if ( (a4 & 0x4000) != 0 )
  {
    v20 |= 2u;
    v52 = v20;
  }
  if ( (a4 & 0x2000) != 0 )
  {
    v20 |= 8u;
    v52 = v20;
  }
  if ( (a4 & 0x20000) != 0 )
  {
    v20 |= 0x20u;
    v52 = v20;
  }
  v24 = 16;
  if ( (a4 & 0x10000) != 0 )
  {
    v20 |= 0x10u;
    v52 = v20;
  }
  if ( (a4 & 0x40000) != 0 )
  {
    v52 = v20 | 0x40;
  }
  v53 = v19;
  v25 = WORD1(v19);
  v26 = 49153LL;
  v27 = 0;
  if ( (a4 & 0x40000) == 0 )
  {
    v27 = (a4 & 0x10000) == 0;
  }
  if ( v18 )
  {
    v25 = v18;
  }
  HIWORD(v53) = v25;
  if ( (a4 & 0xC001) != 0xC001
    || (v28 = W32GetCurrentThreadDpiAwarenessContext(), v26 = 2LL, (v28 & 0xF) == 2)
    || (v26 = *(_QWORD *)(W32GetUserSessionState(2LL) + 44480), **(_DWORD **)v26 <= 1u) )
  {
    v39 = v46;
  }
  else
  {
    ScreenRect = GetScreenRect(&v50);
    v30 = *ScreenRect;
    v31 = _mm_cvtsi128_si32(*ScreenRect);
    v32 = v31 + EngMulDiv(v11, ScreenRect->m128i_i32[2] - v31, 0xFFFF);
    v33 = _mm_cvtsi128_si32(_mm_srli_si128(v30, 4));
    v48[0] = v32;
    v47 = 0LL;
    v48[1] = v33 + EngMulDiv(v46, _mm_cvtsi128_si32(_mm_srli_si128(v30, 12)) - v33, 0xFFFF);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    LogicalToPhysicalDPIPoint((__int64)&v47, (__int64)v48, CurrentThreadDpiAwarenessContext, 0LL);
    PhysicalScreenRect = (__m128i *)GetPhysicalScreenRect(&v57);
    v36 = PhysicalScreenRect->m128i_i32[2];
    v37 = *PhysicalScreenRect;
    LODWORD(PhysicalScreenRect) = _mm_cvtsi128_si32(*PhysicalScreenRect);
    v11 = EngMulDiv(v47 - (_DWORD)PhysicalScreenRect, 0xFFFF, v36 - (_DWORD)PhysicalScreenRect);
    v38 = _mm_cvtsi128_si32(_mm_srli_si128(v37, 4));
    v39 = EngMulDiv(HIDWORD(v47) - v38, 0xFFFF, _mm_cvtsi128_si32(_mm_srli_si128(v37, 12)) - v38);
    v46 = v39;
  }
  v56 = a7;
  v54 = 0;
  v55 = __PAIR64__(v39, v11);
  UserSessionSwitchLeaveCrit(v26, v19);
  if ( (a4 & 1) != 0 )
  {
    if ( !v27 )
    {
      v24 = 18;
    }
  }
  else
  {
    v55 = 0LL;
    v52 &= ~1u;
    v24 = 24;
  }
  v40 = v49;
  v41 = v24 | 0x40;
  if ( *(int *)(*((_QWORD *)v49 + 58) + 12LL) >= 0 )
  {
    v41 = v24;
  }
  v42 = v41 | 0x100;
  if ( a8 )
  {
    v42 = v41;
  }
  Feature_MouseInjectedExtraInfo64__private_IsEnabledDeviceUsageNoInline();
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CaptureFromProcess((__int64)&v57, *((_QWORD *)v40 + 58), 1LL);
  }
  LODWORD(v45) = v42;
  SynthesizeMouseInput(0LL, (__int64)&v51, v12, PerformanceCounter.QuadPart, v45, 0LL, 0LL);
  EnterCrit(1LL, 0LL);
  if ( a8 )
  {
    xxxProcessMouseEvent();
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v43) + 54352) & 0x100) != 0 )
  {
    ResetAccessibilityCountersOnMouseInput();
  }
  EtwTraceEndInjectMouse((unsigned int)v12, v11, v46);
  return 1LL;
}
