/*
 * XREFs of RIMIDE_InjectGenericHidInput
 * Callers:
 *     ?ProcessInput@VirtualTouchpadProcessor@@QEAAXPEBUCPointerInputFrame@@@Z
 *     NtUserInjectGenericHidInput
 * Callees:
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     Feature_2428216633__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     RIMLockExclusive
 *     rimProcessDeviceBufferAndStartRead
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMIDE_InjectGenericHidInput(__int64 a1, int a2, const void *a3, unsigned int a4)
{
  size_t v4; // rbx
  unsigned int v7; // r15d
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  char v15; // bl
  char v16; // di
  void *v17; // r9
  char v18; // bl
  char v19; // di
  void *v20; // r9

  v4 = a4;
  v7 = 0;
  InputTraceLogging::RIM::InjectInput((a1 + 72) & -(__int64)(a1 != 0), 1LL, 1LL);
  v8 = *(_QWORD *)(a1 + 392);
  if ( !(unsigned int)Feature_2428216633__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = *(_QWORD *)(a1 + 440);
    if ( !*(_DWORD *)(v9 + 16) )
    {
      *(_DWORD *)(v9 + 16) = 1;
    }
  }
  RIMLockExclusive((PULONG_PTR)(v8 + 104));
  if ( !*(_BYTE *)(v8 + 81) )
  {
    if ( !(unsigned int)Feature_2428216633__private_IsEnabledDeviceUsageNoInline() )
    {
LABEL_12:
      if ( a2 && (_DWORD)v4 && ((unsigned __int8)a3 & (PsGetCurrentProcessWow64Process() == 0 ? 3 : 0)) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      memmove(*(void **)(*(_QWORD *)(a1 + 536) + 24LL), a3, v4);
      RIMLockExclusive((PULONG_PTR)(v8 + 760));
      *(_DWORD *)(a1 + 312) = 0;
      *(_QWORD *)(a1 + 320) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 536) + 44LL);
      rimProcessDeviceBufferAndStartRead(
        (struct RawInputManagerObject *)v8,
        (struct RIMDEV *)((a1 + 72) & -(__int64)(a1 != 0)),
        1);
      RIMUnlockExclusive((unsigned __int64 *)(v8 + 760));
      goto LABEL_34;
    }
    v12 = *(_DWORD *)(a1 + 256);
    if ( (v12 & 4) != 0 || (v12 & 1) != 0 )
    {
      v7 = -1073741130;
      v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v10, v11) + 20520);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          v20,
          2u,
          1u,
          0xAu,
          &WPP_92e75fd791b5392ed4340d1fb18b9d84_Traceguids);
      }
    }
    else
    {
      v13 = *(_QWORD *)(a1 + 536);
      if ( v13 && *(unsigned __int16 *)(v13 + 44) == (_DWORD)v4 )
      {
        v14 = *(_QWORD *)(a1 + 440);
        if ( !*(_DWORD *)(v14 + 16) )
        {
          *(_DWORD *)(v14 + 16) = 1;
        }
        goto LABEL_12;
      }
      v7 = -1073741811;
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v10, v11) + 20520);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          v17,
          2u,
          1u,
          0xBu,
          &WPP_92e75fd791b5392ed4340d1fb18b9d84_Traceguids);
      }
    }
  }
LABEL_34:
  RIMUnlockExclusive((unsigned __int64 *)(v8 + 104));
  return v7;
}
