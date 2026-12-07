/*
 * XREFs of XilEndpoint_SendRequestToFreeSecureStreamContextArray
 * Callers:
 *     XilEndpoint_FreeStreamContextArray
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_DD
 */

int __fastcall XilEndpoint_SendRequestToFreeSecureStreamContextArray(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  _UNKNOWN **v5; // rax
  __int64 v6; // rcx
  char v8[4]; // [rsp+28h] [rbp-50h]
  char v9[4]; // [rsp+30h] [rbp-48h]
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  __int128 v11; // [rsp+50h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp-18h]

  v12 = 0LL;
  v2 = *(_QWORD *)(a1 + 32);
  v11 = 0LL;
  v10 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)v2 + 112LL);
  *((_QWORD *)&v11 + 1) = a2;
  LODWORD(v12) = 38;
  LODWORD(v5) = SecureChannel_SendRequestSynchronously(v4, &v10, 40LL, 0LL, 0);
  if ( (int)v5 < 0 )
  {
    v5 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = *(_QWORD *)(a1 + 32);
      *(_DWORD *)v9 = *(_DWORD *)(v6 + 160);
      *(_DWORD *)v8 = *(unsigned __int8 *)(*(_QWORD *)(v6 + 16) + 143LL);
      LODWORD(v5) = WPP_RECORDER_SF_DD(
                      *(PVOID *)(v6 + 88),
                      2u,
                      0xDu,
                      0xEu,
                      (LPGUID)&WPP_664976c41df537bf5a69201b338a8059_Traceguids,
                      *(_DWORD *)v8,
                      *(_DWORD *)v9);
    }
  }
  return (int)v5;
}
