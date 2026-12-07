/*
 * XREFs of RootHub_Usb4TunnelState
 * Callers:
 *     UsbDevice_UpdateUsbDevice
 * Callees:
 *     Register_IsVendorMmioOffsetAccessible
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_dDD
 *     XilRegister_ReadUlong
 */

__int64 __fastcall RootHub_Usb4TunnelState(__int64 a1, int a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  int Ulong; // eax
  char v9; // di
  bool v10; // zf
  int v11; // eax
  char v12; // di
  __int64 v14; // rdx
  unsigned int v15; // edi
  __int64 v16; // r8
  int MessageGuid; // [rsp+20h] [rbp-28h]
  char v18[4]; // [rsp+28h] [rbp-20h]
  char v19[4]; // [rsp+28h] [rbp-20h]
  char v20[4]; // [rsp+30h] [rbp-18h]
  char v21[4]; // [rsp+30h] [rbp-18h]

  v3 = (unsigned int)(a2 - 1);
  if ( *(_BYTE *)(120 * v3 + *(_QWORD *)(a1 + 48) + 13) != 3 )
  {
    return 4LL;
  }
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(v5 + 744);
  v7 = *(_QWORD *)(v5 + 88);
  if ( (v6 & 0x400000) != 0 )
  {
    if ( Register_IsVendorMmioOffsetAccessible(*(_QWORD *)(v5 + 88), 32 * (a2 - *(_DWORD *)(v7 + 140)) + 35524, 4u) )
    {
      Ulong = XilRegister_ReadUlong(
                v7,
                (unsigned int *)(*(_QWORD *)(v7 + 24) + (unsigned int)(32 * (a2 - *(_DWORD *)(v7 + 140)) + 35524)));
      v9 = Ulong;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v20 = Ulong;
        *(_DWORD *)v18 = a2;
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          0xBu,
          0x114u,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(_DWORD *)v18,
          *(_DWORD *)v20);
      }
      v10 = (v9 & 0x10) == 0;
LABEL_12:
      if ( v10 )
      {
        return 3LL;
      }
      else
      {
        return 2LL;
      }
    }
    return 4LL;
  }
  if ( (v6 & 0x800000) != 0 )
  {
    if ( Register_IsVendorMmioOffsetAccessible(*(_QWORD *)(v5 + 88), 0xCD20u, 4u) )
    {
      v11 = XilRegister_ReadUlong(v7, (unsigned int *)(*(_QWORD *)(v7 + 24) + 52512LL));
      v12 = v11;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v21 = v11;
        *(_DWORD *)v19 = a2;
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          0xBu,
          0x115u,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(_DWORD *)v19,
          *(_DWORD *)v21);
      }
      v10 = (v12 & 1) == 0;
      goto LABEL_12;
    }
    return 4LL;
  }
  if ( !*(_BYTE *)(a1 + 58) )
  {
    return 4LL;
  }
  v15 = ((unsigned int)XilRegister_ReadUlong(*(_QWORD *)(v5 + 88), (unsigned int *)(*(_QWORD *)(a1 + 40) + 16 * v3)) >> 2) & 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dDD(*(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL), v14, v16, 0x116u, MessageGuid);
  }
  return 3 - (unsigned int)(v15 != 0);
}
