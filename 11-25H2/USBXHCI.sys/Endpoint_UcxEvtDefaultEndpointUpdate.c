/*
 * XREFs of Endpoint_UcxEvtDefaultEndpointUpdate
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     Endpoint_GetDequeuePointer
 *     Endpoint_InitializeTransferRing
 *     memset
 *     UsbDevice_GetDeviceSpeedEx
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     XilEndpoint_AcquireBuffer
 *     XilEndpoint_ReleaseBuffer
 */

void __fastcall Endpoint_UcxEvtDefaultEndpointUpdate(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int16 v4; // ax
  __int64 v5; // rbx
  __int64 v6; // r14
  _DWORD *v7; // rdi
  _DWORD *v8; // rbx
  _DWORD **v9; // r15
  __int64 v10; // r13
  __int64 v11; // rbp
  unsigned int *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // rbx
  int DeviceSpeed; // eax
  __int64 v17; // rdx
  _DWORD *v18; // rcx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // r10
  unsigned int v26; // eax
  __int16 v27; // ax
  char v28; // al
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // [rsp+28h] [rbp-90h]
  __int64 v32; // [rsp+30h] [rbp-88h]
  __int64 v33; // [rsp+40h] [rbp-78h]
  __int128 v34; // [rsp+48h] [rbp-70h] BYREF
  _OWORD v35[2]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v36; // [rsp+78h] [rbp-40h]

  v2 = 0;
  memset(v35, 0, sizeof(v35));
  v36 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v35[0]) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_7;
    }
    v4 = -1;
  }
  else
  {
    v4 = 40;
  }
  LOWORD(v35[0]) = v4;
LABEL_7:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v35);
  v5 = *((_QWORD *)&v35[0] + 1);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(*((_QWORD *)&v35[0] + 1) + 24LL),
         off_140071068);
  v7 = (_DWORD *)(v5 + 32);
  v8 = (_DWORD *)(v6 + 160);
  v9 = (_DWORD **)(v6 + 16);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(*(_QWORD *)v6 + 72LL),
      4u,
      0xDu,
      0x20u,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *((unsigned __int8 *)*v9 + 143),
      *v8,
      *v7);
  }
  v10 = *(_QWORD *)(*(_QWORD *)v6 + 88LL);
  v33 = *(_QWORD *)(*(_QWORD *)v6 + 144LL);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          a2,
          off_140070F00);
  memset((void *)(v11 + 8), 0, 0x70uLL);
  *(_QWORD *)v11 = v6;
  *(_DWORD *)(v11 + 16) = *v7;
  v12 = XilEndpoint_AcquireBuffer(
          (_BYTE *)v6,
          (*(_DWORD *)(v10 + 104) & 4) != 0 ? 2112 : 1056,
          (void **)v6,
          0x31747045u);
  *(_QWORD *)(v11 + 8) = v12;
  if ( !v12 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v32) = *v8;
      LODWORD(v31) = *((unsigned __int8 *)*v9 + 143);
      WPP_RECORDER_SF_dd(
        *(PVOID *)(*(_QWORD *)v6 + 72LL),
        2u,
        0xDu,
        0x21u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        v31,
        v32);
    }
    v13 = *(_QWORD *)(v11 + 8);
    if ( v13 )
    {
      XilEndpoint_ReleaseBuffer(v6, v13);
      *(_QWORD *)(v11 + 8) = 0LL;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
      WdfDriverGlobals,
      a2,
      3221225626LL);
    return;
  }
  v14 = *((_QWORD *)v12 + 2);
  v15 = v14 + ((*(_DWORD *)(v10 + 104) & 4) != 0 ? 128LL : 64LL);
  if ( (*(_QWORD *)(*(_QWORD *)v6 + 744LL) & 0x20000000LL) != 0 )
  {
    DeviceSpeed = UsbDevice_GetDeviceSpeedEx(*v9, (*(_DWORD *)(v10 + 104) & 4) != 0 ? 0x20 : 0);
    if ( DeviceSpeed )
    {
      v19 = DeviceSpeed - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( v21 )
          {
            v22 = v21 - 1;
            if ( v22 )
            {
              v23 = v22 - 1;
              if ( v23 )
              {
                if ( v23 != 1 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LODWORD(v32) = UsbDevice_GetDeviceSpeedEx(v18);
                    LODWORD(v31) = *(unsigned __int8 *)(v24 + 143);
                    WPP_RECORDER_SF_dd(
                      *(PVOID *)(v25 + 72),
                      2u,
                      0xCu,
                      0x22u,
                      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
                      v31,
                      v32);
                  }
                  goto LABEL_33;
                }
                v26 = *(_DWORD *)(v17 + v14 + 32) & 0xFF0FFFFF | 0x700000;
              }
              else
              {
                v26 = *(_DWORD *)(v17 + v14 + 32) & 0xFF0FFFFF | 0x600000;
              }
            }
            else
            {
              v26 = *(_DWORD *)(v17 + v14 + 32) & 0xFF0FFFFF | 0x500000;
            }
          }
          else
          {
            v26 = *(_DWORD *)(v17 + v14 + 32) & 0xFF0FFFFF | 0x400000;
          }
        }
        else
        {
          v26 = *(_DWORD *)(v17 + v14 + 32) & 0xFF0FFFFF | 0x300000;
        }
      }
      else
      {
        v26 = *(_DWORD *)(v17 + v14 + 32) & 0xFF0FFFFF | 0x100000;
      }
    }
    else
    {
      v26 = *(_DWORD *)(v17 + v14 + 32) & 0xFF0FFFFF | 0x200000;
    }
    *(_DWORD *)(v17 + v14 + 32) = v26;
  }
LABEL_33:
  *(_DWORD *)(v14 + 4) |= 2u;
  *(_DWORD *)(v15 + 4) ^= ((unsigned __int8)*(_DWORD *)(v15 + 4) ^ (unsigned __int8)(8 * *(_DWORD *)(v6 + 136))) & 0x38;
  v27 = *(_WORD *)(v11 + 16);
  *(_BYTE *)(v15 + 2) = 0;
  *(_DWORD *)v15 &= 0xFFFF80FF;
  *(_WORD *)(v15 + 6) = v27;
  *(_BYTE *)(v15 + 5) = 0;
  v28 = *(_BYTE *)(v6 + 107) & 3;
  v34 = *(_OWORD *)(*(_QWORD *)v6 + 736LL);
  if ( v28 != 1 )
  {
    if ( ((v28 == 3) & _bittest64((const signed __int64 *)&v34, 0x34u)) == 0
      || *(char *)(v6 + 106) >= 0
      || (v29 = *(_QWORD *)(v6 + 16), *(_WORD *)(v29 + 132) != 1529)
      || *(_WORD *)(v29 + 134) != 4353
      || *(_DWORD *)(v29 + 36) <= 1u )
    {
      v2 = 6;
    }
  }
  *(_DWORD *)(v15 + 4) = v2 & 0xFFFFFFFE | *(_DWORD *)(v15 + 4) & 0xFFFFFFF8;
  *(_QWORD *)(v15 + 8) = Endpoint_GetDequeuePointer(v6, 0);
  *(_DWORD *)(v6 + 168) = *(unsigned __int16 *)(v15 + 6);
  Endpoint_InitializeTransferRing((__int64 *)v6, 0);
  memset((void *)(v11 + 24), 0, 0x60uLL);
  *(_QWORD *)(v11 + 64) = Endpoint_EvaluateContextCompletion;
  v30 = *(_DWORD *)(v11 + 60);
  *(_QWORD *)(v11 + 72) = v11;
  *(_DWORD *)(v11 + 60) = v30 & 0xFFFF03FF | 0x3400;
  *(_BYTE *)(v11 + 63) = *(_BYTE *)(*(_QWORD *)(v6 + 16) + 143LL);
  *(_QWORD *)(v11 + 48) = *(_QWORD *)(*(_QWORD *)(v11 + 8) + 24LL);
  *(_QWORD *)(v11 + 96) = v14;
  *(_DWORD *)(v11 + 104) = *(_DWORD *)(*(_QWORD *)(v11 + 8) + 44LL);
  *(_DWORD *)(v11 + 108) = 2;
  *(_QWORD *)(v11 + 112) = v6;
  Command_SendCommand(v33, v11 + 24);
}
