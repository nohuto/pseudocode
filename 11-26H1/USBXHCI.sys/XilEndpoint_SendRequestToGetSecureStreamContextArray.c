/*
 * XREFs of XilEndpoint_SendRequestToGetSecureStreamContextArray
 * Callers:
 *     XilEndpoint_FetchStreamContextArray
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddL
 */

__int64 __fastcall XilEndpoint_SendRequestToGetSecureStreamContextArray(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        void *a5)
{
  __int64 v5; // rsi
  size_t v6; // r15
  unsigned int v8; // edi
  int *Pool2; // r14
  int v10; // edi
  USHORT v11; // r9
  char v13[4]; // [rsp+28h] [rbp-49h]
  char v14[4]; // [rsp+30h] [rbp-41h]
  __int64 v16; // [rsp+48h] [rbp-29h]
  GUID v17[2]; // [rsp+50h] [rbp-21h] BYREF
  __int128 v18; // [rsp+70h] [rbp-1h]

  v5 = *(_QWORD *)(a1 + 32);
  memset(v17, 0, sizeof(v17));
  v6 = 16LL * a4;
  v18 = 0LL;
  v16 = *(_QWORD *)(*(_QWORD *)v5 + 112LL);
  if ( v6 > 0xFFFFFFFF )
  {
    v8 = 0;
  }
  else
  {
    v8 = v6 | 4;
    if ( ((unsigned int)v6 | 4) < (unsigned int)v6 )
    {
      v8 = 0;
    }
  }
  Pool2 = (int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, 'ICHX');
  if ( Pool2 )
  {
    *(_QWORD *)v17[1].Data4 = a2;
    memset(v17, 0, 24);
    *(_QWORD *)&v18 = 36LL;
    DWORD2(v18) = 0;
    HIDWORD(v18) = a4;
    v10 = SecureChannel_SendRequestSynchronously(v16, v17, 48, (__int64)Pool2, v8);
    if ( v10 >= 0 )
    {
      v10 = *Pool2;
      if ( *Pool2 >= 0 )
      {
        memmove(a5, Pool2 + 1, v6);
        v10 = 0;
        goto LABEL_18;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = 23;
        *(_DWORD *)v14 = *(_DWORD *)(v5 + 160);
        *(_DWORD *)v13 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 143LL);
        goto LABEL_13;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 22;
      *(_DWORD *)v14 = *(_DWORD *)(v5 + 160);
      *(_DWORD *)v13 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 143LL);
LABEL_13:
      WPP_RECORDER_SF_DD(
        *(PVOID *)(v5 + 88),
        2u,
        0xDu,
        v11,
        (LPGUID)&WPP_664976c41df537bf5a69201b338a8059_Traceguids,
        *(_DWORD *)v13,
        *(_DWORD *)v14);
    }
LABEL_18:
    ExFreePoolWithTag(Pool2, 'ICHX');
    return (unsigned int)v10;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddL(
      *(PVOID *)(v5 + 88),
      2u,
      0xDu,
      0x15u,
      (LPGUID)&WPP_664976c41df537bf5a69201b338a8059_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 143LL),
      *(_DWORD *)(v5 + 160),
      v8);
  }
  return (unsigned int)-1073741670;
}
