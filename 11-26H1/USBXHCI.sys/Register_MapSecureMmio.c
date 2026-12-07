/*
 * XREFs of Register_MapSecureMmio
 * Callers:
 *     Register_PrepareHardware
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Register_MapSecureMmio(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  int v5; // ebx
  char v7[4]; // [rsp+28h] [rbp-50h]
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  GUID v9; // [rsp+38h] [rbp-40h] BYREF
  __int128 v10; // [rsp+48h] [rbp-30h]
  __int128 v11; // [rsp+58h] [rbp-20h]

  v1 = *(_QWORD *)(a1 + 8);
  v8 = 0LL;
  v11 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v3 = *(_QWORD *)(v1 + 112);
  *((_QWORD *)&v10 + 1) = *(_QWORD *)(a1 + 128);
  v4 = *(_QWORD *)(a1 + 24);
  LODWORD(v11) = 8;
  *((_QWORD *)&v11 + 1) = v4;
  v5 = SecureChannel_SendRequestSynchronously(v3, &v9, 48, (__int64)&v8, 8);
  if ( v5 >= 0 )
  {
    v5 = v8;
    if ( (int)v8 >= 0 )
    {
      *(_DWORD *)(a1 + 80) = HIDWORD(v8);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v7 = v8;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        6u,
        0x5Au,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        *(_DWORD *)v7);
    }
  }
  return (unsigned int)v5;
}
