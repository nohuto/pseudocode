/*
 * XREFs of HidpFdoStartDevice @ 0x18003DB2C
 * Callers:
 *     HidpFdoPnp @ 0x18003D678 (HidpFdoPnp.c)
 * Callees:
 *     HidpStartAllPingPongs @ 0x1800032A8 (HidpStartAllPingPongs.c)
 *     HidpWaitForSignal @ 0x18000BADC (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x18000C0A4 (HIDSM_AddHidsmEvent.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18000D194 (HidpFdoUpdatePdosInStableState.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     TraceLoggingStartDeviceFailed @ 0x180025858 (TraceLoggingStartDeviceFailed.c)
 *     LogParserError @ 0x1800399C0 (LogParserError.c)
 *     SetPnpFailureDescription @ 0x18003A5B0 (SetPnpFailureDescription.c)
 *     HidpCallDriverSynchronous @ 0x18003E3A0 (HidpCallDriverSynchronous.c)
 *     HidpFdoQueryDeviceCapabilities @ 0x18003E778 (HidpFdoQueryDeviceCapabilities.c)
 */

__int64 __fastcall HidpFdoStartDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  char v4; // si
  char v5; // r14
  int v6; // edx
  int DeviceCapabilities; // ebx
  __int64 v8; // r8
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  ULONG v14; // edx
  __int64 v15; // rax
  int v16; // edx
  int v17; // r8d
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  int v30; // edx
  int v31; // r8d

  v2 = a1 + 32;
  v4 = *(_BYTE *)(a1 + 2320);
  v5 = 1;
  *(_BYTE *)(a1 + 2320) = 1;
  DeviceCapabilities = HidpFdoQueryDeviceCapabilities(*(PDEVICE_OBJECT *)(a1 + 8), (void *)(a1 + 328));
  if ( DeviceCapabilities < 0 )
  {
    LOBYTE(v6) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v6,
        v8,
        *(_QWORD *)(v2 + 672),
        2,
        2,
        34,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *(_QWORD *)v2,
        DeviceCapabilities);
    }
    goto LABEL_10;
  }
  v15 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)(v15 - 72) = *(_OWORD *)v15;
  *(_OWORD *)(v15 - 56) = *(_OWORD *)(v15 + 16);
  *(_OWORD *)(v15 - 40) = *(_OWORD *)(v15 + 32);
  *(_QWORD *)(v15 - 24) = *(_QWORD *)(v15 + 48);
  *(_BYTE *)(v15 - 69) = 0;
  DeviceCapabilities = HidpCallDriverSynchronous(*(_QWORD *)v2, a2, v8);
  if ( DeviceCapabilities < 0 )
  {
    LOBYTE(v16) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v16,
        v17,
        *(_QWORD *)(v2 + 672),
        2,
        2,
        35,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *(_QWORD *)v2,
        DeviceCapabilities);
    }
LABEL_10:
    v9 = *(_DWORD *)(v2 + 192);
    if ( v9 <= 0x10 )
    {
      if ( v9 == 16 )
        goto LABEL_35;
      if ( v9 > 6 )
      {
        v18 = v9 - 7;
        if ( !v18 )
        {
          v14 = 1073807365;
          goto LABEL_71;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          v14 = 1073807366;
          goto LABEL_71;
        }
        v20 = v19 - 1;
        if ( !v20 )
        {
          v14 = 1073807367;
          goto LABEL_71;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          v14 = 1073807368;
          goto LABEL_71;
        }
        if ( v21 == 1 )
        {
          v14 = 1073807369;
          goto LABEL_71;
        }
        goto LABEL_65;
      }
      if ( v9 == 6 )
      {
        v14 = 1073807364;
        goto LABEL_71;
      }
      v10 = v9 - 1;
      if ( !v10 || (v11 = v10 - 1) == 0 )
      {
LABEL_35:
        v14 = 1073807360;
        goto LABEL_71;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        v14 = 1073807361;
        goto LABEL_71;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        v14 = 1073807362;
        goto LABEL_71;
      }
      if ( v13 == 1 )
      {
        v14 = 1073807363;
        goto LABEL_71;
      }
LABEL_65:
      v14 = 0;
      goto LABEL_71;
    }
    if ( v9 <= 0x1A )
    {
      if ( v9 == 26 )
      {
        v14 = 1073807375;
        goto LABEL_71;
      }
      v22 = v9 - 18;
      if ( !v22 )
      {
        v14 = 1073807370;
        goto LABEL_71;
      }
      v23 = v22 - 1;
      if ( !v23 )
      {
        v14 = 1073807371;
        goto LABEL_71;
      }
      v24 = v23 - 1;
      if ( !v24 )
      {
        v14 = 1073807372;
        goto LABEL_71;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        v14 = 1073807373;
        goto LABEL_71;
      }
      if ( v25 == 1 )
      {
        v14 = 1073807374;
        goto LABEL_71;
      }
      goto LABEL_65;
    }
    v26 = v9 - 27;
    if ( v26 )
    {
      v27 = v26 - 5;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            if ( v29 != 30 )
              goto LABEL_65;
            v14 = 1073807380;
          }
          else
          {
            v14 = 1073807379;
          }
        }
        else
        {
          v14 = 1073807378;
        }
      }
      else
      {
        v14 = 1073807377;
      }
    }
    else
    {
      v14 = 1073807376;
    }
LABEL_71:
    SetPnpFailureDescription((__int64 *)v2, v14);
    TraceLoggingStartDeviceFailed();
    LogParserError(v2);
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v5 = 0;
    }
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v30) = v5;
      LOBYTE(v31) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v30,
        v31,
        *(_QWORD *)(v2 + 672),
        2,
        2,
        36,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *(_QWORD *)v2,
        DeviceCapabilities);
    }
    return (unsigned int)DeviceCapabilities;
  }
  *(_DWORD *)(v2 + 1768) &= ~1u;
  KeClearEvent((PRKEVENT)(v2 + 1832));
  HIDSM_AddHidsmEvent(v2);
  HidpWaitForSignal((PVOID)(v2 + 1832), "Start Device", (__int64 *)v2);
  DeviceCapabilities = *(_DWORD *)(v2 + 1856);
  *(_DWORD *)(v2 + 1856) = 0;
  if ( DeviceCapabilities < 0 )
    goto LABEL_10;
  DeviceCapabilities = HidpStartAllPingPongs(v2, 0);
  if ( DeviceCapabilities < 0 )
    goto LABEL_10;
  HidpFdoUpdatePdosInStableState(v2, 0);
  if ( v4 )
    IoInvalidateDeviceRelations(**(PDEVICE_OBJECT **)(*(_QWORD *)v2 + 64LL), BusRelations);
  return (unsigned int)DeviceCapabilities;
}
