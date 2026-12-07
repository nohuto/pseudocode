/*
 * XREFs of XilUsbDevice_SendRequestToRingDoorbell
 * Callers:
 *     Control_Transfer_MapIntoRing
 *     XilUsbDevice_WriteDoorbell
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall XilUsbDevice_SendRequestToRingDoorbell(__int64 *a1, char a2, __int16 a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  NTSTATUS result; // eax
  USHORT v8; // r9
  char v9[4]; // [rsp+28h] [rbp-50h]
  int v10; // [rsp+30h] [rbp-48h] BYREF
  GUID v11; // [rsp+38h] [rbp-40h] BYREF
  __int128 v12; // [rsp+48h] [rbp-30h]
  __int128 v13; // [rsp+58h] [rbp-20h]

  v3 = a1[7];
  v13 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v4 = *(_QWORD *)(v3 + 8);
  v5 = *a1;
  v6 = *(_QWORD *)(v4 + 112);
  *((_QWORD *)&v12 + 1) = v5;
  BYTE8(v13) = a2;
  LODWORD(v13) = 32;
  WORD5(v13) = a3;
  result = SecureChannel_SendRequestSynchronously(v6, &v11, 48, (__int64)&v10, 4);
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return result;
    }
    v8 = 12;
    goto LABEL_7;
  }
  result = v10;
  if ( v10 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = 13;
LABEL_7:
    *(_DWORD *)v9 = result;
    return WPP_RECORDER_SF_d(
             *(PVOID *)(v4 + 72),
             2u,
             0xCu,
             v8,
             (LPGUID)&WPP_c178f7ac65573d960a7e83319222bb81_Traceguids,
             *(_DWORD *)v9);
  }
  return result;
}
