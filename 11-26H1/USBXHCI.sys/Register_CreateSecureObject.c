/*
 * XREFs of Register_CreateSecureObject
 * Callers:
 *     Register_Create
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Register_CreateSecureObject(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rsi
  __int64 v4; // rcx
  bool v5; // r14
  bool v6; // si
  int v7; // edi
  char v9[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h]
  GUID v11[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+70h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 8);
  v13 = 0LL;
  LODWORD(v10) = 0;
  v12 = 0LL;
  *(_QWORD *)v9 = 0LL;
  memset(v11, 0, sizeof(v11));
  v3 = *(_QWORD *)(v1 + 744);
  v4 = *(_QWORD *)(v1 + 112);
  LODWORD(v12) = 7;
  *((_QWORD *)&v12 + 1) = *(_QWORD *)(v1 + 1184);
  v5 = (v3 & 0x4000) == 0;
  v6 = (v3 & 0x2000) == 0;
  BYTE1(v13) = v5;
  BYTE2(v13) = v6;
  LOBYTE(v13) = *(_BYTE *)(v1 + 736) & 1;
  v7 = SecureChannel_SendRequestSynchronously(v4, v11, 56, (__int64)v9, 16);
  if ( v7 >= 0 )
  {
    if ( *(int *)v9 >= 0 )
    {
      *(_QWORD *)(a1 + 128) = v10;
      *(_BYTE *)(a1 + 136) = v5;
      *(_BYTE *)(a1 + 137) = v6;
    }
    else
    {
      v7 = *(_DWORD *)v9;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          6u,
          0x59u,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          *(_DWORD *)v9);
      }
    }
  }
  return (unsigned int)v7;
}
