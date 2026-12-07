/*
 * XREFs of UsbDevice_UcxEvtUpdate
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     Controller_IsControllerAccessible
 *     memset
 *     UsbDevice_GetDeviceSpeedEx
 *     UsbDevice_QueueTunnelStateDSM
 *     UsbDevice_UpdateUsbDevice
 *     WPP_RECORDER_SF_DD
 */

char __fastcall UsbDevice_UcxEvtUpdate(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  int v5; // ecx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rax
  void *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // r8
  int v14; // edx
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rax
  int DeviceSpeed; // eax
  _DWORD *v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  __int64 v28; // r10
  unsigned int v29; // edi
  unsigned int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  char result; // al
  char v37[4]; // [rsp+30h] [rbp-68h]
  _OWORD v38[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v39; // [rsp+60h] [rbp-38h]

  memset(v38, 0, sizeof(v38));
  v39 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x33 )
    {
      LOWORD(v38[0]) = -1;
    }
    else
    {
      LOWORD(v38[0]) = *(_WORD *)(WdfStructures + 408);
    }
  }
  else
  {
    LOWORD(v38[0]) = 40;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v38);
  v3 = *((_QWORD *)&v38[0] + 1);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(*((_QWORD *)&v38[0] + 1) + 16LL),
         off_1400701A8);
  v5 = *(_DWORD *)(v3 + 24);
  v6 = v4;
  v7 = *(_QWORD *)(v4 + 8);
  if ( (v5 & 4) != 0 )
  {
    v8 = *(_QWORD *)(v7 + 144);
    v9 = *(_QWORD *)(v7 + 88);
    v10 = *(_QWORD *)((*(_BYTE *)(v6 + 665) != 0 ? 656LL : 648LL) + v6);
    if ( v10 )
    {
      v11 = *(void **)(v10 + 16);
      v12 = *(_DWORD *)(v10 + 44);
    }
    else
    {
      v11 = 0LL;
      v12 = 0;
    }
    memset(v11, 0, v12);
    v13 = *(_QWORD *)((*(_BYTE *)(v6 + 665) != 0 ? 656LL : 648LL) + v6);
    if ( v13 )
    {
      v13 = *(_QWORD *)(v13 + 16);
    }
    v14 = *(_DWORD *)(v9 + 104) & 4;
    v15 = v14;
    *(_DWORD *)(v13 + 4) |= 1u;
    v16 = v14 != 0 ? 0x20 : 0;
    v17 = (unsigned int)-v14;
    *(_WORD *)((v15 != 0 ? 0x20 : 0) + v13 + 36) = *(_WORD *)(v3 + 48);
    v18 = (_DWORD)v17 != 0 ? 72LL : 40LL;
    *(_DWORD *)(v18 + v13) &= 0x3FFFFFu;
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 8) + 744LL) & 0x20000000) != 0 )
    {
      DeviceSpeed = UsbDevice_GetDeviceSpeedEx((_DWORD *)v6, v17, v13, v16);
      if ( DeviceSpeed )
      {
        v23 = DeviceSpeed - 1;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            v25 = v24 - 1;
            if ( v25 )
            {
              v26 = v25 - 1;
              if ( v26 )
              {
                v27 = v26 - 1;
                if ( v27 )
                {
                  if ( v27 != 1 )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      *(_DWORD *)v37 = UsbDevice_GetDeviceSpeedEx(v20);
                      WPP_RECORDER_SF_DD(
                        *(PVOID *)(v28 + 72),
                        2u,
                        0xCu,
                        0x25u,
                        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
                        *(unsigned __int8 *)(v6 + 143),
                        *(_DWORD *)v37);
                    }
                    v29 = -1073741811;
                    goto LABEL_44;
                  }
                  v30 = *(_DWORD *)(v22 + v21 + 32) & 0xFF0FFFFF | 0x700000;
                }
                else
                {
                  v30 = *(_DWORD *)(v22 + v21 + 32) & 0xFF0FFFFF | 0x600000;
                }
              }
              else
              {
                v30 = *(_DWORD *)(v22 + v21 + 32) & 0xFF0FFFFF | 0x500000;
              }
            }
            else
            {
              v30 = *(_DWORD *)(v22 + v21 + 32) & 0xFF0FFFFF | 0x400000;
            }
          }
          else
          {
            v30 = *(_DWORD *)(v22 + v21 + 32) & 0xFF0FFFFF | 0x300000;
          }
        }
        else
        {
          v30 = *(_DWORD *)(v22 + v21 + 32) & 0xFF0FFFFF | 0x100000;
        }
      }
      else
      {
        v30 = *(_DWORD *)(v22 + v21 + 32) & 0xFF0FFFFF | 0x200000;
      }
      *(_DWORD *)(v22 + v21 + 32) = v30;
    }
    memset((void *)(v6 + 464), 0, 0x60uLL);
    *(_DWORD *)(v6 + 500) = 13312;
    *(_QWORD *)(v6 + 504) = UsbDevice_UpdateCompletion;
    *(_BYTE *)(v6 + 503) = *(_BYTE *)(v6 + 143);
    *(_QWORD *)(v6 + 512) = v6;
    v31 = *(_BYTE *)(v6 + 665) != 0 ? 656LL : 648LL;
    v32 = *(_QWORD *)(v31 + v6);
    if ( v32 )
    {
      v32 = *(_QWORD *)(v32 + 24);
    }
    *(_QWORD *)(v6 + 488) = v32;
    v33 = *(_QWORD *)(v31 + v6);
    if ( v33 )
    {
      v33 = *(_QWORD *)(v33 + 16);
    }
    *(_QWORD *)(v6 + 536) = v33;
    v34 = *(_QWORD *)(v31 + v6);
    if ( v34 )
    {
      LODWORD(v34) = *(_DWORD *)(v34 + 44);
    }
    v35 = *(_QWORD *)(v6 + 8);
    *(_DWORD *)(v6 + 544) = v34;
    *(_DWORD *)(v6 + 548) = 1;
    *(_QWORD *)(v6 + 552) = v6;
    if ( Controller_IsControllerAccessible(v35) )
    {
      *(_QWORD *)(v6 + 432) = a2;
      *(_BYTE *)(v6 + 440) = 0;
      return Command_SendCommand(v8, v6 + 464);
    }
    v29 = -1073741810;
    goto LABEL_44;
  }
  if ( (v5 & 0x80u) == 0
    || (*(_DWORD *)(v7 + 744) & 0x10000000) == 0
    || (result = UsbDevice_QueueTunnelStateDSM(v6, v3)) == 0 )
  {
    v29 = 0;
    UsbDevice_UpdateUsbDevice(v6, v3);
LABEL_44:
    *(_QWORD *)(v6 + 432) = 0LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             v29);
  }
  return result;
}
