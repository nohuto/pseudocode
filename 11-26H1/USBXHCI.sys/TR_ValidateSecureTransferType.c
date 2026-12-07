/*
 * XREFs of TR_ValidateSecureTransferType
 * Callers:
 *     Bulk_RetrieveNextStage
 * Callees:
 *     Feature_SecureUSBDeviceFirmwareHashCheck__private_ReportDeviceUsage
 *     WPP_RECORDER_SF_DDi
 */

__int64 __fastcall TR_ValidateSecureTransferType(__int64 a1, __int64 a2)
{
  int v2; // r8d
  __int64 result; // rax
  int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  char v11[4]; // [rsp+28h] [rbp-20h]
  char v12[4]; // [rsp+28h] [rbp-20h]
  char v13[4]; // [rsp+30h] [rbp-18h]
  char v14[4]; // [rsp+30h] [rbp-18h]

  v2 = *(unsigned __int16 *)(a2 + 2);
  result = 0LL;
  if ( v2 != 56 )
  {
    v6 = v2 - 8;
    switch ( v6 )
    {
      case '1':
      case '2':
        if ( *(_BYTE *)(a1 + 288) )
        {
          if ( !*(_BYTE *)(*(_QWORD *)(a1 + 48) + 680LL) )
          {
            Feature_SecureUSBDeviceFirmwareHashCheck__private_ReportDeviceUsage();
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v10 = *(_QWORD *)(a1 + 56);
              *(_DWORD *)v14 = *(_DWORD *)(v10 + 160);
              *(_DWORD *)v12 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
              WPP_RECORDER_SF_DDi(
                *(PVOID *)(v10 + 88),
                2u,
                v9,
                0x1Fu,
                (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
                *(_DWORD *)v12,
                *(_DWORD *)v14,
                a2);
            }
            result = 3221225506LL;
          }
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v7 = *(_QWORD *)(a1 + 48);
            v8 = *(_QWORD *)(a1 + 56);
            *(_DWORD *)v13 = *(_DWORD *)(v8 + 160);
            *(_DWORD *)v11 = *(unsigned __int8 *)(v7 + 143);
            WPP_RECORDER_SF_DDi(
              *(PVOID *)(v8 + 88),
              2u,
              v6,
              0x1Eu,
              (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
              *(_DWORD *)v11,
              *(_DWORD *)v13,
              a2);
          }
          result = 3221225485LL;
        }
        break;
      default:
        return result;
    }
  }
  return result;
}
