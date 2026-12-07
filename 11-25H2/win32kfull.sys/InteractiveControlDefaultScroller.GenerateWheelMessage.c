/*
 * XREFs of ?GenerateWheelMessage@InteractiveControlDefaultScroller@@AEAAJFPEAUtagWND@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 *     ?SendZoomHotkey@InteractiveControlDefaultScroller@@AEAAHF@Z
 *     ?SendZoomModifiers@InteractiveControlDefaultScroller@@CAXEH@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall InteractiveControlDefaultScroller::GenerateWheelMessage(
        InteractiveControlDefaultScroller *this,
        __int16 a2,
        struct tagWND *a3,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a4)
{
  int v4; // r13d
  unsigned int v5; // ebx
  struct tagWND *v9; // r9
  __int128 v10; // xmm0
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 QuadPart; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int128 *v15; // r14
  int v16; // ecx
  int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-59h]
  int v20; // [rsp+50h] [rbp-29h] BYREF
  int v21; // [rsp+54h] [rbp-25h]
  __int128 v22; // [rsp+58h] [rbp-21h] BYREF
  __int128 v23; // [rsp+68h] [rbp-11h] BYREF
  __int64 v24; // [rsp+78h] [rbp-1h]

  v4 = *((_DWORD *)this + 14);
  v5 = 0;
  v24 = 0LL;
  v23 = 0LL;
  if ( a2 )
  {
    if ( (*((_DWORD *)a3 + 95) & 0x40000000) != 0
      && (v9 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)a3 + 2) + 472LL) + 144LL)) != 0LL )
    {
      v10 = *(_OWORD *)(*((_QWORD *)v9 + 5) + 104LL);
    }
    else
    {
      v9 = a3;
      v10 = *(_OWORD *)(*((_QWORD *)a3 + 5) + 88LL);
    }
    v22 = v10;
    v20 = v10 + (DWORD2(v10) - (int)v10) / 2;
    v21 = DWORD1(v10) + (HIDWORD(v10) - DWORD1(v10)) / 2;
    LogicalToPhysicalDPIPoint((__int64)&v20, (__int64)&v20, *(unsigned int *)(*((_QWORD *)v9 + 5) + 288LL), 0LL);
    if ( v4 == 2 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
        && (!a4
         || !*((_DWORD *)a4 + 4)
         || (unsigned __int8)UIPrivilegeIsolation::SourceSecurityIdentity::HasProcessIdentity((__int64)a4)) )
      {
        return (unsigned int)-1073741790;
      }
      if ( !(unsigned int)InteractiveControlDefaultScroller::SendZoomHotkey(this, a2) )
      {
        goto LABEL_20;
      }
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    *(_DWORD *)((char *)&v23 + 2) = 67109376;
    WORD3(v23) = a2;
    QuadPart = PerformanceCounter.QuadPart;
    InputTraceLogging::Mouse::InjectInput(5, PerformanceCounter.QuadPart);
    UserSessionSwitchLeaveCrit(v14, v13);
    HIDWORD(v23) = v20;
    LODWORD(v24) = v21;
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      v22 = 0LL;
      v15 = 0LL;
      if ( (unsigned __int8)UIPrivilegeIsolation::SourceSecurityIdentity::HasProcessIdentity((__int64)a4) )
      {
        v16 = *((unsigned __int8 *)a4 + 12);
        v15 = &v22;
        *(_QWORD *)&v22 = *(_QWORD *)a4;
        DWORD2(v22) = *((_DWORD *)a4 + 2);
        HIDWORD(v22) = v16;
        v17 = (_BYTE)v16 != 0 ? 34936 : 34840;
      }
      else
      {
        v17 = 34920;
      }
      LODWORD(v19) = v17;
      SynthesizeMouseInput(
        0LL,
        (__int64)&v23,
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        QuadPart,
        v19,
        0LL,
        (__int64)v15);
    }
    else
    {
      LODWORD(v19) = 34920;
      SynthesizeMouseInput(
        0LL,
        (__int64)&v23,
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        QuadPart,
        v19,
        0LL,
        0LL);
    }
    EnterCrit(1LL, 0LL);
    xxxProcessMouseEvent();
    if ( v4 == 2 )
    {
LABEL_20:
      InteractiveControlDefaultScroller::SendZoomModifiers(*((_BYTE *)this + 53), 0);
    }
  }
  return v5;
}
