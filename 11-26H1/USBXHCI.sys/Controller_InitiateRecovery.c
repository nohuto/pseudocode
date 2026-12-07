/*
 * XREFs of Controller_InitiateRecovery
 * Callers:
 *     Controller_TelemetryReportWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_FailAllCommands
 *     CommonBuffer_FlushWorkItems
 *     Controller_DisableController
 *     Controller_InternalReset
 *     Register_ControllerStop
 *     UsbDevice_ControllerGone
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     XilDeviceSlot_GetUsbDeviceHandleArray
 */

void __fastcall Controller_InitiateRecovery(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __m128i si128; // xmm6
  int v7; // eax
  int v8; // eax
  int v9; // eax
  _QWORD *v10; // rcx
  __int64 v11; // r14
  unsigned int i; // esi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // [rsp+28h] [rbp-58h]
  _OWORD v19[2]; // [rsp+40h] [rbp-40h] BYREF

  v3 = a3;
  memset(v19, 0, sizeof(v19));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_((PVOID)a1[9], 4u, 4u, 0x117u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
  }
  if ( (v3 & 2) != 0 && *((_DWORD *)a1 + 202) > 0xAu )
  {
    v3 |= 4u;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        (PVOID)a1[9],
        1u,
        4u,
        0x118u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        *((_DWORD *)a1 + 202),
        10);
    }
  }
  if ( v3 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    do
    {
      if ( (v3 & 0x18) != 0 )
      {
        v9 = *(_DWORD *)(a2 + 84);
        if ( (v9 & 2) == 0 )
        {
          Command_FailAllCommands(a1[18]);
          KeFlushQueuedDpcs();
          v10 = (_QWORD *)a1[15];
          if ( v10 )
          {
            CommonBuffer_FlushWorkItems(v10);
          }
          v11 = a1[17];
          for ( i = 1; i <= *(_DWORD *)(v11 + 96); ++i )
          {
            v14 = *(_QWORD *)(XilDeviceSlot_GetUsbDeviceHandleArray(v11) + 8LL * i);
            if ( v14 )
            {
              UsbDevice_ControllerGone(v14, v13, v15, v16);
            }
          }
          KeFlushQueuedDpcs();
          ((void (__fastcall *)(__int64, _QWORD))qword_140070D00)(UcxDriverGlobals, a1[1]);
          if ( (v3 & 8) != 0 )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 696))(
              WdfDriverGlobals,
              *a1,
              2LL);
          }
          *(_DWORD *)(a2 + 84) |= 2u;
          v9 = *(_DWORD *)(a2 + 84);
        }
        if ( (v3 & 0x10) != 0 && (v9 & 4) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_((PVOID)a1[9], 4u, 4u, 0x119u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
          }
          memset(v19, 0, sizeof(v19));
          if ( WdfClientVersionHigherThanFramework )
          {
            if ( (unsigned int)WdfStructureCount <= 0x14 )
            {
              LODWORD(v19[0]) = -1;
            }
            else
            {
              LODWORD(v19[0]) = *(_DWORD *)(WdfStructures + 160);
            }
          }
          else
          {
            LODWORD(v19[0]) = 32;
          }
          v17 = *a1;
          *(__m128i *)((char *)v19 + 4) = si128;
          HIDWORD(v19[1]) = 2;
          *(_QWORD *)((char *)&v19[1] + 4) = 0x200000001LL;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 232))(
            WdfDriverGlobals,
            v17,
            v19);
          *(_DWORD *)(a2 + 84) |= 4u;
        }
        v8 = -32;
      }
      else if ( (v3 & 4) != 0 )
      {
        v7 = Register_ControllerStop(a1[11]);
        if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v18) = v7;
          WPP_RECORDER_SF_d((PVOID)a1[9], 2u, 4u, 0x11Au, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, v18);
        }
        Controller_DisableController((__int64)a1);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 696))(
          WdfDriverGlobals,
          *a1,
          2LL);
        v8 = -8;
      }
      else if ( (v3 & 1) != 0 )
      {
        Controller_InternalReset((__int64)a1, a2, a3);
        v8 = -2;
      }
      else if ( (v3 & 2) != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))qword_140070CF0)(UcxDriverGlobals, a1[1]);
        v8 = -3;
      }
      else if ( (v3 & 0x20) != 0 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 696))(
          WdfDriverGlobals,
          *a1,
          2LL);
        v8 = -33;
      }
      else
      {
        if ( (v3 & 0x40) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v18) = v3;
            WPP_RECORDER_SF_D(
              (PVOID)a1[9],
              2u,
              4u,
              0x11Bu,
              (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
              v18);
          }
          return;
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 696))(
          WdfDriverGlobals,
          *a1,
          1LL);
        v8 = -65;
      }
      v3 &= v8;
    }
    while ( v3 );
  }
}
