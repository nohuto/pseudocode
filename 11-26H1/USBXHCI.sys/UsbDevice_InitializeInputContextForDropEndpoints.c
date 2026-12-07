/*
 * XREFs of UsbDevice_InitializeInputContextForDropEndpoints
 * Callers:
 *     UsbDevice_InitializeInputContextForAddDropEndpoints
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_dddddd
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 */

__int64 __fastcall UsbDevice_InitializeInputContextForDropEndpoints(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // r15
  int v8; // r11d
  __int64 v9; // r14
  __int64 DeviceContextBufferVA; // rax
  char v11; // r11
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int8 *v16; // rcx
  unsigned __int16 *v17; // r8
  _DWORD *v18; // r9
  __int64 v20; // rdx
  int MessageGuid; // [rsp+20h] [rbp-78h]
  __int64 v22; // [rsp+28h] [rbp-70h]
  __int64 v23; // [rsp+30h] [rbp-68h]

  v4 = *(_QWORD *)(a1 + (*(_BYTE *)(a1 + 665) != 0 ? 8 : 0) + 648);
  if ( v4 )
  {
    v5 = *(_DWORD **)(v4 + 16);
  }
  else
  {
    v5 = 0LL;
  }
  if ( *(_DWORD *)(a2 + 40) )
  {
    v6 = 0LL;
    v7 = a1 + 616;
    do
    {
      v8 = *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                         WdfDriverGlobals,
                         *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8 * v6),
                         off_140070068)
                     + 160);
      *v5 |= 1 << v8;
      if ( *(_BYTE *)(a1 + 665) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v23) = v8;
          LODWORD(v22) = *(unsigned __int8 *)(a1 + 143);
          WPP_RECORDER_SF_DD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            0xCu,
            0x39u,
            (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
            v22,
            v23);
        }
      }
      else
      {
        v9 = *(_QWORD *)(a1 + 8);
        if ( (*(_DWORD *)(*(_QWORD *)(v9 + 88) + 104LL) & 4) != 0 )
        {
          DeviceContextBufferVA = XilCoreUsbDevice_GetDeviceContextBufferVA(v7);
          v20 <<= 6;
          v13 = v20 + 66;
          v14 = v20 + 70;
          v15 = v20 + 68;
        }
        else
        {
          DeviceContextBufferVA = XilCoreUsbDevice_GetDeviceContextBufferVA(v7);
          v12 *= 32LL;
          v13 = v12 + 34;
          v14 = v12 + 38;
          v15 = v12 + 36;
        }
        v16 = (unsigned __int8 *)(DeviceContextBufferVA + v13);
        v17 = (unsigned __int16 *)(DeviceContextBufferVA + v14);
        v18 = (_DWORD *)(DeviceContextBufferVA + v15);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dddddd(
            *(PVOID *)(v9 + 72),
            *v16,
            *v17,
            (*v18 >> 3) & 7,
            MessageGuid,
            *(_BYTE *)(a1 + 143),
            v11);
        }
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < *(_DWORD *)(a2 + 40) );
  }
  return 0LL;
}
