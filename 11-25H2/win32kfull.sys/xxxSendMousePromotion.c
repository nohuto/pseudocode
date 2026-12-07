/*
 * XREFs of ?xxxSendMousePromotion@@YAXAEBUtagMOUSE_PROMOTION_ENTRY@@W4MouseInputDataProcessingOptions@@PEBUtagUIPI_INFO_INT@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callers:
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 * Callees:
 *     ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_HHLssLLL
 */

__int64 __fastcall xxxSendMousePromotion(__int64 a1, int a2, __int64 a3)
{
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v7; // ecx
  int v8; // eax
  int v9; // eax
  int v10; // ebx
  int v11; // esi
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ecx
  char v15; // si
  int v16; // eax
  int v17; // r14d
  int v18; // r12d
  char v19; // di
  void *v20; // r9
  int v21; // ebx
  int v22; // eax
  __int64 v24; // [rsp+20h] [rbp-89h]
  __int64 v25; // [rsp+28h] [rbp-81h]
  __int64 v26; // [rsp+30h] [rbp-79h]
  __int64 v27; // [rsp+38h] [rbp-71h]
  __int64 QuadPart; // [rsp+98h] [rbp-11h]
  __int128 v31; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v32; // [rsp+B0h] [rbp+7h]

  Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
  v32 = 0LL;
  v31 = 0LL;
  LOWORD(v31) = -2;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v5 = ((unsigned int)((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64) << 8)
     - (*(_DWORD *)(a1 + 24) << 8);
  QuadPart = PerformanceCounter.QuadPart;
  InputTraceLogging::Mouse::InjectInput(3, PerformanceCounter.QuadPart);
  v6 = *(unsigned int *)(a1 + 16);
  if ( (_DWORD)v6 == 3 )
  {
    v7 = *(unsigned __int16 *)(a1 + 40);
    WORD1(v31) |= 0x40u;
    v6 = v5 | v7;
    v8 = *(_DWORD *)(a1 + 64);
    HIDWORD(v32) = v6;
    if ( (v8 & 0x40) != 0 )
    {
      LODWORD(v6) = v6 | 0x80;
      HIDWORD(v32) = v6;
    }
  }
  else if ( (_DWORD)v6 == 2 )
  {
    v9 = *(unsigned __int16 *)(a1 + 40);
    WORD1(v31) |= 0x10u;
    HIDWORD(v32) = v5 | v9 | 0x80;
  }
  v10 = 0;
  v11 = -(*(_DWORD *)(a1 + 64) & 1);
  v12 = *(_QWORD *)(W32GetUserSessionState(v6, 64LL) + 21056);
  v13 = 0;
  if ( *(_DWORD *)(v12 + 1988) )
  {
    LOBYTE(v13) = v11 == 0;
  }
  else
  {
    LOBYTE(v13) = v11 != 0;
  }
  v14 = *(_DWORD *)(a1 + 20);
  v15 = 1;
  if ( (v14 & 0x40000) != 0 )
  {
    WORD2(v31) |= v13 != 0 ? 2 : 8;
    v10 = (v14 >> 15) & 1;
  }
  else if ( (v14 & 0x10000) != 0 )
  {
    WORD2(v31) |= v13 != 0 ? 1 : 4;
  }
  v16 = *(_DWORD *)(a1 + 64);
  if ( (v16 & 2) == 0 || (v17 = 0, (v16 & 4) != 0) )
  {
    v17 = 1;
  }
  v18 = *(_DWORD *)(a1 + 12);
  HIDWORD(v31) = *(_DWORD *)(a1 + 8);
  LODWORD(v32) = v18;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v19 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v15 = 0;
  }
  if ( v19 || v15 )
  {
    v20 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL) + 56744);
    WPP_RECORDER_AND_TRACE_SF_HHLssLLL(WPP_GLOBAL_Control->Logger, v19, v15, v20, v24, v25, v26, v27);
  }
  v21 = a2 | ((v10 << 12) + 10294);
  v22 = v21 | 0x40;
  if ( !v17 )
  {
    v22 = v21;
  }
  LODWORD(v24) = v22;
  return SynthesizeMouseInput(
           0LL,
           (__int64)&v31,
           (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
          * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
           QuadPart,
           v24,
           0LL,
           a3);
}
