/*
 * XREFs of XilRegister_WriteUlong64
 * Callers:
 *     Command_WdfEvtWatchdogTimerFunction
 *     Interrupter_DeInitializeAfterOffload
 *     Interrupter_InitializeForOffload
 *     Interrupter_InterrupterRegisterIntialize
 *     Interrupter_ReleaseInterrupter
 *     XilCommand_FreeResources
 *     XilCoreCommand_Initialize
 *     XilCoreDeviceSlot_FreeResources
 *     XilCoreDeviceSlot_Initialize
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

int __fastcall XilRegister_WriteUlong64(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  signed __int32 v10[8]; // [rsp+0h] [rbp-98h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-78h]
  __int64 v12; // [rsp+28h] [rbp-70h]
  int v13[4]; // [rsp+30h] [rbp-68h] BYREF
  GUID v14; // [rsp+40h] [rbp-58h] BYREF
  __int64 v15; // [rsp+50h] [rbp-48h]
  __int64 v16; // [rsp+58h] [rbp-40h]
  __int64 v17; // [rsp+60h] [rbp-38h]
  _DWORD *v18; // [rsp+68h] [rbp-30h]
  int v19; // [rsp+70h] [rbp-28h]
  _DWORD v20[3]; // [rsp+74h] [rbp-24h]

  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)v13 = a3;
  if ( *(_BYTE *)(v3 + 1161) )
  {
    LODWORD(MessageGuid) = 4;
    v13[0] = 0;
    v6 = *(_QWORD *)(v3 + 112);
    v7 = *(_QWORD *)(a1 + 128);
    v20[0] = 0;
    *(_QWORD *)&v20[1] = a3;
    *(_QWORD *)&v14.Data1 = 0LL;
    *(_QWORD *)v14.Data4 = 0LL;
    v15 = 0LL;
    v18 = a2;
    v17 = 11LL;
    v16 = v7;
    v19 = 3;
    LODWORD(v5) = SecureChannel_SendRequestSynchronously(v6, &v14, 64, (__int64)v13, 4);
    if ( (int)v5 >= 0 )
    {
      LODWORD(v5) = v13[0];
      if ( v13[0] < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v8 = *(_QWORD *)(a1 + 8);
        LODWORD(v12) = v13[0];
        LODWORD(v5) = WPP_RECORDER_SF_d(
                        *(PVOID *)(v8 + 72),
                        2u,
                        6u,
                        0x5Du,
                        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
                        v12);
      }
    }
  }
  else
  {
    v5 = *(_QWORD *)(v3 + 736);
    if ( (v5 & 1) != 0 )
    {
      *a2 = a3;
      _InterlockedOr(v10, 0);
      LODWORD(v5) = v13[1];
      a2[1] = v13[1];
    }
    else
    {
      *(_QWORD *)a2 = a3;
    }
    _InterlockedOr(v10, 0);
  }
  return v5;
}
