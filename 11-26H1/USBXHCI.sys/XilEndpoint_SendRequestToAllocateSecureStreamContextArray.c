/*
 * XREFs of XilEndpoint_SendRequestToAllocateSecureStreamContextArray
 * Callers:
 *     XilEndpoint_AllocateStreamContextArray
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall XilEndpoint_SendRequestToAllocateSecureStreamContextArray(
        __int64 *a1,
        int a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 *v5; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rcx
  USHORT v13; // r9
  char v15[4]; // [rsp+28h] [rbp-41h]
  char v16[4]; // [rsp+30h] [rbp-39h]
  __int128 v17; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18; // [rsp+50h] [rbp-19h]
  __int128 v19; // [rsp+58h] [rbp-11h] BYREF
  __int128 v20; // [rsp+68h] [rbp-1h]
  __int128 v21; // [rsp+78h] [rbp+Fh]
  __int64 v22; // [rsp+88h] [rbp+1Fh]

  v22 = 0LL;
  LODWORD(v18) = 0;
  v5 = (__int64 *)a1[4];
  v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  v8 = *v5;
  v9 = *a1;
  v10 = *(_QWORD *)(v8 + 112);
  LODWORD(v22) = a2;
  LODWORD(v21) = 35;
  *((_QWORD *)&v20 + 1) = 0LL;
  *((_QWORD *)&v21 + 1) = v9;
  v11 = SecureChannel_SendRequestSynchronously(v10, &v19, 56LL, &v17, 24);
  if ( v11 >= 0 )
  {
    v11 = v17;
    if ( (int)v17 >= 0 )
    {
      v11 = 0;
      *a3 = *((_QWORD *)&v17 + 1);
      *a4 = v18;
      return (unsigned int)v11;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = a1[4];
      v13 = 13;
      *(_DWORD *)v16 = *(_DWORD *)(v12 + 160);
      *(_DWORD *)v15 = *(unsigned __int8 *)(*(_QWORD *)(v12 + 16) + 143LL);
      goto LABEL_4;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = a1[4];
    v13 = 12;
    *(_DWORD *)v16 = *(_DWORD *)(v12 + 160);
    *(_DWORD *)v15 = *(unsigned __int8 *)(*(_QWORD *)(v12 + 16) + 143LL);
LABEL_4:
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v12 + 88),
      2u,
      0xDu,
      v13,
      (LPGUID)&WPP_664976c41df537bf5a69201b338a8059_Traceguids,
      *(_DWORD *)v15,
      *(_DWORD *)v16);
  }
  return (unsigned int)v11;
}
