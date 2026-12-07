/*
 * XREFs of XilEndpoint_SendRequestToAllocateSecureStreamContextArray
 * Callers:
 *     XilEndpoint_AllocateStreamContextArray
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_dd
 */

__int64 __fastcall XilEndpoint_SendRequestToAllocateSecureStreamContextArray(
        _QWORD *a1,
        unsigned int a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v4; // rax
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rcx
  USHORT v11; // r9
  char v13[4]; // [rsp+28h] [rbp-41h]
  char v14[4]; // [rsp+30h] [rbp-39h]
  __int128 v15; // [rsp+40h] [rbp-29h] BYREF
  __int64 v16; // [rsp+50h] [rbp-19h]
  GUID v17; // [rsp+58h] [rbp-11h] BYREF
  __int64 v18; // [rsp+68h] [rbp-1h]
  __int64 v19; // [rsp+70h] [rbp+7h]
  __int128 v20; // [rsp+78h] [rbp+Fh]
  __int64 v21; // [rsp+88h] [rbp+1Fh]

  LODWORD(v16) = 0;
  v4 = a1[4];
  v15 = 0LL;
  v8 = *(_QWORD *)(*(_QWORD *)v4 + 112LL);
  v20 = 0LL;
  v21 = a2;
  v18 = 0LL;
  v19 = 0LL;
  *((_QWORD *)&v20 + 1) = *a1;
  v17 = 0LL;
  LODWORD(v20) = 35;
  v9 = SecureChannel_SendRequestSynchronously(v8, &v17, 56, (__int64)&v15, 24);
  if ( v9 >= 0 )
  {
    v9 = v15;
    if ( (int)v15 >= 0 )
    {
      v9 = 0;
      *a3 = *((_QWORD *)&v15 + 1);
      *a4 = v16;
      return (unsigned int)v9;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = a1[4];
      v11 = 13;
      *(_DWORD *)v14 = *(_DWORD *)(v10 + 160);
      *(_DWORD *)v13 = *(unsigned __int8 *)(*(_QWORD *)(v10 + 16) + 143LL);
      goto LABEL_4;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = a1[4];
    v11 = 12;
    *(_DWORD *)v14 = *(_DWORD *)(v10 + 160);
    *(_DWORD *)v13 = *(unsigned __int8 *)(*(_QWORD *)(v10 + 16) + 143LL);
LABEL_4:
    WPP_RECORDER_SF_dd(
      *(PVOID *)(v10 + 88),
      2u,
      0xDu,
      v11,
      (LPGUID)&WPP_664976c41df537bf5a69201b338a8059_Traceguids,
      *(_DWORD *)v13,
      *(_DWORD *)v14);
  }
  return (unsigned int)v9;
}
