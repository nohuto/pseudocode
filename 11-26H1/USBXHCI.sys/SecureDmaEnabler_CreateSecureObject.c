/*
 * XREFs of SecureDmaEnabler_CreateSecureObject
 * Callers:
 *     SecureDmaEnabler_Create
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall SecureDmaEnabler_CreateSecureObject(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  char v6[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h]
  GUID v8[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v9; // [rsp+60h] [rbp-20h]
  __int64 v10; // [rsp+70h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 8);
  LODWORD(v7) = 0;
  v9 = 0LL;
  v10 = 0LL;
  memset(v8, 0, sizeof(v8));
  *(_QWORD *)v6 = 0LL;
  v3 = *(_QWORD *)(v1 + 112);
  LODWORD(v9) = 4;
  *((_QWORD *)&v9 + 1) = *(_QWORD *)(v1 + 1184);
  LOBYTE(v10) = *(_DWORD *)(v1 + 1176) == 2;
  v4 = SecureChannel_SendRequestSynchronously(v3, v8, 56, (__int64)v6, 16);
  if ( v4 >= 0 )
  {
    if ( *(int *)v6 >= 0 )
    {
      *(_QWORD *)(a1 + 16) = v7;
    }
    else
    {
      v4 = *(_DWORD *)v6;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          0x12u,
          0x16u,
          (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids,
          *(_DWORD *)v6);
      }
    }
  }
  return (unsigned int)v4;
}
