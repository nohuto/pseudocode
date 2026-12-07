/*
 * XREFs of UsbDevice_UcxEvtDisable
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     Controller_IsControllerAccessible
 *     Endpoint_Disable
 *     memset
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_DisableLPMForSlot
 *     RootHub_ReleaseReadModifyWriteLock
 *     UsbDevice_SetDeviceDisabled
 *     WPP_RECORDER_SF_dq
 */

void __fastcall UsbDevice_UcxEvtDisable(__int64 a1, __int64 a2)
{
  __int16 v3; // ax
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // r15
  unsigned __int8 *v10; // rbx
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 *v15; // r14
  __int64 v16; // rbx
  unsigned int v17; // edi
  __int64 v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // [rsp+28h] [rbp-70h]
  _OWORD v21[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v22; // [rsp+60h] [rbp-38h]

  memset(v21, 0, sizeof(v21));
  v22 = 0LL;
  if ( !WdfClientVersionHigherThanFramework )
  {
    v3 = 40;
LABEL_3:
    LOWORD(v21[0]) = v3;
    goto LABEL_4;
  }
  if ( (unsigned int)WdfStructureCount <= 0x33 )
  {
    v3 = -1;
    goto LABEL_3;
  }
  LOWORD(v21[0]) = *(_WORD *)(WdfStructures + 408);
LABEL_4:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v21);
  v4 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   *(_QWORD *)(*((_QWORD *)&v21[0] + 1) + 16LL),
                   off_1400711A8);
  v7 = (__int64)v4;
  v8 = v4[1];
  v9 = *(_QWORD *)(v8 + 144);
  v10 = (unsigned __int8 *)v4 + 143;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dq(
      *(PVOID *)(v8 + 72),
      4u,
      0xCu,
      0x47u,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      *v10,
      *v4);
  }
  if ( *(_BYTE *)(v7 + 142) )
  {
    if ( *(_BYTE *)(v7 + 576) )
    {
      RootHub_DisableLPMForSlot(*(_QWORD **)(*(_QWORD *)(v7 + 8) + 152LL), *(_DWORD *)(v7 + 44), *v10);
    }
    if ( *(_BYTE *)(v7 + 577) )
    {
      v17 = *(_DWORD *)(v7 + 44) - 1;
      v18 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 152LL);
      v19 = *(_QWORD *)(v18 + 48) + 120LL * v17;
      RootHub_AcquireReadModifyWriteLock(v18, v17);
      --*(_DWORD *)(v19 + 48);
      RootHub_ReleaseReadModifyWriteLock(v18, v17);
    }
    if ( Controller_IsControllerAccessible(*(_QWORD *)(v7 + 8)) )
    {
      *(_QWORD *)(v7 + 432) = a2;
      *(_BYTE *)(v7 + 440) = 1;
      memset((void *)(v7 + 464), 0, 0x60uLL);
      *(_QWORD *)(v7 + 536) = 0LL;
      *(_DWORD *)(v7 + 544) = 0;
      *(_DWORD *)(v7 + 548) = 0;
      *(_QWORD *)(v7 + 552) = 0LL;
      *(_QWORD *)(v7 + 504) = UsbDevice_DisableCompletionReturnSuccess;
      v12 = *(_DWORD *)(v7 + 500) & 0xFFFF2BFF;
      *(_QWORD *)(v7 + 512) = v7;
      *(_DWORD *)(v7 + 500) = v12 | 0x2800;
      *(_BYTE *)(v7 + 503) = *(_BYTE *)(v7 + 143);
      Command_SendCommand(v9, v7 + 464);
      return;
    }
    UsbDevice_SetDeviceDisabled(v7, v11);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v20) = *v10;
      WPP_RECORDER_SF_dq(
        *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
        4u,
        0xCu,
        0x48u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        v20,
        *(_QWORD *)v7);
    }
    LOBYTE(v5) = 1;
    Endpoint_Disable(*(_QWORD *)(v7 + 184), v5, v6);
    v15 = (__int64 *)(v7 + 192);
    v16 = 30LL;
    do
    {
      if ( *v15 )
      {
        LOBYTE(v13) = 1;
        Endpoint_Disable(*v15, v13, v14);
        *v15 = 0LL;
      }
      ++v15;
      --v16;
    }
    while ( v16 );
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(WdfDriverGlobals, a2, 0LL);
}
